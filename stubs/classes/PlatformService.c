// Auto-generated Enfusion stub. For IntelliSense only.

class PlatformService
{
	proto native bool FilterProfanityAsync(array < string > textsToFilter, ProfanityFilterRequestCallback callback){}
	proto native bool GetPrivilegeAsync(UserPrivilege privilege, PlatformRequestCallback callback){}
	proto native bool GetPrivilege(UserPrivilege privilege){}
	proto native void OpenBrowser(string url){}
	proto native PlatformKind GetLocalPlatformKind(){}
};
