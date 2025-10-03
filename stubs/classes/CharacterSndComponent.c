// Auto-generated Enfusion stub. For IntelliSense only.

class CharacterSndComponent
{
	proto external IEntity GetOwner(){}
	proto external AudioHandle PlayStr(string name){}
	proto external int GetEventIndex(string name){}
	proto external int SoundEventBegin(string eventName){}
	proto external int SoundEventEnd(int eventBeginId){}
	proto external int GetSignalIndex(string name){}
	proto external void SetSignalValue(int signal, float value){}
	proto external void SetSignalValueStr(string signal, float value){}
	proto external void SetTransformation(vector transf[]){}
	proto external void SetSoundTransformation(AudioHandle handle, vector transf[]){}
	proto external void UpdateTrigger(){}
	proto external void Terminate(AudioHandle handle){}
	proto external void TerminateAll(){}
	proto external bool IsPlaying(){}
	proto external bool IsFinishedPlaying(AudioHandle handle){}
	proto external bool IsHandleValid(AudioHandle handle){}
	proto external void GetSignalNames(out array < string > signalNames){}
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
	static bool Preload(IEntityComponentSource src){}
	proto external void SetCallbackMask(SndComponentCallbacks mask){}
	proto external void SetForceUpdate(bool forceUpdate){}
	proto external void SetDisableUpdate(bool forceUpdate){}
	void Update(float dt){}
	void OnUpdateBegin(){}
	void OnUpdateEnd(){}
	void OnInit(IEntity owner){}
	void OnPostInit(IEntity owner){}
	void OnDelete(IEntity owner){}
	proto external void ConnectToDiagSystem(IEntity owner){}
	proto external void DisconnectFromDiagSystem(IEntity owner){}
	void OnTransformResetImpl(TransformResetParams params){}
};
