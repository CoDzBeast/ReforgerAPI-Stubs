// Auto-generated Enfusion stub. For IntelliSense only.

class FilePath
{
	static proto bool IsDelimiter(string c){}
	static proto bool IsSystemDelimiter(string c){}
	static proto string ToSystemDelimiter(string c){}
	static proto string StripExtension(string path, out string ext){}
	static proto string Concat(string firstPart, string secondPart){}
	static proto string StripFileName(string path){}
	static proto string StripPath(string path){}
	static proto string ToSystemFormat(string path){}
	static proto string ToInternalFormat(string path){}
	static proto string ReplaceExtension(string path, string extension){}
	static proto string AppendExtension(string path, string extension){}
	static proto bool IsAbsolutePath(string path){}
	static proto bool MatchesPattern(string path, string pattern){}
	static proto string FileSystemNameFromFileName(string path){}
};
