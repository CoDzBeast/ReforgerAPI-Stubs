// Auto-generated Enfusion stub. For IntelliSense only.

class SndSystem
{
	proto external vector GetListenerPos(){}
	proto external SndWorld GetSndWorld(){}
	proto external SndBaseModule FindModule(TypeName type){}
	proto external World GetWorld(){}
	proto external void Enable(bool enable){}
	proto external bool IsEnabled(){}
	proto void Rpc(func method, void p0, void p1, void p2, void p3, void p4, void p5, void p6, void p7){}
	proto external ref Managed Clone(){}
	static void InitInfo(WorldSystemInfo outInfo){}
	proto external void BeginUpdate(){}
	proto external void Update(){}
	proto external void EndUpdate(){}
	proto external void AddEntity(notnull IEntity entity){}
	bool DependsOn(ESystemPoint point, BaseSystem system){}
	void OnInit(){}
	void OnCleanup(){}
	void OnStarted(){}
	void OnStopped(){}
	void OnUpdate(ESystemPoint point){}
	void OnDiag(float timeSlice){}
};
