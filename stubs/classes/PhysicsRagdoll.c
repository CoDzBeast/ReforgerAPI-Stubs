// Auto-generated Enfusion stub. For IntelliSense only.

class PhysicsRagdoll
{
	proto external void SetActive(int act){}
	proto external void Destroy(){}
	proto external bool Enable(){}
	proto external bool Disable(bool resetSkeleton){}
	proto external Physics GetBoneRigidBodyByNodeIndex(int nodeIndex){}
	proto external Physics GetBoneRigidBody(int index){}
	proto external int GetNumBones(){}
	proto string ToString(){}
	static proto PhysicsRagdoll CreateRagdoll(notnull IEntity owner, string ragdollDefName, float mass, int layerMask){}
	static proto PhysicsRagdoll GetRagdoll(notnull IEntity owner){}
};
