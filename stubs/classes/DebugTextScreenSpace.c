// Auto-generated Enfusion stub. For IntelliSense only.

class DebugTextScreenSpace
{
	proto external void SetPosition(float x, float y){}
	proto external vector GetPosition(){}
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
	static proto DebugTextScreenSpace Create(BaseWorld world, string text, DebugTextFlags flags, float x, float y, float size, int color, int bgColor, int priority){}
};
