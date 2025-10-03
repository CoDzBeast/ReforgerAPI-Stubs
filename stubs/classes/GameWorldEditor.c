// Auto-generated Enfusion stub. For IntelliSense only.

class GameWorldEditor
{
	proto external WorldEditorAPI GetEditorAPI(){}
	proto external bool SaveWorld(){}
	proto external bool SaveWorldAs(string savePath, bool overridePath){}
	proto external void Undo(){}
	proto external void Redo(){}
	proto external bool SwitchToGameMode(){}
	proto external void SwitchToEditMode(){}
	proto external ref Managed Clone(){}
};
