// Auto-generated Enfusion stub. For IntelliSense only.

class ComplexType
{
	static bool Extract(ComplexType instance, ScriptCtx ctx, SSnapSerializerBase snapshot){}
	static bool Inject(SSnapSerializerBase snapshot, ScriptCtx ctx, ComplexType instance){}
	static void Encode(SSnapSerializerBase snapshot, ScriptCtx ctx, ScriptBitSerializer packet){}
	static bool Decode(ScriptBitSerializer packet, ScriptCtx ctx, SSnapSerializerBase snapshot){}
	static bool SnapCompare(SSnapSerializerBase lhs, SSnapSerializerBase rhs, ScriptCtx ctx){}
	static bool PropCompare(ComplexType instance, SSnapSerializerBase snapshot, ScriptCtx ctx){}
	static void EncodeDelta(SSnapSerializerBase oldSnapshot, SSnapSerializerBase newSnapshot, ScriptCtx ctx, ScriptBitSerializer packet){}
	static void DecodeDelta(ScriptBitSerializer packet, ScriptCtx ctx, SSnapSerializerBase oldSnapshot, SSnapSerializerBase newSnapshot){}
};
