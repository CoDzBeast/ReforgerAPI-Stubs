// Auto-generated Enfusion stub. For IntelliSense only.

class WorldSystemInfo
{
	proto external WorldSystemInfo RestoreDefaults(){}
	proto external WorldSystemInfo SetAbstract(bool value){}
	proto external WorldSystemInfo SetUnique(bool value){}
	proto external WorldSystemInfo SetLocation(ESystemLocation value){}
	proto external WorldSystemInfo AddPoint(ESystemPoint point){}
	proto external WorldSystemInfo RemovePoint(ESystemPoint point){}
	proto external WorldSystemInfo ClearPoints(){}
	proto external WorldSystemInfo AddController(TypeName controller){}
	proto external WorldSystemInfo RemoveController(TypeName controller){}
	proto external WorldSystemInfo ClearControllers(){}
	proto external WorldSystemInfo AddExecuteBefore(TypeName otherSystem, ESystemPoint point){}
	proto external WorldSystemInfo RemoveExecuteBefore(TypeName otherSystem, ESystemPoint point){}
	proto external WorldSystemInfo ClearExecuteBefore(){}
	proto external WorldSystemInfo AddExecuteAfter(TypeName otherSystem, ESystemPoint point){}
	proto external WorldSystemInfo RemoveExecuteAfter(TypeName otherSystem, ESystemPoint point){}
	proto external WorldSystemInfo ClearExecuteAfter(){}
	proto string ToString(){}
};
