// Auto-generated Enfusion stub. For IntelliSense only.

class Revision
{
	proto external bool IsCorrupted(){}
	proto external bool IsDownloaded(){}
	proto external string GetVersion(){}
	proto external void GetVersionArray(out notnull array < int > version){}
	proto external string GetGameVersion(){}
	proto external void GetGameVersionArray(out notnull array < int > version){}
	proto external void LoadDependencies(BackendCallback pCallback){}
	proto external int GetDependencies(out notnull array < Dependency > dependencies){}
	proto external void LoadScenarios(BackendCallback pCallback){}
	proto external int GetScenarios(out notnull array < MissionWorkshopItem > scenarios){}
	proto external void LoadChangelog(BackendCallback pCallback){}
	proto external string ChangeLog(){}
	proto external float GetTotalSize(){}
	proto external float GetSizeBytes(){}
	proto external void ComputePatchSize(BackendCallback pCallback){}
	proto bool GetPatchSize(out float size){}
	proto external int GetFiles(out notnull array < string > aFiles){}
	proto external int CompareTo(Revision rev){}
	proto external int GetLoadFlags(){}
	proto external ERevisionAvailability GetAvailability(){}
	proto external ref Managed Clone(){}
	static proto bool AreEqual(Revision a, Revision b){}
};
