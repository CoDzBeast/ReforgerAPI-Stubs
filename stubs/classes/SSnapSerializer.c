// Auto-generated Enfusion stub. For IntelliSense only.

class SSnapSerializer
{
	proto native int Seek(int posInBytes){}
	proto void SerializeBytes(inout void data, int sizeInBytes){}
	void SerializeBool(inout bool val){}
	void SerializeInt(inout int val){}
	void SerializeFloat(inout float val){}
	void SerializeVector(inout vector val){}
	proto void SerializeString(inout string val){}
	void EncodeBool(ScriptBitSerializer packet){}
	void DecodeBool(ScriptBitSerializer packet){}
	void EncodeInt(ScriptBitSerializer packet){}
	void DecodeInt(ScriptBitSerializer packet){}
	void EncodeFloat(ScriptBitSerializer packet){}
	void DecodeFloat(ScriptBitSerializer packet){}
	void EncodeVector(ScriptBitSerializer packet){}
	void DecodeVector(ScriptBitSerializer packet){}
	proto void EncodeString(ScriptBitSerializer packet){}
	proto void DecodeString(ScriptBitSerializer packet){}
	proto native bool Serialize(ScriptBitSerializer serializer, int sizeInBytes){}
	proto native int Tell(){}
	proto bool Compare(void data, int sizeInBytes){}
	bool CompareBool(bool val){}
	bool CompareInt(int val){}
	bool CompareFloat(float val){}
	bool CompareVector(vector val){}
	proto bool CompareString(string val){}
	proto native bool CompareSnapshots(SSnapSerializerBase snapshot, int sizeInBytes){}
	proto bool CompareStringSnapshots(SSnapSerializerBase snapshot){}
	proto external ref Managed Clone(){}
	static proto ref SSnapSerializer MakeWriter(SSnapshot snap){}
	static proto ref SSnapSerializer MakeReader(SSnapshot snap){}
};
