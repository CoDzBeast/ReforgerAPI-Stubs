// Auto-generated Enfusion stub. For IntelliSense only.

class Game
{
	BaseWorld GetWorld(){}
	InputManager GetInputManager(){}
	MenuManager GetMenuManager(){}
	WorkspaceWidget GetWorkspace(){}
	proto external string GetWorldFile(){}
	proto external GameWorldEditor GetWorldEditor(){}
	proto external void StartCinematic(string name){}
	proto external void StopCinematic(){}
	proto external bool IsPlayingCinematic(){}
	proto external UserSettings GetEngineUserSettings(){}
	proto external UserSettings GetGameUserSettings(){}
	proto external void ApplySettingsPreset(){}
	proto external void UserSettingsChanged(){}
	proto external void SaveUserSettings(){}
	proto external bool IsSaveStorageAvailable(){}
	proto external BackendApi GetBackendApi(){}
	proto external BackendDebugApi GetBackendDebugApi(){}
	proto external RestApi GetRestApi(){}
	proto external bool BeginPreload(notnull BaseWorld world, vector pos, float radius, int maxTime_sec){}
	proto external bool IsPreloadFinished(){}
	proto external int GetLoadTime(){}
	proto external void RequestClose(){}
	proto external string GetBuildVersion(){}
	proto external string GetBuildTime(){}
	proto external GenericWorldEntity GetWorldEntity(){}
	proto external IEntity FindEntity(string name){}
	proto external bool InPlayMode(){}
	proto external int ReloadFailureAddons(out notnull array < string > addons){}
	proto external PlatformService GetPlatformService(){}
	proto external ref ScriptModule GetScriptModule(){}
	proto external void RequestReload(array < string > addonGUIDs){}
	proto external IEntity SpawnEntity(TypeName typeName, BaseWorld world, EntitySpawnParams params){}
	proto external IEntity SpawnEntityPrefab(notnull Resource templateResource, BaseWorld world, EntitySpawnParams params){}
	TypeName GetMenuPreset(){}
	LoadingAnim CreateLoadingAnim(WorkspaceWidget workspaceWidget){}
	void OnUpdate(BaseWorld world, float timeslice){}
	void OnAfterInit(BaseWorld world){}
	bool OnGameStart(){}
	void OnGameEnd(){}
	void OnEvent(EventType eventTypeId, Tuple params){}
	void OnUserSettingsChangedEvent(){}
	void OnInputDeviceUserChangedEvent(EInputDeviceType oldDevice, EInputDeviceType newDevice){}
	void OnInputDeviceIsGamepadEvent(bool isGamepad){}
	void OnWorldPostProcess(World world){}
	void OnWorldSimulatePhysics(float timeSlice){}
	void OnWorldPostSimulatePhysics(float timeSlice){}
	void OnWindowResize(int w, int h, bool windowed){}
	void HostGameConfig(){}
	void PlayGameConfig(ResourceName sResource, string addonsList){}
	ref array < ResourceName > GetDefaultGameConfigs(){}
	Managed ReadGameConfig(string sResource){}
	void OnGamepadConnectionStatus(bool isConnected){}
	static proto bool IsDev(){}
};
