// Auto-generated Enfusion stub. For IntelliSense only.

class ScriptEditor
{
	proto external bool GetCurrentFile(out string filename){}
	proto external int GetCurrentLine(){}
	proto external int GetLinesCount(){}
	proto external bool GetLineText(out string text, int line){}
	proto external void SetLineText(string text, int line){}
	proto external void InsertLine(string text, int line){}
	proto external void RemoveLine(int line){}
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
