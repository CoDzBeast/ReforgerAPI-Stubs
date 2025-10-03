// Auto-generated Enfusion stub. For IntelliSense only.

class WorldSaveItem
{
	proto external void Save(notnull WorldSaveManifest manifest){}
	proto external int CreatedAt(){}
	proto external void FillManifest(out notnull WorldSaveManifest manifest){}
	proto external WorldSaveItem UploadWorldSave(notnull WorldSaveManifest manifest, BackendCallback pCallback){}
	proto external int SaveJPEG(PixelRawData pData, int iWidth, int iHeight, int iQuality, int iChannels, bool bPreview){}
	proto external EWorkshopItemType GetType(){}
	proto external string GetBackendEnv(){}
	proto external bool IsLoaded(){}
	proto external bool IsReadyToRun(){}
	proto external void Enable(bool enable){}
	proto external bool IsEnabled(){}
	proto external int GetAccessState(){}
	proto external bool IsUnlisted(){}
	proto external int GetTimeSinceLastPlay(){}
	proto external int GetTimeSinceFirstDownload(){}
	proto external void NotifyPlay(){}
	proto external bool IsSubscribed(){}
	proto external void Subscribe(BackendCallback callback){}
	proto external void Unsubscribe(BackendCallback callback){}
	proto external bool IsFavorite(){}
	proto external void SetFavorite(BackendCallback pCallback, bool isFavorite){}
	proto external bool IsAuthor(){}
	proto external WorkshopAuthor Author(){}
	proto external bool IsContributor(){}
	proto external int Contributors(out notnull array < WorkshopAuthor > outContributors){}
	proto external string License(){}
	proto external string LicenseText(){}
	proto external void Report(EWorkshopReportType eReport, string sDesc, BackendCallback pCallback){}
	proto external void LoadReport(BackendCallback pCallback){}
	proto external void CancelReport(BackendCallback pCallback){}
	proto external EWorkshopReportType GetReportType(){}
	proto external string GetReportDescription(){}
	proto external void Rate(bool bUpvote, BackendCallback pCallback){}
	proto external void ResetRating(BackendCallback pCallback){}
	proto external bool IsRatingSet(){}
	proto external bool MyRating(){}
	proto external int RatingCount(){}
	proto external float AverageRating(){}
	proto external int GetTags(out notnull array < WorkshopTag > items){}
	proto external bool HasAnyTag(notnull array < WorkshopTag > tags){}
	proto external int Gallery(out notnull array < BackendImage > images){}
	proto external bool EnoughLocalSpace(){}
	proto external void VerifyIntegrity(BackendCallback pCallback){}
	proto external void RepairIntegrity(BackendCallback pCallback){}
	proto external bool IsVerificationRunning(){}
	proto external int GetVerificationProgress(){}
	proto external string Id(){}
	proto external string Summary(){}
	proto external BackendImage Thumbnail(){}
	proto external void AskDetail(notnull BackendCallback pCallback){}
	proto external void LoadDependencies(BackendCallback pCallback, notnull Revision pRevision){}
	proto external void LoadScenarios(BackendCallback pCallback, notnull Revision pRevision){}
	proto external void LoadChangelog(BackendCallback pCallback, notnull Revision pRevision){}
	proto external void Download(BackendCallback pCallback, Revision pRevision){}
	proto external void PauseDownload(BackendCallback pCallback){}
	proto external void ResumeDownload(BackendCallback pCallback){}
	proto external void Cancel(BackendCallback pCallback){}
	proto external void DeleteLocally(){}
	proto external void DeleteDownloadProgress(){}
	proto external void DeleteOnline(BackendCallback pCallback){}
	proto external bool HasLatestVersion(){}
	proto external Revision GetLatestRevision(){}
	proto external Revision GetActiveRevision(){}
	proto external Revision GetPendingDownload(){}
	proto external Revision GetDownloadingRevision(){}
	proto external Revision GetLocalRevision(){}
	proto external int GetRevisions(out notnull array < Revision > revisions){}
	proto external float GetProgress(){}
	proto external float GetProcessingProgress(){}
	proto external bool IsProcessing(){}
	proto external bool IsProcessed(){}
	proto external int GetStateFlags(){}
	proto external int GetScriptFlag(){}
	proto external void SetScriptFlag(int iFlag){}
	proto external void ClearScriptFlag(int iFlag){}
	proto external string Name(){}
	proto external string Description(){}
	proto external ref Managed Clone(){}
	static proto WorldSaveItem CreateLocalWorldSave(notnull WorldSaveManifest manifest){}
	static proto void SetThumbnailGridScale(int iWidth){}
};
