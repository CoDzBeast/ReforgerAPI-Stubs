// Auto-generated Enfusion stub. For IntelliSense only.

class LocalizationEditor
{
	proto external void BeginModify(string text){}
	proto external void ModifyProperty(BaseContainer container, int variable, string value){}
	proto external void EndModify(){}
	proto external void RefreshUI(){}
	proto external BaseContainer GetTable(){}
	proto external void GetFilteredRows(notnull out array < int > rowsIdx){}
	proto external void GetSelectedRows(notnull out array < int > rowsIdx){}
	proto external void AddUserFilter(notnull array < int > rowsIdx, string caption){}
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
