// Auto-generated Enfusion stub. For IntelliSense only.

class TextureTypes
{
	void TextureTypes(){}
	TextureType FindTextureType(string absFileName){}
	TextureCheckResult DoChecks(TextureIssueOp op, ResourceName resourceName, notnull MetaFile meta){}
	TextureCheckResult CheckConfigurations(TextureIssueOp op, ResourceName resourceName, notnull MetaFile meta){}
	TextureCheckResult CheckAncestors(TextureIssueOp op, ResourceName resourceName, notnull MetaFile meta, notnull TextureType type){}
	TextureCheckResult CheckUnnecessarySettingInPc(TextureIssueOp op, ResourceName resourceName, notnull MetaFile meta){}
	TextureCheckResult CheckSuspiciousNonPcSetting(TextureIssueOp op, ResourceName resourceName, notnull MetaFile meta){}
	TextureCheckResult CheckWrongPropertyValues(TextureIssueOp op, ResourceName resourceName, notnull MetaFile meta, notnull TextureType type){}
};
