// Auto-generated Enfusion stub. For IntelliSense only.

class ResourceManager
{
	proto external MetaFile GetMetaFile(string absFilePath){}
	proto external MetaFile RegisterResourceFile(string absFilePath){}
	proto external void RebuildResourceFile(string filePath, string configuration, bool selectFiles){}
	proto external void RebuildResourceFiles(notnull array < string > filePaths, string configuration){}
	proto external void WaitForFile(string filePath, int maxTimeMs){}
	proto external void GetResourceBrowserSelection(WorkbenchSearchResourcesCallback callback, bool recursive){}
	proto external bool SetOpenedResource(string filename){}
	proto external BaseContainer GetContainer(int index){}
	proto external int GetNumContainers(){}
	proto external bool Save(){}
	proto external bool GetCmdLine(string name, out string value){}
	proto external bool Close(){}
	proto external bool ExecuteAction(notnull array < string > menuPath, bool bKeepFocus){}
	proto external WorkbenchPlugin GetPlugin(TypeName pluginType){}
	proto string ToString(){}
};
