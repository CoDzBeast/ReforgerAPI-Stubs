// Auto-generated Enfusion stub. For IntelliSense only.

class RplExample3System
{
	ref RplExample3SessionListener RplExample3System.m_SessionListener = new RplExample3SessionListener(this){}
	override void OnPostInit(IEntity owner){}
	override void EOnInit(IEntity owner){}
	RplExample3Controller NewController(RplIdentity identity){}
	void DeleteController(RplIdentity identity){}
	void ChangeColor(int idx){}
	proto external GenericEntity GetOwner(){}
	proto external EntityComponentPrefabData GetComponentData(notnull IEntity ent){}
	proto external BaseContainer GetComponentSource(notnull IEntity ent){}
	proto void Rpc(func method, void p0, void p1, void p2, void p3, void p4, void p5, void p6, void p7){}
	proto external int GetEventMask(){}
	proto external int SetEventMask(notnull IEntity owner, int mask){}
	proto external int ClearEventMask(notnull IEntity owner, int mask){}
	proto external GenericComponent FindComponent(TypeName typeName){}
	proto external int FindComponents(TypeName typeName, notnull array < GenericComponent > outComponents){}
	proto external void Activate(IEntity owner){}
	proto external void Deactivate(IEntity owner){}
	proto external bool IsActive(){}
	proto external void OnTransformReset(bool isCorrection, vector newVelocity){}
	void _WB_SetTransform(IEntity owner, inout vector mat[4], IEntitySource src){}
	void _WB_OnInit(IEntity owner, inout vector mat[4], IEntitySource src){}
	bool _WB_CanDelete(IEntity owner, IEntitySource src){}
	bool _WB_CanRename(IEntity owner, IEntitySource src){}
	bool _WB_CanCopy(IEntity owner, IEntitySource src){}
	bool _WB_CanSelect(IEntity owner, IEntitySource src){}
	void _WB_GetBoundBox(IEntity owner, inout vector min, inout vector max, IEntitySource src){}
	void _WB_SetExtraVisualiser(IEntity owner, EntityVisualizerType type, IEntitySource src){}
	array < ref WB_UIMenuItem > _WB_GetContextMenuItems(IEntity owner){}
	bool _WB_OnPhysSimulPlacementBegin(IEntity owner, IEntitySource src){}
	bool _WB_EnablePhysics(IEntity owner, IEntitySource src, bool physics){}
	bool _WB_OnKeyChanged(IEntity owner, BaseContainer src, string key, BaseContainerList ownerContainers, IEntity parent){}
	void _WB_AfterWorldUpdate(IEntity owner, float timeSlice){}
	int _WB_GetAfterWorldUpdateSpecs(IEntity owner, IEntitySource src){}
	void _WB_OnContextMenu(IEntity owner, int id){}
	void _WB_OnKeyDown(IEntity owner, int keyCode){}
	void _WB_OnCreate(IEntity owner, IEntitySource src){}
	void _WB_OnParentChange(IEntity owner, IEntitySource src, IEntitySource prevParentSrc){}
	void _WB_OnDelete(IEntity owner, IEntitySource src){}
	void _WB_OnRename(IEntity owner, IEntitySource src, string oldName){}
	array < ref ParamEnum > _WB_GetUserEnums(string varName, IEntity owner, IEntityComponentSource src){}
	ref RplExample3SessionListener m_SessionListener = new RplExample3SessionListener(this){}
	static bool Preload(IEntityComponentSource src){}
	bool RplLoad(ScriptBitReader reader){}
	bool RplSave(ScriptBitWriter writer){}
	void EOnTouch(IEntity owner, IEntity other, int touchTypesMask){}
	void EOnVisible(IEntity owner, int frameNumber){}
	void EOnFrame(IEntity owner, float timeSlice){}
	void EOnPostFrame(IEntity owner, float timeSlice){}
	void EOnAnimEvent(IEntity owner, int type, int slot){}
	void EOnSimulate(IEntity owner, float timeSlice){}
	void EOnPostSimulate(IEntity owner, float timeSlice){}
	void EOnJointBreak(IEntity owner, IEntity other){}
	void EOnPhysicsMove(IEntity owner){}
	void EOnContact(IEntity owner, IEntity other, Contact contact){}
	void EOnPhysicsActive(IEntity owner, bool activeState){}
	void EOnDiag(IEntity owner, float timeSlice){}
	void EOnFixedFrame(IEntity owner, float timeSlice){}
	void EOnPostFixedFrame(IEntity owner, float timeSlice){}
	void EOnActivate(IEntity owner){}
	void EOnDeactivate(IEntity owner){}
	void OnDelete(IEntity owner){}
	void OnAddedToParent(IEntity child, IEntity parent){}
	void OnRemovedFromParent(IEntity child, IEntity parent){}
	void OnChildAdded(IEntity parent, IEntity child){}
	void OnChildRemoved(IEntity parent, IEntity child){}
	proto external void ConnectToDiagSystem(IEntity owner){}
	proto external void DisconnectFromDiagSystem(IEntity owner){}
	void OnTransformResetImpl(TransformResetParams params){}
};
