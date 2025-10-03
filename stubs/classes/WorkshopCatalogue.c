// Auto-generated Enfusion stub. For IntelliSense only.

class WorkshopCatalogue
{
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
