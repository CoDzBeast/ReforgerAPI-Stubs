// Auto-generated Enfusion stub. For IntelliSense only.

class BanServiceApi
{
	proto external int MaxPageSize(){}
	proto external bool CreateBanPlayerId(BackendCallback pCallback, int iPlayerId, string sReason, int iBanDuration){}
	proto external bool CreateBanIdentityId(BackendCallback pCallback, string sPlayerIdentityId, string sReason, int iBanDuration){}
	proto external bool RemoveBans(BackendCallback pCallback, notnull array < string > identityIds){}
	proto external bool RemoveBanByName(BackendCallback pCallback, string sName, EStringMatchType nameMatchType){}
	proto external bool RequestServerBanList(BackendCallback pCallback, notnull BanListPageParams pParams){}
	proto external int GetTotalItemCount(){}
	proto external int GetPageCount(){}
	proto external void SetPageItems(int iCount){}
	proto external void SetPageSize(int iCount){}
	proto external int GetPage(){}
	proto external int GetPageItemCount(){}
	proto external int GetPageItems(notnull array < OnlineBanListData > bans){}
};
