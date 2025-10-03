// Auto-generated Enfusion stub. For IntelliSense only.

class ResourceImportPlugin
{
	void ResourceImportPlugin(){}
	override string OnGetMaterialGenerateDir(string absModelPath){}
	override void OnRegisterResource(string absFileName, BaseContainer metaFile){}
	override void Configure(){}
	void OkButton(){}
	BuildResourceContext OnBuildResource(string absSrcFileName, string absDestFileName, BaseContainer metaFile, BaseContainer configuration, GeneratedResources generatedResources){}
	void OnRenameResource(string absFileNameOld, string absFileNameNew, BaseContainer metaFile){}
	string OnGetMaterialClassName(string absMaterialPath, GeneratedResources generatedResources){}
	void OnMaterialCreated(string absMaterialPath, BaseContainer materialSrc, GeneratedResources generatedResources){}
	void Run(){}
	void RunCommandline(){}
	void OnResourceContextMenu(notnull array < ResourceName > resources){}
	proto external ref Managed Clone(){}
};
