// Auto-generated Enfusion stub. For IntelliSense only.

class DownloadableItem
{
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
};
