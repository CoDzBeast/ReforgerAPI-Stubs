// Auto-generated Enfusion stub. For IntelliSense only.

class SizeLayoutWidget
{
	proto external void EnableWidthOverride(bool enabled){}
	proto external void EnableHeightOverride(bool enabled){}
	proto external void EnableMinDesiredWidth(bool enabled){}
	proto external void EnableMinDesiredHeight(bool enabled){}
	proto external void EnableMaxDesiredWidth(bool enabled){}
	proto external void EnableMaxDesiredHeight(bool enabled){}
	proto external void EnableAspectRatio(bool enabled){}
	proto external void SetWidthOverride(float value){}
	proto external void SetHeightOverride(float value){}
	proto external void SetMinDesiredWidth(float value){}
	proto external void SetMinDesiredHeight(float value){}
	proto external void SetMaxDesiredWidth(float value){}
	proto external void SetMaxDesiredHeight(float value){}
	proto external void SetAspectRatio(float value){}
	proto external float GetWidthOverride(){}
	proto external float GetHeightOverride(){}
	proto external float GetMinDesiredWidth(){}
	proto external float GetMinDesiredHeight(){}
	proto external float GetMaxDesiredWidth(){}
	proto external float GetMaxDesiredHeight(){}
	proto external float GetAspectRatio(){}
	proto external bool IsWidthOverride(){}
	proto external bool IsHeightOverride(){}
	proto external bool IsMinDesiredWidth(){}
	proto external bool IsMinDesiredHeight(){}
	proto external bool IsMaxDesiredWidth(){}
	proto external bool IsMaxDesiredHeight(){}
	proto external bool IsAspectRatio(){}
	proto external bool IsChildDesiredWidthClamped(){}
	proto external bool IsChildDesiredHeightClamped(){}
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
