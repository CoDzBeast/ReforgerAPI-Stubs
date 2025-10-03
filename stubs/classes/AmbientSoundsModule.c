// Auto-generated Enfusion stub. For IntelliSense only.

class AmbientSoundsModule
{
	proto external AudioHandle SoundEvent(string eventName){}
	proto external void SetSignalValueStr(string signal, float value){}
	proto external void SetSignalValue(int signal, float value){}
	proto external void SetTransformation(vector transf[]){}
	proto external void SetSoundTransformation(AudioHandle handle, vector transf[]){}
	proto external void UpdateTrigger(){}
	proto external bool IsFinishedPlaying(AudioHandle handle){}
	proto external int GetSignalIndex(string name){}
	proto external void Terminate(AudioHandle handle){}
	proto external ref Managed Clone(){}
	proto external SndSystem GetSndSystem(){}
	void OnInit(){}
	void OnCleanup(){}
	void OnUpdate(float timeslice){}
	void OnDiag(float timeslice){}
};
