// Auto-generated Enfusion stub. For IntelliSense only.

class ContactSurface
{
	proto external float GetNoiseSteer(){}
	proto external float GetNoiseFrequency(){}
	proto external float GetRoughness(){}
	proto external float GetFrictionNonTread(){}
	proto external float GetFrictionTread(){}
	proto external float GetRollingResistance(){}
	proto external float GetRollingDrag(){}
	proto external string GetClassName(){}
	proto external string GetName(){}
	proto external void SetName(string name){}
	proto external BaseContainer GetAncestor(){}
	proto external void SetAncestor(ResourceName ancestor){}
	proto external void ClearVariable(string varName){}
	proto external void ClearVariables(){}
	proto external bool IsVariableSet(string varName){}
	proto external bool IsVariableSetDirectly(string varName){}
	proto external bool IsType(string varName, TypeName type){}
	proto external int GetVarIndex(string varName){}
	proto external string GetVarName(int varIndex){}
	proto external int GetNumVars(){}
	proto external DataVarType GetDataVarType(int varIndex){}
	proto external string GetUIWidget(int varIndex){}
	proto external int GetLimits(int varIndex, out float min, out float max, out float step){}
	proto external void GetEnumValues(int varIndex, out array < string > names, out array < int > values){}
	proto external bool Get(string varName, out void val){}
	proto external bool GetDefaultAsString(string varName, out string val){}
	proto external BaseContainer GetObject(string varName){}
	proto external bool SetObject(string varName, BaseContainer val){}
	proto external ref BaseContainerList GetObjectArray(string varName){}
	proto external ref BaseContainerList SetObjectArray(string varName){}
	proto external bool Set(string varName, void val){}
	proto external int GetSourceAddons(out notnull array < string > addonNames){}
	proto external BaseContainer GetChild(int n){}
	proto external int GetNumChildren(){}
	proto external BaseContainer GetParent(){}
	proto external BaseContainer ToBaseContainer(){}
	proto external IEntitySource ToEntitySource(){}
	proto external MeshObject ToMeshObject(){}
	proto external AnimationSource ToAnimation(){}
	proto external VObject ToVObject(){}
	proto external void Release(bool flush){}
	proto external ResourceName GetResourceName(){}
	proto string ToString(){}
	static proto BaseContainer Cast(BaseContainer from){}
	static proto bool SafeCastType(out TypeName type, out BaseContainer to, BaseContainer from){}
};
