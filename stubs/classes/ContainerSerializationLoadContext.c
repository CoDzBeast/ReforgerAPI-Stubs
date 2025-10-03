// Auto-generated Enfusion stub. For IntelliSense only.

class ContainerSerializationLoadContext
{
	void ContainerSerializationLoadContext(bool skipEmptyObjects){}
	proto external BaseSerializationLoadContainer GetContainer(){}
	proto external void SetContainer(BaseSerializationLoadContainer container){}
	proto bool ReadValue(string name, out void value){}
	proto external bool IsValid(){}
	proto external void EnableTypeDiscriminator(string fieldName){}
	proto external bool IsTypeDiscriminatorEnabled(){}
	proto external bool StartObject(string name){}
	proto external bool EndObject(){}
	proto external ref Managed Clone(){}
};
