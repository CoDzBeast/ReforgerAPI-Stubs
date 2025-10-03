// Auto-generated Enfusion stub. For IntelliSense only.

class Replication
{
	static RplId FindId(Managed item){}
	static proto RplId FindItemId(Managed item){}
	static proto Managed FindItem(RplId itemId){}
	static proto RplNode FindNode(RplId itemId){}
	static proto RplIdentity FindOwner(RplId itemId){}
	static proto bool IsRunning(){}
	static proto bool Runtime(){}
	static proto bool Loadtime(){}
	static proto void BumpMe(){}
	static proto void SetNumVirtualConnections(int num){}
	static proto bool IsServer(){}
	static proto bool IsClient(){}
	static proto ref RplConnectionStats GetConnectionStats(RplIdentity identity){}
};
