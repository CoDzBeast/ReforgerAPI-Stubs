// Auto-generated Enfusion stub. For IntelliSense only.

class WorkspaceWidget
{
	proto external void SetFocusedWidget(Widget newFocus, bool noCrossFade){}
	proto external Widget GetFocusedWidget(){}
	proto external Widget GetModal(){}
	proto external void AddModal(Widget modalRoot, Widget newFocus){}
	proto external bool RemoveModal(Widget modalRoot){}
	proto external int GetWidth(){}
	proto external int GetHeight(){}
	proto external vector ProjWorldToScreen(vector pos, BaseWorld world, int cam){}
	proto external vector ProjScreenToWorld(float x, float y, out vector outDir, BaseWorld world, int cam){}
	proto external vector ProjWorldToScreenNative(vector pos, BaseWorld world, int cam){}
	proto external vector ProjScreenToWorldNative(float x, float y, out vector outDir, BaseWorld world, int cam){}
	proto external float DPIScale(float valueInReferenceResolution){}
	proto external float DPIUnscale(float valueInScaledResolution){}
	proto external Widget CreateWidget(WidgetType type, WidgetFlags flags, Color color, int sort, Widget parentWidget){}
	proto external Widget CreateWidgetInWorkspace(WidgetType type, int left, int top, int width, int height, WidgetFlags flags, Color color, int sort){}
	proto Widget CreateWidgets(ResourceName layoutResourceName, Widget parentWidget){}
	proto external void SetGUIWidget(IEntity ent, int rtIndex){}
	proto external void SetRenderTarget(IEntity ent){}
	proto external void RemoveRenderTarget(IEntity ent){}
	proto external void SetRenderView(IEntity ent, int cameraIndex){}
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
