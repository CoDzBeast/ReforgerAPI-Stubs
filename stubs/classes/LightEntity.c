// Auto-generated Enfusion stub. For IntelliSense only.

class LightEntity
{
	proto external void SetEnabled(bool state){}
	proto external bool IsEnabled(){}
	proto external int SetLightFlags(LightFlags flags){}
	proto external int ClearLightFlags(LightFlags flags){}
	proto external bool IsLightFlagsSet(LightFlags flags){}
	proto external bool IsDynamic(){}
	proto external void SetCastShadow(bool enable){}
	proto external bool IsCastShadow(){}
	proto external void SetColor(Color color, float LV){}
	proto external void SetRadius(float radius){}
	proto external float GetRadius(){}
	proto external void SetIntensityEVClip(float clipEV){}
	proto external void SetConeAngle(float angle){}
	proto external void SetDistanceAtt(float att){}
	proto external void SetConeAngleAttenuation(float coneAngleAttenuation){}
	proto external float GetConeAngle(){}
	proto external void SetTexture(ResourceName textureName){}
	proto external void SetNearPlane(float nearPlane){}
	proto external float GetNearPlane(){}
	proto external void SetVolumeEffect(float intensity, float offset, float scale){}
	proto external void SetLensFlareType(LightLensFlareType type){}
	proto external void SetLensFlareIndex(int index){}
	proto external void SetLensFlareScale(float scale){}
	proto external void SetLensFlareOffset(vector offset){}
	proto external void SetLightDirection(vector direction){}
	proto external void Activate(){}
	proto external void Deactivate(){}
	proto external void Show(bool show){}
	proto void Rpc(func method, void p0, void p1, void p2, void p3, void p4, void p5, void p6, void p7){}
	proto external WorldEditorAPI _WB_GetEditorAPI(){}
	proto external void OnTransformReset(bool isCorrection, vector newVelocity){}
	IEntity _WB_GetEditableOwner(){}
	void _WB_MakeVisible(IEntitySource src, bool visible){}
	void _WB_SetTransform(inout vector mat[4], IEntitySource src){}
	void _WB_OnInit(inout vector mat[4], IEntitySource src){}
	bool _WB_CanDelete(IEntitySource src){}
	bool _WB_CanRename(IEntitySource src){}
	bool _WB_CanCopy(IEntitySource src){}
	bool _WB_CanSelect(IEntitySource src){}
	int _WB_GetAnchorCount(IEntitySource src){}
	void _WB_GetAnchor(inout vector position, IEntitySource src, int index){}
	void _WB_OnAnchorSnapped(IEntitySource thisSrc, int thisAnchor, IEntitySource otherSrc, int otherAnchor, bool isReceiver){}
	bool _WB_CanAnchorSnap(IEntitySource thisSrc, int thisAnchor, IEntitySource otherSrc, int otherAnchor, bool isReceiver){}
	void _WB_GetBoundBox(inout vector min, inout vector max, IEntitySource src){}
	bool _WB_ShouldShowBoundBox(IEntitySource src){}
	void _WB_SetExtraVisualiser(EntityVisualizerType type, IEntitySource src){}
	array < ref WB_UIMenuItem > _WB_GetContextMenuItems(){}
	bool _WB_OnPhysSimulPlacementBegin(IEntitySource src){}
	bool _WB_EnablePhysics(IEntitySource src, bool physics){}
	array < ref ParamEnum > _WB_GetUserEnums(string varName, IEntitySource src){}
	bool _WB_OnKeyChanged(BaseContainer src, string key, BaseContainerList ownerContainers, IEntity parent){}
	void _WB_AfterWorldUpdate(float timeSlice){}
	int _WB_GetAfterWorldUpdateSpecs(IEntitySource src){}
	void _WB_OnContextMenu(int id){}
	void _WB_OnKeyDown(int keyCode){}
	void _WB_OnCreate(IEntitySource src){}
	void _WB_OnParentChange(IEntitySource src, IEntitySource prevParentSrc){}
	void _WB_OnDelete(IEntitySource src){}
	void _WB_OnRename(IEntitySource src, string oldName){}
	proto external EntityID GetID(){}
	proto external IEntity GetParent(){}
	proto external IEntity GetRootParent(){}
	proto external IEntity GetChildren(){}
	proto external IEntity GetSibling(){}
	proto external VObject GetVObject(){}
	proto external EntityPrefabData GetPrefabData(){}
	proto external EntityComponentPrefabData FindComponentData(TypeName typeName){}
	proto external BaseWorld GetWorld(){}
	proto external void SetFixedLOD(int lod){}
	proto external void GetTransform(out vector mat[]){}
	proto external void GetWorldTransform(out vector mat[]){}
	proto external void GetLocalTransform(out vector mat[]){}
	proto external vector VectorToParent(vector vec){}
	proto external vector CoordToParent(vector coord){}
	proto external vector VectorToLocal(vector vec){}
	proto external vector CoordToLocal(vector coord){}
	proto external vector GetYawPitchRoll(){}
	proto external void SetYawPitchRoll(vector angles){}
	proto external vector GetWorldTransformAxis(int axis){}
	proto external vector GetTransformAxis(int axis){}
	proto external vector GetLocalTransformAxis(int axis){}
	proto external bool SetLocalTransform(vector mat[4]){}
	proto external bool SetWorldTransform(vector mat[4]){}
	proto external TNodeId GetPivot(){}
	proto external bool SetTransform(vector mat[4]){}
	proto external vector GetLocalAngles(){}
	proto external vector GetLocalYawPitchRoll(){}
	proto external vector GetAngles(){}
	proto external void SetAngles(vector angles){}
	proto external vector GetOrigin(){}
	proto external void SetOrigin(vector orig){}
	proto external void SetScale(float scale){}
	proto external float GetScale(){}
	proto external void GetBounds(out vector mins, out vector maxs){}
	proto external void GetWorldBounds(out vector mins, out vector maxs){}
	proto external volatile void SendEvent(notnull IEntity actor, EntityEvent e, void extra){}
	proto external string GetName(){}
	proto external int SetVComponentFlags(VCFlags flags){}
	proto external void SetObject(VObject object, string options){}
	proto external EntityFlags SetFlags(EntityFlags flags, bool recursively){}
	proto external EntityFlags ClearFlags(EntityFlags flags, bool recursively){}
	proto external EntityFlags GetFlags(){}
	proto external EntityEvent SetEventMask(EntityEvent e){}
	proto external EntityEvent ClearEventMask(EntityEvent e){}
	proto external EntityEvent GetEventMask(){}
	proto external bool IsLoaded(){}
	proto external bool IsDeleted(){}
	proto external int Update(){}
	proto external int AddChild(notnull IEntity child, TNodeId pivot, EAddChildFlags flags){}
	proto external void RemoveChild(notnull IEntity child, bool keepTransform){}
	proto external void SetName(string name){}
	proto external int SetCameraMask(int mask){}
	proto external Physics GetPhysics(){}
	proto external Particles GetParticles(){}
	proto external Animation GetAnimation(){}
	proto external int Animate(float speed, int loop){}
	proto external int AnimateEx(float speed, int loop, out vector lin, out vector ang){}
	proto external void SetBone(TNodeId bone, vector angles, vector trans, float scale){}
	proto external bool SetBoneMatrix(TNodeId bone, vector mat[4]){}
	proto external bool GetBoneMatrix(TNodeId bone, out vector mat[4]){}
	proto external TNodeId GetBoneIndex(string boneName){}
	proto external void GetBoneNames(out notnull array < string > boneNames){}
	proto external bool GetBoneLocalMatrix(TNodeId bone, out vector mat[4]){}
	proto external Managed FindComponent(TypeName typeName){}
	proto external int FindComponents(TypeName typeName, notnull array < Managed > outComponents){}
	proto external ref Managed Clone(){}
	static proto LightEntity CreateLight(LightType type, LightFlags flags, float radius, Color color, float LV, vector position, vector direction){}
	static bool Preload(IEntitySource src){}
	static proto void GetMatrixFromSource(BaseWorld world, IEntitySource src, bool withScale, out vector mat[4]){}
	bool RplLoad(ScriptBitReader reader){}
	bool RplSave(ScriptBitWriter writer){}
	proto external void ConnectToDiagSystem(){}
	proto external void DisconnectFromDiagSystem(){}
	void EOnDiag(IEntity owner, float timeSlice){}
	void EOnActivate(IEntity owner){}
	void EOnDeactivate(IEntity owner){}
	void OnTransformResetImpl(TransformResetParams params){}
	void EOnTouch(IEntity owner, IEntity other, int touchTypesMask){}
	void EOnInit(IEntity owner){}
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
	void EOnFixedFrame(IEntity owner, float timeSlice){}
	void EOnFixedPostFrame(IEntity owner, float timeSlice){}
	void EOnUser0(IEntity other, int extra){}
	void EOnUser1(IEntity other, int extra){}
	void EOnUser2(IEntity other, int extra){}
	void EOnUser3(IEntity other, int extra){}
	void EOnUser4(IEntity other, int extra){}
	void IEntity(IEntitySource src, IEntity parent){}
};
