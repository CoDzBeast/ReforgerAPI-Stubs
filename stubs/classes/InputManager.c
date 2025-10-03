// Auto-generated Enfusion stub. For IntelliSense only.

class InputManager
{
	proto external float GetLastTimeDelta(){}
	proto external void SetCursorPosition(int x, int y){}
	proto external bool IsUsingMouseAndKeyboard(){}
	proto external EInputDeviceType GetLastUsedInputDevice(){}
	proto external bool SetLastUsedInputDevice(EInputDeviceType type){}
	proto external void SetLoading(bool isLoading){}
	proto external void SetGamepadRumble(int userIdx, float fLeftMotorSpeed, float fRightMotorSpeed, float fLeftTriggerSpeed, float fRightTriggerSpeed, int iDurationMs, int iFadeInMs, int iFadeOutMs){}
	proto external void StopRumble(int userIdx){}
	proto external void SetGamepadTriggerEffect(int userIdx, GamepadTrigger eTriggerIndex, GamepadTriggerEffect eEffectType, int frequency, notnull array < int > curve){}
	proto external void SetGamepadLightColor(int userIdx, notnull Color color){}
	proto external void ResetAction(string actionName){}
	proto external void ResetContext(string contextName){}
	proto external bool RegisterActionManager(ActionManager pManager){}
	proto external bool UnregisterActionManager(ActionManager pManager){}
	proto external ref InputBinding CreateUserBinding(){}
	proto external BaseContainer GetKeyUIMapping(string keyName){}
	proto external bool GetActionKeybinding(string actionName, notnull array < string > keyStack, notnull array < BaseContainer > filterStack, EInputDeviceType deviceType, string preset, int keyBindIndex){}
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
