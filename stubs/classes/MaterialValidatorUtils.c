// Auto-generated Enfusion stub. For IntelliSense only.

class MaterialValidatorUtils
{
	void CheckDependencies(BaseContainer mat, out bool issue){}
	map < string , ref array < string > > GetTextureConnections(){}
	void CheckSlots(string slot, string suffix){}
	void CheckDefaults(BaseContainer cont, out bool issue){}
	void GetValue(BaseContainer cont, string varName, out string value){}
	void CheckTextures(BaseContainer cont, out array < string > matTextures, out array < string > slots, bool checkSlot, out bool issue){}
	void CheckExtremes(BaseContainer cont, float min, float max, out bool issue){}
	void ValidateUVs(BaseContainer cont, float MinTiling, float MaxTiling, out bool issue){}
};
