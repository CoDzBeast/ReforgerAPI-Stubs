// Auto-generated Enfusion stub. For IntelliSense only.

class LightHandle
{
	proto external int SetFlags(LightFlags flags){}
	proto external int ClearFlags(LightFlags flags){}
	proto external void RemoveLight(notnull BaseWorld world){}
	proto external void Set(notnull BaseWorld world, float radius, notnull Color color, float LV){}
	proto external void SetIntensityEVClip(notnull BaseWorld world, float clipEV){}
	proto external void SetCone(notnull BaseWorld world, float cone){}
	proto external void SetLightDistanceAtt(notnull BaseWorld world, float attenuation){}
	proto external void SetTexture(notnull BaseWorld world, ResourceName textureName){}
	proto external void SetNearPlane(notnull BaseWorld world, float nearPlane){}
	proto external void SetVolumeEffect(notnull BaseWorld world, float intensity, float offset, float scale){}
	proto external void SetLensFlareType(notnull BaseWorld world, LightLensFlareType type){}
	proto external void SetLensFlareIndex(notnull BaseWorld world, int index){}
	proto external void SetLensFlareScale(notnull BaseWorld world, float scale){}
	proto external void SetLensFlareOffset(notnull BaseWorld world, vector offset){}
	proto external void SetPosition(notnull BaseWorld world, vector position){}
	proto external void SetDirection(notnull BaseWorld world, vector direction){}
	proto external void SetTransform(notnull BaseWorld world, vector [] transform){}
	proto external int SetCameraMask(int mask){}
	proto string ToString(){}
	static proto LightHandle AddStaticLight(notnull BaseWorld world, LightType type, LightFlags flags, float radius, notnull Color color, float LV, vector origin, vector direction){}
	static proto LightHandle AddDynamicLight(notnull IEntity owner, LightType type, LightFlags flags, float radius, notnull Color color, float LV){}
};
