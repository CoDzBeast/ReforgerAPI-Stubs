// Auto-generated Enfusion stub. For IntelliSense only.

class ScriptBitSerializer
{
	proto bool Serialize(inout void data, int sizeInBits){}
	proto bool SerializeRplId(inout RplId val){}
	proto bool SerializeEntityId(inout EntityID val){}
	proto bool SerializeInt(inout int val){}
	proto bool SerializeIntRange(inout int val, int min, int max){}
	proto bool SerializeHalf(inout float val){}
	proto bool SerializeFloat01(inout float val){}
	proto bool SerializeRadian(inout float val){}
	proto bool SerializeQuaternion(inout float val[4]){}
	proto bool SerializeResourceName(inout ResourceName val){}
	proto bool SerializeString(inout string val){}
	proto native int Tell(){}
	bool SerializeBool(inout bool val){}
	bool SerializeFloat(inout float val){}
	bool SerializeVector(inout vector val){}
	proto external ref Managed Clone(){}
};
