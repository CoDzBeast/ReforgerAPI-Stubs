// Auto-generated Enfusion stub. For IntelliSense only.

class ConfigurableSystem
{
	void ConfigurableSystem(){}
	proto external World GetWorld(){}
	proto external void Enable(bool enable){}
	proto external bool IsEnabled(){}
	proto void Rpc(func method, void p0, void p1, void p2, void p3, void p4, void p5, void p6, void p7){}
	proto external ref Managed Clone(){}
	static override void InitInfo(WorldSystemInfo outInfo){}
	override void OnInit(){}
	proto external void BeginUpdate(){}
	proto external void Update(){}
	proto external void EndUpdate(){}
	proto external void AddEntity(notnull IEntity entity){}
	bool DependsOn(ESystemPoint point, BaseSystem system){}
	void OnCleanup(){}
	void OnStarted(){}
	void OnStopped(){}
	void OnUpdate(ESystemPoint point){}
	void OnDiag(float timeSlice){}
};
