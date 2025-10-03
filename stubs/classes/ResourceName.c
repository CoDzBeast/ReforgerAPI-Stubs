// Auto-generated Enfusion stub. For IntelliSense only.

class ResourceName
{
	proto external string GetPath(){}
	proto external bool IsExternal(){}
	proto external bool IsInternal(){}
	proto external int ToAscii(int index){}
	proto external float ToFloat(float default, int offset, out int parsed){}
	proto external int ToInt(int default, int offset, out int parsed){}
	proto external vector ToVector(){}
	proto external string Substring(int start, int len){}
	proto external string Trim(){}
	proto external int TrimInPlace(){}
	proto external int Length(){}
	proto external bool IsEmpty(){}
	proto external int Hash(){}
	proto external int IndexOf(string sample){}
	proto external int LastIndexOf(string sample){}
	proto external int IndexOfFrom(int start, string sample){}
	proto external bool Contains(string sample){}
	proto external bool ContainsAt(string sample, int pos){}
	proto external bool StartsWith(string sample){}
	proto external bool EndsWith(string sample){}
	proto external int Compare(string sample, bool caseSensitive){}
	proto external int Replace(string sample, string replace){}
	proto external int ToLower(){}
	proto external int ToUpper(){}
	proto external void Split(string delimiter, notnull out array < string > outTokens, bool removeEmptyEntries){}
	proto external string Get(int index){}
	proto external bool IsDigitAt(int index){}
	proto external bool IsSpaceAt(int index){}
	proto external TypeName ToType(){}
	static proto string Format(string fmt, void param1, void param2, void param3, void param4, void param5, void param6, void param7, void param8, void param9){}
	static proto string ToString(void var, bool type, bool name, bool quotes){}
};
