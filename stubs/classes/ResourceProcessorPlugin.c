// Auto-generated Enfusion stub. For IntelliSense only.

class ResourceProcessorPlugin
{
	void ResourceProcessorPlugin(){}
	bool OK(){}
	bool Cancel(){}
	bool TestAgainstFilter(string resource){}
	void Find(ResourceName resName, string filePath){}
	bool CheckContainersVar(string resource, notnull array < string > platformPrefixes, notnull array < BaseContainer > containers, string varName, DataVarType type){}
	bool Execute(){}
	override void Run(){}
	override void RunCommandline(){}
	void Configure(){}
	void OnResourceContextMenu(notnull array < ResourceName > resources){}
	proto external ref Managed Clone(){}
	static void ReportIssue(string resource, string issue){}
	static void FixIssue(string resource, BaseContainer pc, BaseContainer platform, string prefix, string varName){}
	static bool FixMeshObjectMetaFile(MetaFile meta, string absFileName){}
	static bool FixSoundMetaFile(MetaFile meta, string absFileName){}
	static bool FixParticleEffectMetaFile(MetaFile meta, string absFileName){}
	static bool IsMeshObject(string className){}
	static bool IsSound(string className){}
	static bool IsParticleEffect(string className){}
};
