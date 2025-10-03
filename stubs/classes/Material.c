// Auto-generated Enfusion stub. For IntelliSense only.

class Material
{
	proto bool SetParam(string paramName, void value){}
	proto external void ResetParam(string paramName){}
	proto external int GetParamIndex(string paramName){}
	proto void SetParamByIndex(int paramIndex, void value){}
	proto void GetName(out string name){}
	proto external ref Managed Clone(){}
	static proto ref Material GetMaterial(ResourceName matName){}
	static proto ref Material GetOrLoadMaterial(ResourceName matName, int flags){}
	static proto ref Material Create(string name, string matClassName, map < string , string > params){}
};
