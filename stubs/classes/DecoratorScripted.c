// Auto-generated Enfusion stub. For IntelliSense only.

class DecoratorScripted
{
	bool TestFunction(AIAgent owner){}
	void OnInit(AIAgent owner){}
	string GetNodeMiddleText(){}
	TStringArray GetVariablesIn(){}
	TStringArray GetVariablesOut(){}
	static override string GetOnHoverDescription(){}
	static override bool VisibleInPalette(){}
	static bool CanReturnRunning(){}
	proto external int GetNodeID(){}
	proto external TypeName GetVariableType(bool inputPort, string name){}
	proto bool GetVariableIn(string name, out void val){}
	proto void SetVariableOut(string name, void val){}
	proto void ClearVariable(string name){}
	proto void GetCallstackStr(out string val){}
	proto void GetParentTreeName(out string val){}
	proto external ref Managed Clone(){}
};
