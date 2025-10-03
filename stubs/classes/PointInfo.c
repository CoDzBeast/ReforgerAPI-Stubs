// Auto-generated Enfusion stub. For IntelliSense only.

class PointInfo
{
	void PointInfo(){}
	proto external void Init(IEntity owner){}
	proto external IEntity GetOwner(){}
	proto external void Set(IEntity owner, string boneName, vector matInOwnerSpace[4]){}
	proto external void GetTransform(out vector outMat[4]){}
	proto external void GetModelTransform(out vector outMat[4]){}
	proto external void GetWorldTransform(out vector outMat[4]){}
	proto external void GetLocalTransform(out vector outMat[4]){}
	proto external vector GetTransformAxis(int axis){}
	proto external vector GetWorldTransformAxis(int axis){}
	proto external vector GetModelTransformAxis(int axis){}
	proto external vector GetLocalTransformAxis(int axis){}
	proto external void GetTransformNode(out vector outMat[4]){}
	proto external string GetBoneName(){}
	proto external int GetNodeId(){}
	proto external ref Managed Clone(){}
};
