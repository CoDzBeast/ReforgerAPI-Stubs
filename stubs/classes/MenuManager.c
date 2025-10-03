// Auto-generated Enfusion stub. For IntelliSense only.

class MenuManager
{
	proto external MenuBase FindMenuByPreset(ScriptMenuPresetEnum preset){}
	proto external MenuBase FindMenuByUserData(int userId){}
	proto external MenuBase GetTopMenu(){}
	proto external MenuBase GetOwnerMenu(Widget w){}
	proto external bool IsAnyMenuOpen(){}
	proto external bool IsAnyDialogOpen(){}
	proto external bool CloseMenuByPreset(ScriptMenuPresetEnum preset){}
	proto external bool CloseMenuByUserData(int userId){}
	proto external bool CloseMenu(MenuBase menu){}
	proto external int CloseAllMenus(){}
	proto external MenuBase OpenMenu(ScriptMenuPresetEnum preset, int userId, bool unique, bool hideParentMenu){}
	proto external MenuBase OpenDialog(ScriptMenuPresetEnum preset, int priority, int iUserData, bool unique){}
	void MenuManager(){}
};
