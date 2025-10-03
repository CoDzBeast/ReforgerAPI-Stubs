// Auto-generated Enfusion stub. For IntelliSense only.

class AudioSystem
{
	static proto AudioHandle PlaySound(string path){}
	static proto bool PlayEventInitialize(string filename){}
	static proto AudioHandle PlayEvent(string filename, string eventname, vector transf[], array < string > names, array < float > values){}
	static proto bool IsSoundPlayed(AudioHandle handle){}
	static proto void TerminateSound(AudioHandle handle){}
	static proto void TerminateSoundFadeOut(AudioHandle handle, bool fade, float fadeTime){}
	static proto bool SetSoundTransformation(AudioHandle handle, vector transf[]){}
	static proto float IsAudible(string filepath, string eventName, vector position){}
	static proto float GetDistance(vector position){}
	static proto bool SetBoundingVolumeParams(AudioHandle handle, int volumeType, float params0, float param1, float param2){}
	static proto void Pause(int mastersMask){}
	static proto void Resume(int mastersMask){}
	static proto float OutputVolume(){}
	static proto bool SetMasterVolume(int id, float volume){}
	static proto float GetMasterVolume(int id){}
	static proto bool CreateOutputState(string filename){}
	static proto int GetOutpuStateSignalIdx(int outStateIdx, string signal){}
	static proto void SetOutputStateSignal(int outStateIdx, int idx, float value){}
	static proto int GetVariableIDByName(string varName, string filename){}
	static proto string GetVariableNameByID(int ID, string filename){}
	static proto float GetVariableValue(string varName, string filename){}
	static proto float GetVariableByID(int ID, string filename){}
	static proto bool SetVariableByName(string varName, float value, string filename){}
	static proto bool SetVariableByID(int ID, float value, string filename){}
	static proto void ResetVariables(){}
};
