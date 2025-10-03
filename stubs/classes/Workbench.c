// Auto-generated Enfusion stub. For IntelliSense only.

class Workbench
{
	static proto WBModuleDef GetModule(TypeName type){}
	static proto bool OpenModule(TypeName type){}
	static proto bool CloseModule(TypeName type){}
	static proto void Dialog(string caption, string text, string detailedText){}
	static proto int ScriptDialog(string caption, string text, Class data){}
	static proto bool SearchResources(WorkbenchSearchResourcesCallback callback, array < string > fileExtensions, array < string > searchStrArray, string rootPath, bool recursive){}
	static proto int RunCmd(string command, bool wait){}
	static proto ProcessHandle RunProcess(string command){}
	static proto bool KillProcess(ProcessHandle handle){}
	static proto bool IsRunningProcess(ProcessHandle handle){}
	static proto int WaitProcess(ProcessHandle handle, int timeout){}
	static proto void FinishProcess(ProcessHandle handle){}
	static proto void GetCwd(out string currentDir){}
	static proto void GetUserName(out string userName){}
	static proto bool GetAbsolutePath(string relativePath, out string absPath, bool mustExist){}
	static proto void GetExecutableFilePath(out string filePath){}
	static proto string GetCurrentGameProjectFile(){}
	static proto BaseContainer GetGameProjectSettings(){}
	static proto string GenerateGloballyUniqueID64(){}
	static proto void Exit(int exitCode){}
	static proto DateTimeUtcAsInt GetPackedUtcTime(){}
	static proto ResourceName GetResourceName(string path){}
	static proto bool OpenResource(string filename){}
	static proto ref ScriptModule GetWBScriptModule(){}
	static proto ref ScriptModule GetWBGameScriptModule(){}
	static proto bool SavePixelRawData(string fileName, PixelRawData data, int width, int height, int stride){}
};
