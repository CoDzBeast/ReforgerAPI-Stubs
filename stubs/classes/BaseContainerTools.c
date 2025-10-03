// Auto-generated Enfusion stub. For IntelliSense only.

class BaseContainerTools
{
	static proto bool WriteToWidget(BaseContainer cont, Widget w, string varName){}
	static proto bool ReadFromWidget(BaseContainer cont, Widget w, string varName){}
	static proto void WriteToInstance(notnull Class inst, BaseContainer src){}
	static proto void ReadFromInstance(notnull Class inst, BaseContainer src){}
	static proto ref Resource LoadContainer(ResourceName resourceName){}
	static proto ref Resource CreateContainer(string typeClass){}
	static proto bool SaveContainer(BaseContainer cont, ResourceName resourceName, string fileName){}
	static proto ref Resource CreateContainerFromInstance(notnull Managed instance){}
	static proto ref Managed CreateInstanceFromContainer(BaseContainer src){}
};
