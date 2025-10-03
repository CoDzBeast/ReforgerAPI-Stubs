// Auto-generated Enfusion stub. For IntelliSense only.

class BlenderOperatorDescription
{
	void BlenderOperatorDescription(string _moduleName, string _blIDName){}
	void AddParam(string paramName, int value){}
	void AddParam(string paramName, float value){}
	void AddParam(string paramName, bool value){}
	void AddParam(string paramName, Color value){}
	void AddParam(string paramName, string value){}
	override void OnPack(){}
	proto external void RegV(string name){}
	proto external void UnregV(string name){}
	proto external void RegAll(){}
	proto external void Push(JsonApiStruct obj){}
	proto external void StartObject(string name){}
	proto external void EndObject(){}
	proto external void StoreObject(string name, JsonApiStruct obj){}
	proto external void StoreFloat(string name, float value){}
	proto external void StoreInteger(string name, int value){}
	proto external void StoreBoolean(string name, bool value){}
	proto external void StoreString(string name, string value){}
	proto external void StoreVector(string name, vector value){}
	proto external void StartArray(string name){}
	proto external void EndArray(){}
	proto external void ItemObject(JsonApiStruct obj){}
	proto external void ItemFloat(float value){}
	proto external void ItemInteger(int value){}
	proto external void ItemBoolean(bool value){}
	proto external void ItemString(string value){}
	proto external void ItemVector(vector value){}
	proto external void ItemArray(){}
	proto external void SetDone(){}
	proto external void SetFail(){}
	proto external void Pack(){}
	proto external void ExpandFromRAW(string data){}
	proto external string AsString(){}
	proto external bool HasData(){}
	proto external bool PackToFile(string FileName){}
	proto external bool SaveToFile(string FileName){}
	proto external bool LoadFromFile(string FileName){}
	void OnExpand(){}
	void OnSuccess(int errorCode){}
	void OnError(int errorCode){}
	void OnObject(string name){}
	void OnStartArray(string name){}
	void OnEndArray(int itemCount){}
	void OnItemObject(int index, string name){}
	proto external ref Managed Clone(){}
};
