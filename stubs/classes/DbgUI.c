// Auto-generated Enfusion stub. For IntelliSense only.

class DbgUI
{
	static proto void DoUnitTest(){}
	static proto void Text(string label){}
	static proto void SameLine(){}
	static proto void SameSpot(){}
	static proto void PlotLive(string label, int sizeX, int sizeY, float val, int timeStep, int historySize, int color){}
	static proto void PlotLiveClamped(string label, int sizeX, int sizeY, float val, float yMin, float yMax, int timeStep, int historySize, int color){}
	static proto void Check(string label, out bool checked){}
	static proto void Combo(string label, out int selection, TStringArray elems){}
	static proto void List(string label, out int selection, TStringArray elems){}
	static proto void SliderFloat(string label, out float value, float min, float max, int pxWidth){}
	static proto void Spacer(int height){}
	static proto void Panel(string label, int width, int height, int color){}
	static proto bool Button(string txt, int minWidth){}
	static proto void InputText(string txt, out string value, int pxWidth){}
	static proto void InputInt(string txt, out int value, int pxWidth){}
	static proto void InputFloat(string txt, out float value, int pxWidth){}
	static proto void BeginCleanupScope(){}
	static proto void EndCleanupScope(){}
	static proto void Begin(string windowTitle, float x, float y){}
	static proto void End(){}
	static proto void PushID(void id){}
	static proto void PopID(){}
};
