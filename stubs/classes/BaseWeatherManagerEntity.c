// Auto-generated Enfusion stub. For IntelliSense only.

class BaseWeatherManagerEntity
{
	proto external ref WeatherState GetCurrentWeatherState(){}
	proto external float GetDayDuration(){}
	proto external bool SetDayDuration(float realtimeSeconds){}
	proto external bool SetIsDayAutoAdvanced(bool autoAdvanced){}
	proto external bool GetIsDayAutoAdvanced(){}
	proto external bool SetCurrentLongitude(float longitude){}
	proto external float GetCurrentLongitude(){}
	proto external float GetCurrentLatitude(){}
	proto external bool SetCurrentLatitude(float latitude){}
	proto external float GetTimeZoneOffset(){}
	proto external bool SetTimeZoneOffset(float utcTimeZone){}
	proto external float GetDSTOffset(){}
	proto external bool SetDSTOffset(float dstOffsetHours){}
	proto external bool IsDSTEnabled(){}
	proto external bool SetDSTEnabled(bool enabled){}
	proto external bool SetWindSpeedOverride(bool doOverride, float windSpeed){}
	proto external float GetWindSpeed(){}
	proto external bool SetWindDirectionOverride(bool doOverride, float windDirection){}
	proto external float GetWindDirection(){}
	proto external bool IsWindSpeedOverridden(){}
	proto external bool IsWindDirectionOverridden(){}
	proto external bool SetRainIntensityOverride(bool doOverride, float rainIntensity){}
	proto external float GetRainIntensity(){}
	proto external bool IsRainIntensityOverridden(){}
	proto external bool SetFogAmountOverride(bool doOverride, float fog){}
	proto external bool SetFogHeightDensityOverride(bool doOverride, float heightDensity){}
	proto external float GetFogAmount(){}
	proto external bool IsFogAmountOverridden(){}
	proto external float GetFogHeightDensity(){}
	proto external bool IsFogHeightDensityOverridden(){}
	proto external bool SetCurrentWetness(float wetness){}
	proto external float GetCurrentWetness(){}
	proto external bool SetCurrentWaterAccumulation(float waterAccumulationCracks, float waterAccumulationPuddles){}
	proto external float GetCurrentWaterAccumulationCracks(){}
	proto external float GetCurrentWaterAccumulationPuddles(){}
	proto external void AddLightning(WeatherLightning lightning){}
	proto ref BaseWeatherStateTransitionManager GetTransitionManager(){}
	proto float GetMoonPhaseForDate(int year, int month, int day, float timeOfTheDay24, float timezone, float dstOffset){}
	proto void GetCurrentSunMoonDirAndPhase(out vector outSunDir, out vector outMoonDir, out float outMoonPhase01){}
	proto bool GetSunriseHour(out float hour24){}
	proto bool GetSunsetHour(out float hour24){}
	proto bool GetSunriseHourForDate(int year, int month, int day, float latitude, float longitude, float timezone, float dstOffset, out float hour24){}
	proto bool GetSunsetHourForDate(int year, int month, int day, float latitude, float longitude, float timezone, float dstOffset, out float hour24){}
	proto external float GetTimeOfTheDay(){}
	proto external bool SetTimeOfTheDay(float hours24, bool immediateChange){}
	proto external bool SetHoursMinutesSeconds(int hours, int minutes, int seconds, bool immediateChange){}
	proto external int GetYear(){}
	proto external int GetMonth(){}
	proto external int GetDay(){}
	proto external int GetDayInYear(){}
	proto external bool SetDate(int year, int month, int day, bool immediateChange){}
	proto void GetDate(out int year, out int month, out int day){}
	proto void GetHoursMinutesSeconds(out int hours, out int minutes, out int seconds){}
	proto external int GetWeekDay(){}
	proto external int GetWeekDayForDate(int year, int month, int day){}
	proto external float GetEngineTime(){}
	proto external void GetWeatherStatesList(out notnull array < ref WeatherState > outStates){}
	proto external float GetMoonPhase(float timeOfTheDay24){}
	proto external bool CheckValidDate(int year, int month, int day){}
	proto external void UpdateWeather(float timeSlice, bool advanceSimulation){}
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
	static proto void TimeToHoursMinutesSeconds(float hours24, out int hours, out int minutes, out int seconds){}
	static proto float HoursMinutesSecondsToTime(int hours, int minutes, int seconds){}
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
