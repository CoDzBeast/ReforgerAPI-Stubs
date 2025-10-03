// Auto-generated Enfusion stub. For IntelliSense only.

class ImageWidget
{
	proto external bool SetImage(int num){}
	proto external int GetImage(){}
	proto external bool LoadImageFromSet(int num, ResourceName resource, string imageName, bool noCache){}
	proto external void SetImageTexture(int image, notnull RTTextureWidget texture){}
	proto external bool LoadMaskTexture(ResourceName resource){}
	proto external bool LoadMaskFromSet(ResourceName resource, string imageName){}
	proto external void SetUV(float uv[4][2]){}
	proto external void SetRotation(float angle){}
	proto external float GetRotation(){}
	proto external void SetPivot(float x, float y){}
	proto external float GetMaskProgress(){}
	proto external void SetMaskProgress(float value){}
	proto external float GetMaskTransitionWidth(){}
	proto external void SetMaskTransitionWidth(float value){}
	proto external ImageMaskMode GetMaskMode(){}
	proto external void SetMaskMode(ImageMaskMode maskMode){}
	proto external float GetMaskRange(){}
	proto external void SetMaskRange(float range){}
	proto external float GetSaturation(){}
	proto external void SetSaturation(float saturation){}
	proto bool LoadImageTexture(int num, ResourceName resource, bool noCache, bool fromLocalStorage){}
	proto bool CopyImageTexture(int num, ScreenshotTextureData texData){}
	proto bool GetTextureRawData(int num, GetTextureRawDataCallback scriptCallback){}
	proto external vector GetShadowOffset(){}
	proto external void SetShadowOffset(float x, float y){}
	proto ref Color GetShadowColor(){}
	proto external void SetShadowColor(notnull Color color){}
	proto void GetImageSize(int image, out int x, out int y){}
	proto external vector GetSize(){}
	proto external void SetSize(float width, float height){}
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
