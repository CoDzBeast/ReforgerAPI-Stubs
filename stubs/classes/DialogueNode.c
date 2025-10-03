// Auto-generated Enfusion stub. For IntelliSense only.

class DialogueNode
{
	proto external DialogueData FindDataOfType(TypeName type){}
	proto external IEntity GetSpeaker(){}
	proto external bool AutoContinueEnabled(){}
	void OnStart(Dialogue dial){}
	void OnStartAt(Dialogue dial, float startTime){}
	void OnEnd(Dialogue dial){}
	void OnInterrupt(){}
	void OnSkip(Dialogue dial){}
};
