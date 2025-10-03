// Auto-generated Enfusion stub. For IntelliSense only.

class RichTextWidget
{
	proto external float GetContentHeight(){}
	proto external float GetLineWidth(int line){}
	proto external int GetNumLines(){}
	proto external void SetLinesVisibility(int lineFrom, int lineTo, bool visible){}
	proto external void ElideText(int line, float maxWidth, string str){}
	proto external void SetRotation(float angle){}
	proto external float GetRotation(){}
	proto external void SetPivot(float x, float y){}
	proto external void SetText(string text){}
	proto external void SetTextOffset(float xoff, float yoff){}
	proto external void SetLineSpacing(float spacing){}
	proto external void SetDesiredFontSize(int size){}
	proto external void SetMinFontSize(int size){}
	proto external void SetExactFontSize(int size){}
	proto external bool GetTextWrapping(){}
	proto external void SetTextWrapping(bool isWrapping){}
	proto external void SetOutline(int outlineSize, int argb){}
	proto external int GetOutlineSize(){}
	proto external int GetOutlineColor(){}
	proto external void SetShadow(int shadowSize, int shadowARGB, float shadowOpacity, float shadowOffsetX, float shadowOffsetY){}
	proto external int GetShadowSize(){}
	proto external int GetShadowColor(){}
	proto external float GetShadowOpacity(){}
	proto external void SetItalic(bool italic){}
	proto external bool GetItalic(){}
	proto external void SetBold(bool bold){}
	proto external bool GetBold(){}
	proto external void SetForceFont(bool force){}
	proto external bool GetForceFont(){}
	proto void SetFont(ResourceName fontResource){}
	proto string GetText(){}
	proto void SetTextFormat(string text, void param1, void param2, void param3, void param4, void param5, void param6, void param7, void param8, void param9){}
	proto void GetTextSize(out float sx, out float sy){}
	proto void GetShadowOffset(out float sx, out float sy){}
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
