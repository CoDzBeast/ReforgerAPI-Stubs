// Auto-generated Enfusion stub. For IntelliSense only.

class IEntity
{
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
