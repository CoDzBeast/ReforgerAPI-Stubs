// Auto-generated Enfusion stub. For IntelliSense only.

class ScriptBitReader
{
	proto bool Read(out void dst, int sizeInBits){}
	proto bool ReadRplId(out RplId val){}
	proto bool ReadEntityId(out EntityID val){}
	proto bool ReadInt(out int val){}
	proto bool ReadIntRange(out int val, int min, int max){}
	proto bool ReadHalf(out float val){}
	proto bool ReadFloat01(out float val){}
	proto bool ReadRadian(out float val){}
	proto bool ReadQuaternion(out float val[4]){}
	proto bool ReadResourceName(out ResourceName val){}
	proto bool ReadString(out string val){}
	proto native int Tell(){}
	bool ReadBool(out bool val){}
	bool ReadFloat(out float val){}
	bool ReadVector(out vector val){}
	proto external ref Managed Clone(){}
};
