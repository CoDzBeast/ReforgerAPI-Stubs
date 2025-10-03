// Auto-generated Enfusion stub. For IntelliSense only.

class Curve3
{
	vector GetPoint(int pointIndex, int curveIndex){}
	void SetPointValue(int pointIndex, int curveIndex, float value){}
	proto native int Count(){}
	proto native bool IsEmpty(){}
	proto native void Clear(){}
	proto native void Compact(){}
	proto void Set(int n, T value){}
	proto int Find(T value){}
	proto bool Contains(T value){}
	proto T Get(int n){}
	proto int Insert(T value){}
	proto int InsertAt(T value, int index){}
	void InsertAll(notnull array < T > from){}
	proto native void Remove(int index){}
	proto native void RemoveOrdered(int index){}
	proto native void Resize(int newSize){}
	proto native void Reserve(int newSize){}
	proto native void Swap(notnull array < T > other){}
	proto native void Sort(bool reverse){}
	proto native bool IsIndexValid(int index){}
	proto int Copy(notnull array < T > from){}
	proto int Init(T init[]){}
	proto bool RemoveItem(T value){}
	proto bool RemoveItemOrdered(T value){}
	void Debug(){}
	int GetRandomIndex(){}
	T GetRandomElement(){}
	void SwapItems(int item1_index, int item2_index){}
};
