// Auto-generated Enfusion stub. For IntelliSense only.

class CanvasWidget
{
	proto external void SetDrawCommands(array < ref CanvasWidgetCommand > drawCommands){}
	proto external float PixelPerUnit(){}
	proto external float ScaleByZoom(float originalSize){}
	proto external float GetZoom(){}
	proto external void SetZoom(float zoomLevel){}
	proto external vector PosToPixels(vector posUnits){}
	proto external vector SizeToPixels(vector sizeUnits){}
	proto external void ZoomAt(vector posUnits, float zoomLevel){}
	proto external vector GetOffsetPx(){}
	proto external void SetOffsetPx(vector offsetPx){}
	proto external vector GetSizeInUnits(){}
	proto external void SetSizeInUnits(vector newSize){}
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
	static proto SharedItemRef LoadTexture(ResourceName resource){}
};
