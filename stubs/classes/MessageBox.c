// Auto-generated Enfusion stub. For IntelliSense only.

class MessageBox
{
	void Ok(){}
	proto external int GetUserData(){}
	proto external MenuManager GetManager(){}
	proto external Widget GetRootWidget(){}
	proto external Widget GetItemWidget(string menuItemName){}
	proto external MenuBase SetLabel(string menuItemName, string text){}
	proto external void Close(){}
	proto external bool IsFocused(){}
	proto external bool IsOpen(){}
	proto external bool AddMenuItem(string menuItemName, Widget w, string actionName){}
	proto external bool RemoveMenuItem(string menuItemName){}
	proto external void SetActionContext(string actionContextName){}
	proto MenuBase BindItem(string menuItemName, MenuItemCallback callback){}
	void OnMenuFocusGained(){}
	void OnMenuFocusLost(){}
	void OnMenuShow(){}
	void OnMenuHide(){}
	void OnMenuOpen(){}
	void OnMenuOpened(){}
	void OnMenuClose(){}
	void OnMenuInit(){}
	void OnMenuUpdate(float tDelta){}
	void OnMenuItem(string menuItemName, bool changed, bool finished){}
};
