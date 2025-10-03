// Auto-generated Enfusion stub. For IntelliSense only.

class WorkshopAuthor
{
	proto external string Name(){}
	proto external bool IsBlocked(){}
	proto external void AddBlock(BackendCallback callback){}
	proto external void RemoveBlock(BackendCallback callback){}
	proto external int GetOfflineItems(out notnull array < WorkshopItem > items){}
	proto external int MaxPageSize(){}
	proto external void RequestPage(BackendCallback pCallback, notnull PageParams pParams, bool bClearCache){}
	proto external int GetTotalItemCount(){}
	proto external int GetPageCount(){}
	proto external void SetPageItems(int iCount){}
	proto external void SetPageSize(int iCount){}
	proto external int GetPage(){}
	proto external int GetPageItemCount(){}
	proto external int GetPageItems(out notnull array < WorkshopItem > items){}
};
