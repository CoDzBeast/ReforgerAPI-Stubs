// Auto-generated Enfusion stub. For IntelliSense only.

class AITaskScripted
{
	void OnEnter(AIAgent owner){}
	void OnInit(AIAgent owner){}
	void OnAbort(AIAgent owner, Node nodeCausingAbort){}
	ENodeResult EOnTaskSimulate(AIAgent owner, float dt){}
	proto external int GetNodeID(){}
	proto external TypeName GetVariableType(bool inputPort, string name){}
	proto bool GetVariableIn(string name, out void val){}
	proto void SetVariableOut(string name, void val){}
	proto void ClearVariable(string name){}
	proto void GetCallstackStr(out string val){}
	proto void GetParentTreeName(out string val){}
	proto external ref Managed Clone(){}
	string GetNodeMiddleText(){}
	TStringArray GetVariablesIn(){}
	TStringArray GetVariablesOut(){}
	static bool VisibleInPalette(){}
	static string GetOnHoverDescription(){}
	static bool CanReturnRunning(){}
};
