#!/usr/bin/env python3
import argparse, re, pathlib, sys
from bs4 import BeautifulSoup

# -----------------------------
# Helpers
# -----------------------------
SAFE_NAME = re.compile(r'[^A-Za-z0-9_]')
WS = re.compile(r'\s+')
SIG_RE = re.compile(r'^\s*(?P<ret>[^()\n]+?)\s+(?P<name>[A-Za-z_][A-Za-z0-9_]*)\s*\((?P<args>[^)]*)\)\s*;?\s*$')

def safe_ident(name: str) -> str:
    name = name.strip().replace("::", "_").replace(":", "_")
    name = SAFE_NAME.sub("_", name)
    if name and name[0].isdigit():
        name = "_" + name
    return name or "Unnamed"

def ensure_dir(p: pathlib.Path): p.mkdir(parents=True, exist_ok=True)

def read_local(path: pathlib.Path) -> str:
    return path.read_text(encoding="utf-8", errors="ignore")

def page_display_name(soup: BeautifulSoup) -> str | None:
    # Try common Doxygen spots for page/entity title
    for sel in [
        "div.headertitle div.title",
        "div.header div.title",
        "h1.title",
        "h1",
        "title"
    ]:
        el = soup.select_one(sel)
        if el:
            t = el.get_text(" ", strip=True)
            # Strip “Class/Interface/Struct … Reference/Overview/Members”
            t = re.sub(r'\s+(Reference|Overview|Class|Interface|Struct|members).*$', "", t, flags=re.I)
            t = t.replace("interface", "").strip() if t.lower().startswith("interface") else t
            t = t.replace("class", "").strip() if t.lower().startswith("class") else t
            t = t.replace("struct", "").strip() if t.lower().startswith("struct") else t
            t = t.strip(" :")
            return t if t else None
    return None

def extract_signatures(soup: BeautifulSoup) -> list[tuple[str,str,str]]:
    """
    Return list of (ret, name, args) for methods/functions found in Doxygen memproto blocks.
    """
    sigs: list[tuple[str,str,str]] = []

    # 1) div.memitem > div.memproto (Doxygen default HTML)
    for mem in soup.select("div.memitem div.memproto, div.memitem div.memproto div.memname, div.memitem div.memproto code"):
        text = mem.get_text(" ", strip=True)
        # Some templates wrap in <code>, some not; normalize whitespace
        text = WS.sub(" ", text)
        m = SIG_RE.match(text)
        if m:
            ret = WS.sub(" ", m.group("ret")).strip()
            name = m.group("name").strip()
            args = m.group("args").strip()
            sigs.append((ret, name, args))

    # 2) Old table layout: td.memItemLeft + td.memItemRight
    rows = soup.select("table.memberdecls tr")
    for tr in rows:
        left = tr.select_one("td.memItemLeft")
        right = tr.select_one("td.memItemRight")
        if not (left and right): 
            continue
        txt = f"{left.get_text(' ', strip=True)} {right.get_text(' ', strip=True)}"
        txt = WS.sub(" ", txt)
        # Ensure it looks like a function (has ())
        if "(" in txt and ")" in txt:
            m = SIG_RE.match(txt)
            if m:
                ret = WS.sub(" ", m.group("ret")).strip()
                name = m.group("name").strip()
                args = m.group("args").strip()
                sigs.append((ret, name, args))

    # Dedup
    uniq, seen = [], set()
    for s in sigs:
        if s not in seen:
            seen.add(s)
            uniq.append(s)
    return uniq

def write_class_stub(outdir: pathlib.Path, cls: str, methods: list[tuple[str,str,str]], base: str | None = None):
    ensure_dir(outdir)
    path = outdir / f"{safe_ident(cls)}.c"
    with path.open("w", encoding="utf-8") as f:
        f.write("// Auto-generated Enfusion stub. For IntelliSense only.\n\n")
        header = f"class {cls}" + (f" : {base}" if base else "")
        f.write(header + "\n{\n")
        for (ret, name, args) in methods:
            # Clean defaults and weird template default values
            args_clean = re.sub(r'=\s*[^,)]*', '', args)
            ret_clean = WS.sub(" ", ret.replace("::", "_")).strip()
            f.write(f"\t{ret_clean} {safe_ident(name)}({args_clean}){{}}\n")
        f.write("};\n")

def write_free_funcs_stub(outdir: pathlib.Path, funcs: list[tuple[str,str,str]]):
    if not funcs: return
    ensure_dir(outdir)
    path = outdir / "_FreeFunctions.c"
    with path.open("w", encoding="utf-8") as f:
        f.write("// Free/global function stubs\n\n")
        for (ret, name, args) in funcs:
            args_clean = re.sub(r'=\s*[^,)]*', '', args)
            ret_clean = WS.sub(" ", ret.replace("::", "_")).strip()
            f.write(f"{ret_clean} {safe_ident(name)}({args_clean}){{}}\n")

def discover_local_html(root_dir: pathlib.Path):
    # Bias toward interface/class pages and *-members.html which usually contain the details
    candidates = sorted(root_dir.rglob("*.html"))
    # Keep everything, but process *-members.html first for richer content
    members = [p for p in candidates if p.name.endswith("-members.html")]
    rest = [p for p in candidates if p not in members]
    return members + rest

def process_pages(pages: list[pathlib.Path], outdir: pathlib.Path):
    classes: dict[str, list[tuple[str,str,str]]] = {}
    free_funcs: list[tuple[str,str,str]] = []

    for page in pages:
        try:
            html = read_local(page)
        except Exception as e:
            print(f"[skip] {page}: {e}")
            continue

        soup = BeautifulSoup(html, "lxml")
        name = page_display_name(soup)

        sigs = extract_signatures(soup)
        if not sigs:
            continue

        # Heuristic: If the page looks like a specific entity (interface/class/etc.), bucket as class.
        is_entity_page = (
            page.name.startswith(("interface", "class", "struct"))
            or "-members.html" in page.name
            or (name and len(name) > 1 and not page.name.startswith(("functions", "globals", "group__", "pages")))
        )

        if is_entity_page and name:
            classes.setdefault(name, []).extend(sigs)
        else:
            free_funcs.extend(sigs)

    # Dedup & write
    class_dir = outdir / "classes"
    for cls, methods in classes.items():
        uniq, seen = [], set()
        for m in methods:
            if m not in seen:
                seen.add(m)
                uniq.append(m)
        write_class_stub(class_dir, cls, uniq)

    # Free/global functions
    uniqf, seenf = [], set()
    for f in free_funcs:
        if f not in seenf:
            seenf.add(f)
            uniqf.append(f)
    write_free_funcs_stub(outdir, uniqf)

def main():
    ap = argparse.ArgumentParser(description="Enfusion Script API (Doxygen HTML) -> IntelliSense stubs")
    ap.add_argument("--root-dir", required=True, help="Local HTML root (your mirror)")
    ap.add_argument("--out", required=True, help="Output directory for stub .c files")
    args = ap.parse_args()

    root = pathlib.Path(args.root_dir)
    outdir = pathlib.Path(args.out)
    if not root.exists():
        print(f"Root not found: {root}")
        sys.exit(2)
    ensure_dir(outdir)

    pages = discover_local_html(root)
    print(f"Found {len(pages)} HTML pages")
    process_pages(pages, outdir)
    print(f"Done. Wrote stubs to: {outdir.resolve()}")

if __name__ == "__main__":
    main()
