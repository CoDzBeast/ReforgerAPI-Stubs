// Auto-generated Enfusion stub. For IntelliSense only.

class WorkshopApi
{
	string GetCode(int code){}
	proto external WorldSaveItem GetCurrentSave(){}
	proto external void SetCurrentSave(WorldSaveItem item){}
	proto external bool NeedSavesScan(){}
	proto external bool NeedAddonsScan(){}
	proto external int GetTags(out notnull array < WorkshopTag > tags){}
	proto external int GetPageScenarios(out array < MissionWorkshopItem > items, int page, int pageSize){}
	proto external MissionWorkshopItem GetInGameScenario(ResourceName sResource){}
	proto external WorkshopTag RegisterTag(string sName){}
	proto external void ScanOfflineAddons(){}
	proto external void ScanOfflineSaves(){}
	proto external void OnItemsChecked(BackendCallback callback){}
	proto external void ReadDefaultScenarios(array < string > resources){}
	proto external WorkshopItem GetByName(string name){}
	proto external int GetOfflineItems(out notnull array < WorkshopItem > items){}
	proto external WorkshopItem FindItem(string id){}
	proto external void Cleanup(){}
	proto external void ScanOfflineItems(){}
	proto external int GetBannedItems(out notnull array < string > items){}
	proto external int GetDownloads(out notnull array < DownloadableItem > items){}
	proto external int MaxPageSize(){}
	proto external void RequestPage(BackendCallback pCallback, notnull PageParams pParams, bool bClearCache){}
	proto external int GetTotalItemCount(){}
	proto external int GetPageCount(){}
	proto external void SetPageItems(int iCount){}
	proto external void SetPageSize(int iCount){}
	proto external int GetPage(){}
	proto external int GetPageItemCount(){}
	proto external int GetPageItems(out notnull array < WorkshopItem > items){}
	static proto MissionWorkshopItem GetCurrentMission(){}
};
