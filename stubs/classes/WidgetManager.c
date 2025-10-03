// Auto-generated Enfusion stub. For IntelliSense only.

class WidgetManager
{
	static proto void TraceWidgets(int x, int y, notnull Widget rootWidget, notnull array < Widget > outWidgets){}
	static proto void SetLanguage(string languageCode){}
	static proto void GetLanguage(out string languageCode){}
	static proto void SetCursor(int cursorIndex){}
	static proto void ReportMouse(int mousex, int mousey, notnull Widget rootWidget){}
	static proto void GetReferenceScreenSize(out int width, out int height){}
	static proto void GetMousePos(out int x, out int y){}
	static proto Widget GetWidgetUnderCursor(){}
	static proto int GetTextCursorBlinkTime(){}
	static proto void SetTextCursorBlinkTime(int milliseconds){}
	static proto string Translate(string text, void param1, void param2, void param3, void param4, void param5, void param6, void param7, void param8, void param9){}
	static proto int SearchLocalized(string text, notnull array < string > IDs, notnull out array < int > outIndices){}
};
