// Auto-generated Enfusion stub. For IntelliSense only.

class CharacterAnimGraphComponent
{
	proto external bool SetAnimSetInstance(ResourceName resNameAnimSetInstance, float blendTime){}
	proto external bool SetAttachment(string bindingName, ResourceName resNameAttachedGraph, ResourceName resNameAttachedInst, string attachedNodeName){}
	proto external bool RemoveAttachment(string bindingName){}
	proto external void SetExternalIKPose(ResourceName ikPoseResource){}
	proto external int BindCommand(string commandName){}
	proto external void CallCommand(int cmdID, int intParam, float floatParam){}
	proto external void CallCommand4I(int cmdID, int intParam1, int intParam2, int intParam3, int intParam4, float floatParam){}
	proto external int BindIntVariable(string varName){}
	proto external void SetIntVariable(int varId, int value){}
	proto external int GetIntVariable(int varId){}
	proto external int BindFloatVariable(string varName){}
	proto external void SetFloatVariable(int varId, float value){}
	proto external float GetFloatVariable(int varId){}
	proto external int BindBoolVariable(string varName){}
	proto external void SetBoolVariable(int varId, bool value){}
	proto external bool GetBoolVariable(int varId){}
	proto external int BindTag(string tagName){}
	proto external bool IsTag(int tagId){}
	proto external bool IsSecondaryTag(int tagId){}
	proto external bool IsTagOrSecondaryTag(int tagId){}
	proto external int BindEvent(string eventName){}
	proto external bool IsEvent(int eventId){}
	proto bool GetEventCompletion(int eventId, float timeSlice, out float completion){}
	proto bool GetEventUserData(int eventId, out string eventUserString, out int eventUserInt){}
	proto external int BindIKTarget(string iKTargetName){}
	proto external bool SetIKTarget(int targetId, vector position, vector rotationRad){}
	proto external bool RemoveIKTarget(int targetId){}
	proto external int BindPrediction(string predictionName){}
	proto bool GetPredictionData(int predictionId, out vector translation, out float rotation[4], out float time, out float normTime){}
	proto external vector GetRootMotionTranslation(){}
	proto external vector OverrideRootMotionTranslation(vector translation){}
	proto void GetRootMotionRotation(out float rotation[4]){}
	proto void OverrideRootMotionRotation(float rotation[4]){}
	proto external void SetForceEvaluateMotion(bool state){}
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
	proto external void ConnectToDiagSystem(IEntity owner){}
	proto external void DisconnectFromDiagSystem(IEntity owner){}
	void OnTransformResetImpl(TransformResetParams params){}
};
