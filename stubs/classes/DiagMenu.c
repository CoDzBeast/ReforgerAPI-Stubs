// Auto-generated Enfusion stub. For IntelliSense only.

class DiagMenu
{
	static proto void RegisterMenu(int id, string name, string parent){}
	static proto void RegisterItem(int id, string shortcut, string name, string parent, string values){}
	static proto void Unregister(int id){}
	static proto void RegisterBool(int id, string shortcut, string name, string parent, bool reverse){}
	static proto void RegisterRange(int id, string shortcut, string name, string parent, string valuenames){}
	static proto bool GetBool(int id, bool reverse){}
	static proto int GetValue(int id){}
	static proto void SetValue(int id, int value){}
	static proto float GetRangeValue(int id){}
	static proto void SetRangeValue(int id, float value){}
	static proto void SetEngineValue(int id, int value){}
	static proto int GetEngineValue(int id){}
	static proto void SetEngineRangeValue(int id, float value){}
	static proto float GetEngineRangeValue(int id){}
	static proto void SelectMenuByName(string name){}
	static proto void SelectMenuById(int id){}
};
