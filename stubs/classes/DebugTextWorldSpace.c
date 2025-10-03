// Auto-generated Enfusion stub. For IntelliSense only.

class DebugTextWorldSpace
{
	proto external vector GetPosition(){}
	proto external void SetPosition(float x, float y, float z){}
	proto external void SetTransform(vector mat[4]){}
	proto void GetTransform(out vector mat[4]){}
	proto external string GetText(){}
	proto external float GetFontSize(){}
	proto external int GetTextColor(){}
	proto external int GetBackgroundColor(){}
	proto external int GetPriority(){}
	proto external void SetText(string text){}
	proto external void SetTextColor(int color){}
	proto external void SetFontSize(float size){}
	proto external void SetBackgroundColor(int color){}
	proto external void SetPriority(int priority){}
	proto external ref Managed Clone(){}
	static proto DebugTextWorldSpace Create(BaseWorld world, string text, DebugTextFlags flags, float x, float y, float z, float size, int color, int bgColor, int priority){}
	static proto DebugTextWorldSpace CreateInWorld(BaseWorld world, string text, DebugTextFlags flags, vector transform[4], float size, int color, int bgColor, int priority){}
};
