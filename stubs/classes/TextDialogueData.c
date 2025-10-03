// Auto-generated Enfusion stub. For IntelliSense only.

class TextDialogueData
{
	proto external string GetText(){}
	override void OnStartAt(IEntity pSpeaker, Dialogue dial, float timeInNode){}
	proto external float GetDuration(){}
	proto external void SetDuration(float duration){}
	proto external bool IsTimeSensitive(){}
	proto external bool CanBeSkipped(){}
	proto external bool ReadyForTransition(){}
	proto external void SetCanBeSkipped(bool skipable){}
	proto external void SetReadyForTransition(bool isReady){}
	proto void SetVariable(string name, void value){}
	void InitGlobalData(DialogueGlobalData globalData){}
	void OnStart(IEntity pSpeaker, Dialogue dial){}
	void OnEnd(IEntity pSpeaker, Dialogue dial){}
	void OnUpdate(IEntity pSpeaker, Dialogue dial, float timeSlice, float timeInNode){}
	void OnInterrupt(IEntity pSpeaker, Dialogue dial){}
	void OnSkip(IEntity pSpeaker, Dialogue dial){}
	proto bool GetVariable(string name, out void value){}
	proto external ref Managed Clone(){}
};
