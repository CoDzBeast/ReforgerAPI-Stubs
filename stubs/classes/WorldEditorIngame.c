// Auto-generated Enfusion stub. For IntelliSense only.

class WorldEditorIngame
{
	proto native bool LoadWorld(string worldFilePath){}
	proto native bool SaveWorld(){}
	proto native void SetMoveTool(){}
	proto native void SetRotateTool(){}
	proto native void SetScaleTool(){}
	proto native bool Undo(){}
	proto native bool Redo(){}
	proto native void Update(float tDelta){}
	proto native void Init(notnull RenderTargetWidget mainWindow){}
	proto native void Cleanup(){}
	proto native WorldEditorAPI GetAPI(){}
};
