// Auto-generated Enfusion stub. For IntelliSense only.

class InputBinding
{
	proto external void ResetDefault(string actionName, EInputDeviceType deviceType, string preset){}
	proto external bool IsDefault(string actionName, EInputDeviceType deviceType, string preset){}
	proto external bool CreateUserBinding(string actionName, EInputDeviceType deviceType, string preset){}
	proto external int GetBindingsCount(string actionName, EInputDeviceType deviceType, string preset){}
	proto external void RemoveBinding(string actionName, EInputDeviceType deviceType, string preset, int keyBindIndex){}
	proto external void AddBinding(string actionName, string preset, string keyBinding, string filterName){}
	proto external void InsertCombo(string actionName, string preset, string keyBinding, string filterName, int keyBindIndex, int comboIndex){}
	proto external bool SetFilter(string actionName, EInputDeviceType deviceType, string preset, int keyBindIndex, string filterName){}
	proto external string GetFilter(string actionName, EInputDeviceType deviceType, string preset, int keyBindIndex){}
	proto external void StartCapture(string actionName, EInputDeviceType deviceType, string preset, bool bAppend, EInputBindingAxleCapture eAxleCapture){}
	proto external void GetCustomConfigs(out notnull array < ResourceName > customConfigs){}
	proto external void SetCustomConfigs(notnull array < ResourceName > customConfigs){}
	proto external void CancelCapture(){}
	proto external void SaveCapture(array < string > additionalKeyBindings){}
	proto external EInputBindingCaptureState GetCaptureState(){}
	proto external BaseContainer FindContext(string contextName){}
	proto external BaseContainer FindAction(string actionName){}
	proto external void StartCalibration(EInputDeviceType deviceType){}
	proto external void StopCalibration(){}
	proto external EInputBindingCalibrationStatus GetCalibrationStatus(){}
	proto external bool GetCalibrationData(EInputBindingCalibrationData dataType, out vector min, out vector max){}
	proto external void Save(){}
	proto external bool GetConflicts(string actionName, out notnull array < int > keyBindIndices, out notnull array < string > conflictedActions, out notnull array < string > conflictedActionPresets, EInputDeviceType deviceType, string preset){}
	proto external bool GetBindings(string actionName, out notnull array < string > bindings, EInputDeviceType deviceType, string preset){}
	proto external void GetContexts(out array < string > contextNames){}
	proto external void GetPresets(string actionName, out array < string > presetNames){}
};
