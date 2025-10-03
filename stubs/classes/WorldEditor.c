// Auto-generated Enfusion stub. For IntelliSense only.

class WorldEditor
{
	proto external WorldEditorAPI GetApi(){}
	proto external bool GetTerrainBounds(out vector min, out vector max){}
	proto external void SwitchToGameMode(bool debugMode, bool fullScreen){}
	proto external void SwitchToEditMode(){}
	proto external bool IsPrefabEditMode(){}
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
