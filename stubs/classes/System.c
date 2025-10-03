// Auto-generated Enfusion stub. For IntelliSense only.

class System
{
	static proto void MemoryValidation(bool enable){}
	static proto int MemoryAllocationCount(){}
	static proto int MemoryAllocationKB(){}
	static proto bool GetCLIParam(string param, out string val){}
	static proto bool IsCLIParam(string paramName){}
	static proto string ImportFromClipboard(){}
	static proto void ExportToClipboard(string text){}
	static proto string GetProfileName(){}
	static proto string GetMachineName(){}
	static proto int GetUnixTime(){}
	static proto void GetHourMinuteSecond(out int hour, out int minute, out int second){}
	static proto void GetHourMinuteSecondUTC(out int hour, out int minute, out int second){}
	static proto void GetYearMonthDay(out int year, out int month, out int day){}
	static proto void GetYearMonthDayUTC(out int year, out int month, out int day){}
	static proto ProfileData GetProfileData(){}
	static proto int GetTickCount(int prev){}
	static proto string GetAdapterName(){}
	static proto void GetNativeResolution(out int width, out int height){}
	static proto void GetRenderingResolution(out int width, out int height){}
	static proto void GetSupportedResolutions(out notnull array < int > widths, out notnull array < int > heights){}
	static proto bool MakeScreenshot(string path){}
	static proto void MakeScreenshotRawData(ScreenshotRawDataCallback scriptCallback, int posX, int posY, int srcWidth, int srcHeight, int dstWidth, int dstHeight){}
	static proto void MakeScreenshotTexture(ScreenshotTextureCallback scriptCallback, int posX, int posY, int srcWidth, int srcHeight, int dstWidth, int dstHeight){}
	static proto float GetFPS(){}
	static proto float GetFrameTimeS(){}
	static proto bool FindFiles(FindFilesCallback callback, string path, string ext){}
	static proto EPlatform GetPlatform(){}
	static proto bool IsConsoleApp(){}
};
