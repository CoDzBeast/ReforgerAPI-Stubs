// Auto-generated Enfusion stub. For IntelliSense only.

class PlayerNameInputController
{
	void RequestNameChange(string newPlayerName){}
	proto external World GetWorld(){}
	proto external bool IsMyOwn(){}
	proto external RplRole Role(){}
	proto void Rpc(func method, void p0, void p1, void p2, void p3, void p4, void p5, void p6, void p7){}
	proto external BaseSystem FindSystem(TypeName interfaceType){}
	proto external RplIdentity GetServerSideOwner(){}
	proto external ref Managed Clone(){}
	static override void InitInfo(WorldControllerInfo outInfo){}
	static proto WorldController FindMyController(World world, TypeName type){}
	static proto WorldController FindController(World world, TypeName type, RplIdentity serverSideOwner){}
	static proto void GetServerSideOwners(World world, notnull array < int > outOwners){}
	override void OnAuthorityReady(){}
	void OnAuthorityClosing(){}
};
