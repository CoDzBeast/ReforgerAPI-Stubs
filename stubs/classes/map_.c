// Auto-generated Enfusion stub. For IntelliSense only.

class map<
{
	proto native int Count(){}
	proto native bool IsEmpty(){}
	proto native void Clear(){}
	proto TValue Get(TKey key){}
	proto bool Find(TKey key, out TValue val){}
	proto TValue GetElement(int index){}
	proto TKey GetKey(int i){}
	proto void Set(TKey key, TValue value){}
	proto bool Remove(TKey key){}
	proto bool Take(TKey key, out TValue value){}
	proto bool RemoveElement(int i){}
	proto bool Contains(TKey key){}
	proto bool Insert(TKey key, TValue value){}
	proto int Copy(map < TKey, TValue > from){}
	bool ReplaceKey(TKey old_key, TKey new_key){}
	TKey GetKeyByValue(TValue value){}
	proto native MapIterator Begin(){}
	proto native MapIterator End(){}
	proto native MapIterator Next(MapIterator it){}
	proto TKey GetIteratorKey(MapIterator it){}
	proto TValue GetIteratorElement(MapIterator it){}
	proto external ref Managed Clone(){}
};
