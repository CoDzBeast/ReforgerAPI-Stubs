// Auto-generated Enfusion stub. For IntelliSense only.

class World
{
	proto external Decal CreateDecal(notnull IEntity entity, vector origin, vector project, float nearclip, float farclip, float angle, float size, float stretch, string materialName, float lifetime, int color, int atlasNum){}
	proto external Decal CreateDecal2(notnull IEntity entity, vector matrix[4], float nearclip, float farclip, float size, float stretch, string materialName, float lifetime, int color, int atlasNum){}
	proto external void OutlineEntity(notnull IEntity ent, notnull Color color, float occlOpacity, float fillOpacity, bool inclChildren){}
	proto external void OutlineEntityGroup(notnull array < IEntity > entities, notnull Color color, float occlOpacity, float fillOpacity){}
	proto external void ReloadSystems(){}
	proto external BaseSystem FindSystem(TypeName type){}
	proto external float GetSurfaceY(float x, float z){}
	proto external void GetActiveEntities(notnull out array < IEntity > entities){}
	proto external bool QueryEntitiesByLine(vector from, vector to, QueryEntitiesCallback addEntity, QueryEntitiesCallback filterEntity, EQueryEntitiesFlags queryFlags){}
	proto external bool QueryEntitiesByAABB(vector mins, vector maxs, QueryEntitiesCallback addEntity, QueryEntitiesCallback filterEntity, EQueryEntitiesFlags queryFlags){}
	proto external bool QueryEntitiesBySphere(vector center, float radius, QueryEntitiesCallback addEntity, QueryEntitiesCallback filterEntity, EQueryEntitiesFlags queryFlags){}
	proto external bool QueryEntitiesByBeveledLine(vector from, vector to, vector bevelMins, vector bevelMaxs, QueryEntitiesCallback addEntity, QueryEntitiesCallback filterEntity, EQueryEntitiesFlags queryFlags){}
	proto external bool QueryEntitiesByOBB(vector mins, vector maxs, vector matrix[4], QueryEntitiesCallback addEntity, QueryEntitiesCallback filterEntity, EQueryEntitiesFlags queryFlags){}
	proto external void SchedulePreload(vector pos, float radius){}
	proto external void GetBoundBox(out vector mins, out vector maxs){}
	proto external bool IsOcean(){}
	proto external float GetOceanHeight(float worldX, float worldZ){}
	proto external vector GetOceanHeightAndDisplace(float worldX, float worldZ){}
	proto external float GetOceanBaseHeight(){}
	proto external bool IsOceanEnabledInCamera(int camera){}
	proto external void EnabledOceanInCamera(int camera, bool enable){}
	proto external void RegisterWaterBody(notnull IEntity ent, ResourceName matName){}
	proto external void RemoveWaterBody(notnull IEntity ent){}
	proto external void RemoveDecal(Decal decal){}
	proto external TrackDecal CreateTrackDecal(IEntity entity, vector origin, vector normal, float edgeSize, float lifeTime, string materialName, Decal prevDecal, float alpha){}
	proto external int GetCurrentCameraId(){}
	proto external void SetCamera(int cam, vector origin, vector angle){}
	proto external void GetCamera(int cam, out vector mat[4]){}
	proto external void GetCurrentCamera(out vector mat[4]){}
	proto external void SetCameraEx(int cam, const vector mat[4]){}
	proto external void SetCameraVerticalFOV(int cam, float fovy){}
	proto external void SetCameraNearPlane(int cam, float nearplane){}
	proto external void SetCameraFarPlane(int cam, float farplane){}
	proto external void SetCameraHDRBrightness(int cam, float hdrBrightness){}
	proto external void AdjustCameraEV(int cam, float EV){}
	proto external float GetCameraHDRBrightness(int cam){}
	proto external float GetCameraSceneMiddleBrightness(int cam){}
	proto external void SetCameraPostProcessEffect(int cam, int priority, PostProcessEffectType type, string materialPath){}
	proto external void SetCameraType(int cam, CameraType type){}
	proto external void SetCameraLensFlareSet(int cam, CameraLensFlareSetType lensFlareSetType, string userLensFlareSetName){}
	proto external vector ProjectWorldToViewport(vector pos, int cam, int width, int height){}
	proto external vector ProjectViewportToWorld(float x, float y, int cam, int width, int height, out vector outDir){}
	proto external bool TraceLineToEntity(notnull IEntity ent, vector start, vector end, Class placeHolder){}
	proto external float TracePosition(inout TraceParam param, TraceEntitiesCallback filtercallback){}
	proto external float TraceMove(inout TraceParam param, TraceEntitiesCallback filtercallback){}
	proto external float GetWorldTime(){}
	proto external WorldTimestamp GetTimestamp(){}
	proto external int GetFrameNumber(){}
	proto external float GetTimeScale(){}
	proto external float GetTimeSlice(){}
	proto external float GetFixedTimeSlice(){}
	proto external float GetPhysicsTimeSlice(){}
	proto external IEntity FindEntityByName(string name){}
	proto external IEntity FindEntityByID(EntityID ID){}
	proto external bool IsEditMode(){}
	proto external void UpdateEntities(){}
	proto string ToString(){}
	static proto SharedItemRef CreateWorld(string type, string name){}
};
