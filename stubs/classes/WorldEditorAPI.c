// Auto-generated Enfusion stub. For IntelliSense only.

class WorldEditorAPI
{
	proto external bool BeginEntityAction(string historyPointName, string historyPointIcon){}
	proto external bool EndEntityAction(string historyPointName){}
	proto external bool IsDoingEditAction(){}
	proto external bool BeginEditSequence(IEntitySource entSrc){}
	proto external bool EndEditSequence(IEntitySource entSrc){}
	proto external bool IsEditSequenceActive(IEntitySource entSrc){}
	proto external bool UndoOrRedoIsRestoring(){}
	proto external bool IsCreatingEntityInWindow(){}
	proto external bool IsModifyingData(){}
	proto external bool IsPrefabEditMode(){}
	proto external IEntity SourceToEntity(IEntitySource entSrc){}
	proto external IEntitySource EntityToSource(IEntity ent){}
	proto external IEntitySource FindEntityByName(string name){}
	proto external IEntitySource FindEntityByID(EntityID id){}
	proto external int GetEditorEntityCount(){}
	proto external IEntitySource GetEditorEntity(int index){}
	proto external bool ParentEntity(notnull IEntitySource parent, notnull IEntitySource child, bool transformChildToParentSpace){}
	proto external bool RemoveEntityFromParent(notnull IEntitySource child){}
	proto external IEntityComponentSource CreateComponent(IEntitySource owner, string className){}
	proto external bool DeleteComponent(IEntitySource owner, IEntityComponentSource component){}
	proto external int GetSelectedEntitiesCount(){}
	proto external IEntitySource GetSelectedEntity(int n){}
	proto external void ClearEntitySelection(){}
	proto external void RemoveFromEntitySelection(notnull IEntitySource ent){}
	proto external void SetPropertySelection(string id){}
	proto external void UpdateSelectionGui(){}
	proto external bool CreateEntityTemplate(IEntitySource entitySrc, string templateFileAbs){}
	proto external bool SaveEntityTemplate(IEntitySource tmpl){}
	proto external IEntitySource GetEntityUnderCursor(){}
	proto external bool RenameEntity(notnull IEntitySource ent, string newName){}
	proto external int GetCurrentSubScene(){}
	proto external int GetNumSubScenes(){}
	proto external int GetScreenWidth(){}
	proto external int GetScreenHeight(){}
	proto external int GetMousePosX(bool clamped){}
	proto external int GetMousePosY(bool clamped){}
	proto external void ToggleGeneratorEvents(bool isEnabled){}
	proto external bool AreGeneratorEventsEnabled(){}
	proto external void ModifyHeightMap(float xWorldPos, float zWorldPos, FilterMorphOperation operation, notnull TerrainToolDesc toolDesc, FilterMorphShape shape, FilterMorphLerpFunc interpFunc){}
	proto external void ModifyHeightMapUserShape(float xWorldPos, float zWorldPos, FilterMorphOperation operation, notnull TerrainToolDesc toolDesc, array < float > userShape, UserShapeFilter userShapeFilter){}
	proto external void ModifyLayers(float xWorldPos, float zWorldPos, FilterMorphOperation operation, notnull TerrainToolDesc toolDesc, FilterMorphShape shape, FilterMorphLerpFunc interpFunc){}
	proto external void ModifyLayersUserShape(float xWorldPos, float zWorldPos, FilterMorphOperation operation, notnull TerrainToolDesc toolDesc, array < float > userShape, UserShapeFilter userShapeFilter){}
	proto external bool BeginTerrainAction(TerrainToolType toolType, string historyPointName, string historyPointIcon){}
	proto external void EndTerrainAction(string historyPointName){}
	proto external float GetTerrainSurfaceY(float x, float z){}
	proto external bool SetVariableValue(notnull BaseContainer topLevel, array < ref ContainerIdPathEntry > containerIdPath, string key, string value){}
	proto external bool ClearVariableValue(notnull BaseContainer topLevel, array < ref ContainerIdPathEntry > containerIdPath, string key){}
	proto external bool CreateObjectVariableMember(notnull BaseContainer topLevel, array < ref ContainerIdPathEntry > containerIdPath, string key, string baseClassName){}
	proto external bool CreateObjectArrayVariableMember(notnull BaseContainer topLevel, array < ref ContainerIdPathEntry > containerIdPath, string key, string baseClassName, int memberIndex){}
	proto external bool RemoveObjectArrayVariableMember(notnull BaseContainer topLevel, array < ref ContainerIdPathEntry > containerIdPath, string key, int memberIndex){}
	proto external int ShowItemListDialog(string title, string message, int width, int height, notnull array < string > items, notnull out array < int > selectedItems, int currentItem){}
	proto external bool AddPrefabMembers(IEntitySource prefabMember, notnull array < IEntitySource > members){}
	proto external bool RemovePrefabMembers(notnull array < IEntitySource > members){}
	proto external bool MoveEntitiesToPrefab(IEntitySource newParentInMap, IEntitySource newParentInPrefab, notnull array < IEntitySource > entitiesInMap){}
	proto external string GetCurrentToolName(){}
	proto external BaseWorld GetWorld(){}
	proto external string CreateSubsceneLayer(int subScene, string name, string parentPath){}
	proto external string CreateSubsceneFolder(int subScene, string name, string parentPath){}
	proto external bool RenameSubsceneFolder(int subScene, string itemPath, string newItemName){}
	proto external bool DeleteSubsceneFolder(int subScene, string itemPath){}
	proto external bool SetSubsceneFolderParent(int subScene, string itemPath, string parentPath){}
	proto external void GetSubsceneFolders(int subscene, out notnull array < string > outItemPaths){}
	proto external bool SetEntitySubsceneLayer(int subScene, IEntitySource pEntitySource, string itemPath){}
	proto external string GetEntitySubsceneLayer(int subScene, IEntitySource pEntitySource){}
	proto external string GetActiveSubsceneLayer(int subScene){}
	proto external void SetActiveSubsceneLayer(int subScene, string layerPath){}
	proto external int GetSubsceneLayerId(int subscene, string layerPath){}
	proto external string GetSubsceneLayerPath(int subscene, int layerId){}
	proto external bool IsSubsceneLayerVisible(int subscene, string layerPath){}
	proto external bool IsEntityLayerVisible(int subscene, int layerId){}
	proto external int GetCurrentEntityLayerId(){}
};
