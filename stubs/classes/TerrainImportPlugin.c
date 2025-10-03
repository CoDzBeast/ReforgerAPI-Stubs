// Auto-generated Enfusion stub. For IntelliSense only.

class TerrainImportPlugin
{
	override void OnRegisterResource(string absFileName, BaseContainer metaFile){}
	void SetConfig(BaseContainer cfg, string field, ResourceName configPath){}
	override void Configure(){}
	void OkButton(){}
	BuildResourceContext OnBuildResource(string absSrcFileName, string absDestFileName, BaseContainer metaFile, BaseContainer configuration, GeneratedResources generatedResources){}
	void OnRenameResource(string absFileNameOld, string absFileNameNew, BaseContainer metaFile){}
	string OnGetMaterialGenerateDir(string absModelPath){}
	string OnGetMaterialClassName(string absMaterialPath, GeneratedResources generatedResources){}
	void OnMaterialCreated(string absMaterialPath, BaseContainer materialSrc, GeneratedResources generatedResources){}
	void Run(){}
	void RunCommandline(){}
	void OnResourceContextMenu(notnull array < ResourceName > resources){}
	proto external ref Managed Clone(){}
};
