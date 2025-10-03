// Auto-generated Enfusion stub. For IntelliSense only.

class MeshObject
{
	proto external void UpdateVerts(int meshIdx, vector verts[], float uv[]){}
	proto external void UpdateIndices(int meshIdx, int indices[]){}
	proto external int GetNumGeoms(){}
	proto external bool HasValidMask(){}
	proto external bool HasLayerMask(int layerMask, int layerFilter){}
	proto external int GetMaterials(string materials[]){}
	proto external BaseContainer ToBaseContainer(){}
	proto external IEntitySource ToEntitySource(){}
	proto external MeshObject ToMeshObject(){}
	proto external AnimationSource ToAnimation(){}
	proto external VObject ToVObject(){}
	proto external void Release(bool flush){}
	proto external ResourceName GetResourceName(){}
	proto string ToString(){}
	static proto ref Resource Create(int numMeshes, int numVerts[], int numIndices[], string materials[], MeshObjectFlags flags){}
};
