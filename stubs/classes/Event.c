// Auto-generated Enfusion stub. For IntelliSense only.

class Event
{
	proto external int AddCallback(func fn){}
	proto external bool Remove(int callbackId){}
	proto external bool RemoveByOwner(Class owner){}
	proto external bool Emit(Managed caller){}
};
