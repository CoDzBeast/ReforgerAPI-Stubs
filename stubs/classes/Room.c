// Auto-generated Enfusion stub. For IntelliSense only.

class Room
{
	proto external bool Official(){}
	proto external bool PasswordProtected(){}
	proto external bool Joinable(){}
	proto external void LoadDownloadList(BackendCallback callback){}
	proto external bool IsDownloadListLoaded(){}
	proto external string GameVersion(){}
	proto external string Region(){}
	proto external string Name(){}
	proto external string ScenarioName(){}
	proto external Dependency HostScenarioMod(){}
	proto external string HostAddress(){}
	proto external string HostType(){}
	proto external string OwnerName(){}
	proto external string GameMode(){}
	proto external void Join(BackendCallback callback, JsonApiStruct params){}
	proto external int PlayerLimit(){}
	proto external int PlayerCount(){}
	proto external int GetQueueMaxSize(){}
	proto external int GetQueueSize(){}
	proto external int GetQueueUserPosition(){}
	proto external int GetQueueAvgWaitTime(){}
	proto external int GetQueueJoinTime(){}
	proto external int GetQueueLastMoveTime(){}
	proto external void SetQueueBackendCallback(BackendCallback callback){}
	proto external void LeaveJoinQueue(){}
	proto external void GetItems(out notnull array < Dependency > items){}
	proto external bool IsModded(){}
	proto external void SetFavorite(bool favorite, BackendCallback callback){}
	proto external bool IsFavorite(){}
	proto external bool IsClientReady(){}
	proto external bool IsCrossPlatform(){}
	proto external MissionWorkshopItem HostScenario(){}
	proto external float GetPing(){}
	proto external bool HasBattlEye(){}
	proto external bool IsAuthorized(){}
	proto external void VerifyPassword(string password, BackendCallback callback){}
	proto external void CheckAuthorization(BackendCallback callback){}
};
