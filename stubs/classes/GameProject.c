// Auto-generated Enfusion stub. For IntelliSense only.

class GameProject
{
	static proto void GetAvailableAddons(notnull out array < string > addonGUIDs){}
	static proto void GetLoadedAddons(notnull out array < string > addonGUIDs){}
	static proto string GetAddonID(string GUID){}
	static proto string GetAddonTitle(string GUID){}
	static proto bool IsVanillaAddon(string GUID){}
	static proto BaseContainer GetModuleConfig(string moduleClassName){}
	static proto BaseContainer GetGameProjectSettings(){}
};
