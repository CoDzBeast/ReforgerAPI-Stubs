// Auto-generated Enfusion stub. For IntelliSense only.

class AIOrder
{
	proto external bool IsFinished(){}
	proto external string GetOrderTypeString(){}
	proto external EAIOrderType GetOrderType(){}
	proto external void SetOrderType(EAIOrderType type){}
	proto external void SetFlag(int fl){}
	proto external void ClearFlag(int fl){}
	proto external bool GetFlag(int fl){}
	proto external void SetText(string pText){}
	proto external string GetText(){}
	proto external vector GetPosition(){}
	proto external void SetPosition(vector pos){}
	proto external AIAgent GetSender(){}
	proto external void SetReceiver(AIAgent pReceiver){}
	proto external AIAgent GetReceiver(){}
	proto external IEntity GetObject(){}
	proto external void SetObject(IEntity obj){}
	void OnBroadcast(AIAgent pOwner){}
	void OnReceived(AIAgent pReceiver){}
	proto external ref Managed Clone(){}
};
