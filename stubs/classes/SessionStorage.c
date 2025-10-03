// Auto-generated Enfusion stub. For IntelliSense only.

class SessionStorage
{
	proto external bool Initialized(){}
	proto external void ClearScheduler(){}
	proto external void EnableScheduler(string fileName, bool bEnable){}
	proto external void RequestPlayerSave(int iPlayerId){}
	proto external void RequestScheduledSave(string fileName, float sec){}
	proto external void RequestSave(string fileName){}
	proto external void RequestLoad(string fileName){}
	proto external void LocalSave(string fileName){}
	proto external void LocalLoad(string fileName){}
	proto external void LocalDelete(string fileName){}
	proto external bool CheckFileID(string fileName){}
	proto external void AssignFileIDCallback(string fileName, DSSessionCallback sessionCallback){}
	proto external int AvailableSaves(out notnull array < string > aSaves){}
	proto external void ProcessLoad(JsonApiStruct pDataObject, string fileName){}
	proto external void ProcessSave(JsonApiStruct pDataObject, string fileName){}
	proto external bool GetOnlineWritePrivilege(){}
};
