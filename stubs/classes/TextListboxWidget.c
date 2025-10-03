// Auto-generated Enfusion stub. For IntelliSense only.

class TextListboxWidget
{
	proto external void SetItemColor(int row, int column, int color){}
	proto external void SetItem(int position, string text, Managed userData, int column){}
	proto external Managed GetItemData(int row, int column){}
	proto external int AddItem(string text, Managed userData, int column, int row){}
	proto bool GetItemText(int row, int column, out string text){}
	proto external void ClearItems(){}
	proto external void RemoveRow(int row){}
	proto external int GetNumItems(){}
	proto external void EnsureVisible(int row){}
	proto external int GetSelectedRow(){}
	proto external void SelectRow(int row){}
	proto external void SetStyle(string styleName){}
	proto external void SetTextColor(int color){}
	proto external void SetTextOutline(int outlineSize, int argb){}
	proto external int GetTextOutlineSize(){}
	proto external int GetTextOutlineColor(){}
	proto external void SetTextShadow(int shadowSize, int shadowARGB, float shadowOpacity, float shadowOffsetX, float shadowOffsetY){}
	proto external int GetTextShadowSize(){}
	proto external int GetTextShadowColor(){}
	proto external float GetTextShadowOpacity(){}
	proto external float GetTextShadowOffsetX(){}
	proto external float GetTextShadowOffsetY(){}
	proto external void SetTextItalic(bool italic){}
	proto external bool GetTextItalic(){}
	proto external void SetTextBold(bool bold){}
	proto external bool GetTextBold(){}
	proto external void Update(){}
	proto external Widget GetParent(){}
	proto external Widget GetChildren(){}
	proto external Widget GetSibling(){}
	proto external void RemoveChild(notnull Widget child){}
	proto external void SetName(string name){}
	proto external string GetName(){}
	proto external void SetUserID(int id){}
	proto external int GetUserID(){}
	proto external bool IsFocusable(){}
	proto external void AddChild(notnull Widget child){}
	proto external void AddHandler(ScriptedWidgetEventHandler eventHandler){}
	proto external void RemoveHandler(ScriptedWidgetEventHandler eventHandler){}
	proto external int GetNumHandlers(){}
	proto external ScriptedWidgetEventHandler GetHandler(int index){}
	proto external ScriptedWidgetEventHandler FindHandler(TypeName type){}
	proto external void SetVisible(bool show){}
	proto external void SetEnabled(bool enable){}
	proto external bool IsVisible(){}
	proto external bool IsVisibleInHierarchy(){}
	proto external bool IsEnabled(){}
	proto external bool IsEnabledInHierarchy(){}
	proto external bool IsClippingChildren(){}
	proto external bool GetIsColorInherited(){}
	proto external void SetIsColorInherited(bool isColorInherited){}
	proto external void SetColor(notnull Color color){}
	proto external void SetColorInt(int color){}
	proto external int GetColorInt(){}
	proto external void SetOpacity(float alpha){}
	proto external float GetOpacity(){}
	proto external void SetZOrder(int zOrder){}
	proto external int GetZOrder(){}
	proto external void RemoveFromHierarchy(){}
	proto external Widget FindWidget(string pathname){}
	proto external Widget FindAnyWidget(string pathname){}
	proto external Widget FindAnyWidgetById(int user_id){}
	proto external string GetStyleName(){}
	proto external WorkspaceWidget GetWorkspace(){}
	proto ref Color GetColor(){}
	proto string GetNavigation(WidgetNavigationDirection direction, out WidgetNavigationRuleType rule){}
	proto external void SetNavigation(WidgetNavigationDirection direction, WidgetNavigationRuleType rule, string explicitTarget){}
	proto external string GetTypeName(){}
	proto external int GetFlags(){}
	proto external int SetFlags(int flags){}
	proto external int ClearFlags(int flags){}
	proto external WidgetType GetTypeID(){}
	proto void GetScreenPos(out float x, out float y){}
	proto void GetScreenSize(out float width, out float height){}
	proto external bool RemoveCallback(int eventId, int callbackId){}
	proto external bool RemoveCallbackByOwner(int eventId, Class owner){}
	proto external bool EmitCallback(int eventId){}
	proto int AddCallback(int eventId, WidgetEventCallback fn){}
	proto external ref Managed Clone(){}
};
