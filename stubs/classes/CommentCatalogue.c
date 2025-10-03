// Auto-generated Enfusion stub. For IntelliSense only.

class CommentCatalogue
{
	proto external int MaxPageSize(){}
	proto external void CreateComment(string sContent, BackendCallback pCallback, int iParentId){}
	proto external void DeleteComment(int iId, BackendCallback pCallback){}
	proto external void UpdateComment(int iId, string sContent, BackendCallback pCallback){}
	proto external void ReportComment(int iId, EWorkshopReportType eReport, string sDesc, BackendCallback pCallback){}
	proto external void RequestPage(BackendCallback pCallback, notnull PageParams pParams, bool bClearCache){}
	proto external int GetTotalItemCount(){}
	proto external int GetPageCount(){}
	proto external void SetPageItems(int iCount){}
	proto external void SetPageSize(int iCount){}
	proto external int GetPage(){}
	proto external int GetPageItemCount(){}
	proto external int GetPageItems(){}
};
