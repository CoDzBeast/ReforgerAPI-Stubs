// Auto-generated Enfusion stub. For IntelliSense only.

class ActionManager
{
	proto external void SetDebug(int debugMode){}
	proto external bool ActivateContext(string contextName, int duration){}
	proto external bool IsContextActive(string contextName){}
	proto external void SetContextDebug(string contextName, bool bDebug){}
	proto external bool ActivateAction(string actionName, int duration){}
	proto external bool IsActionActive(string actionName){}
	proto external float GetActionValue(string actionName){}
	proto external EActionValueType GetActionInputType(string actionName){}
	proto external bool GetActionTriggered(string actionName){}
	proto external void SetActionValue(string actionName, float value){}
	proto external int GetActionCount(){}
	proto external string GetActionName(int actionIndex){}
	proto external void AddActionListener(string actionName, EActionTrigger trigger, ActionListenerCallback callback){}
	proto external bool RemoveActionListener(string actionName, EActionTrigger trigger, ActionListenerCallback callback){}
};
