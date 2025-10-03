// Auto-generated Enfusion stub. For IntelliSense only.

class TextureImportPlugin
{
	ref TextureTypes TextureImportPlugin.m_TextureTypes = new TextureTypes(){}
	bool IsImage(string className){}
	override void OnRegisterResource(string absFileName, BaseContainer metaFile){}
	override void OnRenameResource(string absFileNameOld, string absFileNameNew, BaseContainer metaFile){}
	override void Configure(){}
	void OkButton(){}
	BuildResourceContext OnBuildResource(string absSrcFileName, string absDestFileName, BaseContainer metaFile, BaseContainer configuration, GeneratedResources generatedResources){}
	string OnGetMaterialGenerateDir(string absModelPath){}
	string OnGetMaterialClassName(string absMaterialPath, GeneratedResources generatedResources){}
	void OnMaterialCreated(string absMaterialPath, BaseContainer materialSrc, GeneratedResources generatedResources){}
	void Run(){}
	void RunCommandline(){}
	void OnResourceContextMenu(notnull array < ResourceName > resources){}
	proto external ref Managed Clone(){}
	ref TextureTypes m_TextureTypes = new TextureTypes(){}
};
