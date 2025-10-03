// Auto-generated Enfusion stub. For IntelliSense only.

class ResourceManagerPlugin
{
	void OnRegisterResource(string absFileName, BaseContainer metaFile){}
	BuildResourceContext OnBuildResource(string absSrcFileName, string absDestFileName, BaseContainer metaFile, BaseContainer configuration, GeneratedResources generatedResources){}
	void OnRenameResource(string absFileNameOld, string absFileNameNew, BaseContainer metaFile){}
	string OnGetMaterialGenerateDir(string absModelPath){}
	string OnGetMaterialClassName(string absMaterialPath, GeneratedResources generatedResources){}
	void OnMaterialCreated(string absMaterialPath, BaseContainer materialSrc, GeneratedResources generatedResources){}
	void Run(){}
	void RunCommandline(){}
	void Configure(){}
	void OnResourceContextMenu(notnull array < ResourceName > resources){}
	proto external ref Managed Clone(){}
};
