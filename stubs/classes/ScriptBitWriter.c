// Auto-generated Enfusion stub. For IntelliSense only.

class ScriptBitWriter
{
	proto void Write(void src, int sizeInBits){}
	proto void WriteRplId(RplId val){}
	proto void WriteEntityId(EntityID val){}
	proto void WriteInt(int val){}
	proto void WriteIntRange(int val, int min, int max){}
	proto void WriteHalf(float val){}
	proto void WriteFloat01(float val){}
	proto void WriteRadian(float val){}
	proto void WriteQuaternion(float val[4]){}
	proto void WriteResourceName(ResourceName val){}
	proto void WriteString(string val){}
	proto native int Tell(){}
	void WriteBool(bool val){}
	void WriteFloat(float val){}
	void WriteVector(vector val){}
	proto external ref Managed Clone(){}
};
