// Auto-generated Enfusion stub. For IntelliSense only.

class ScriptCallQueue
{
	proto native void Tick(float timeslice){}
	proto void Call(func fn, void param1, void param2, void param3, void param4, void param5, void param6, void param7, void param8, void param9){}
	proto void CallByName(Managed obj, string fnName, void param1, void param2, void param3, void param4, void param5, void param6, void param7, void param8, void param9){}
	proto void CallLater(func fn, int delay, bool repeat, void param1, void param2, void param3, void param4, void param5, void param6, void param7, void param8, void param9){}
	proto void CallLaterByName(Managed obj, string fnName, int delay, bool repeat, void param1, void param2, void param3, void param4, void param5, void param6, void param7, void param8, void param9){}
	proto void Remove(func fn){}
	proto int GetRemainingTime(func fn){}
	proto void RemoveByName(Managed obj, string fnName){}
	proto int GetRemainingTimeByName(Managed obj, string fnName){}
	proto native void Clear(){}
	proto native void Dump(){}
};
