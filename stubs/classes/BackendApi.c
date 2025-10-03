// Auto-generated Enfusion stub. For IntelliSense only.

class BackendApi
{
	string GetErrorCode(int code){}
	string GetPlayerUID(int iPlayerId){}
	proto external void SetSessionCallback(DSSessionCallback callback){}
	proto external int GetStatusCount(){}
	proto external ServiceStatusItem GetStatusItem(int iIndex){}
	proto external ServiceStatusItem GetMainStatus(){}
	proto external int GetNewsCount(){}
	proto external NewsFeedItem GetNewsItem(int iIndex){}
	proto external int GetNotifyCount(){}
	proto external NewsFeedItem GetNotifyItem(int iIndex){}
	proto external string GetLinkItem(string linkName){}
	proto external bool Shutdown(){}
	proto external void VerifyCredentials(BackendCallback callback, bool storeCredentials){}
	proto external void Unlink(BackendCallback callback){}
	proto external int RemainingAccountLockedTime(){}
	proto external bool IsAuthenticated(){}
	proto external bool IsAuthInProgress(){}
	proto external bool IsRunning(){}
	proto external bool IsInitializing(){}
	proto external bool IsActive(){}
	proto external void RefreshCommStatus(){}
	proto external int GetCommTestStatus(){}
	proto external float GetCommResponseTime(){}
	proto external float GetCommTimeLastSuccess(){}
	proto external float GetCommTimeLastFail(){}
	proto external void Request(int request, BackendCallback cb, JsonApiStruct dataObject){}
	proto external void PlayerRequest(int request, BackendCallback cb, JsonApiStruct dataObject, int iPlayerId){}
	proto external void PlayerData(JsonApiStruct dataObject, int iPlayerId){}
	proto external void SettingsData(string sFileName, JsonApiStruct dataObject){}
	proto external void FeedbackMessage(BackendCallback cb, JsonApiStruct dataObject, string message, PixelRawData data, int width, int height, int channels, int quality){}
	proto external WorkshopApi GetWorkshop(){}
	proto external ServerConfigApi GetServerConfigApi(){}
	proto external BanServiceApi GetBanServiceApi(){}
	proto external ClientLobbyApi GetClientLobby(){}
	proto external bool IsListedServerAdmin(int iPlayerId){}
	proto external bool IsServerOwner(int iPlayerId){}
	proto external SessionStorage GetStorage(){}
	proto external DSSession GetDSSession(){}
	proto external string GetPlayerIdentityId(int iPlayerId){}
	proto external string GetLocalIdentityId(){}
	proto external PlatformKind GetPlayerPlatformKind(int iPlayerId){}
	proto external string GetPlayerPlatformId(int iPlayerId){}
	proto external bool IsLocalPlatformAssigned(){}
	proto external void SetCredentialsItem(EBackendCredentials item, string str){}
	proto external string GetCredentialsItem(EBackendCredentials item){}
	proto external bool IsBIAccountLinked(){}
	proto external owned string GetBackendEnv(){}
	proto external bool GetRunningDSConfig(DSConfig config){}
	proto external bool LoadDSConfig(DSConfig config, string fileName){}
	proto external bool SaveDSConfig(DSConfig config, string fileName){}
	proto external void SetDefaultIpPort(DSConfig config){}
	proto external int GetAvailableConfigs(out notnull array < string > configs){}
	proto external int GetAvailableConfigPaths(out notnull array < string > configs){}
	proto external void NewSession(){}
	proto external void SetDebugHandling(EBackendRequest eRequest, EBackendDebugHandling eHandlingType){}
	void OnPlatformActive(){}
	void OnPlatformMissing(){}
	void OnCannotInitiate(int code){}
};
