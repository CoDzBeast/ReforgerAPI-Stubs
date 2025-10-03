// Auto-generated Enfusion stub. For IntelliSense only.

class ContainerSerializationSaveContext
{
	void ContainerSerializationSaveContext(bool skipEmptyObjects){}
	proto external BaseSerializationSaveContainer GetContainer(){}
	proto external void SetContainer(BaseSerializationSaveContainer container){}
	proto bool WriteValue(string name, void value){}
	proto external bool IsValid(){}
	proto external void EnableTypeDiscriminator(string fieldName){}
	proto external bool IsTypeDiscriminatorEnabled(){}
	proto external bool StartObject(string name){}
	proto external bool EndObject(){}
	proto external ref Managed Clone(){}
};
