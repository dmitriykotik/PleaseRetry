//========= Copyright (C) 2026, dmitriykotik. Released under the MIT License. ==//
// This file is part of PleaseRetryEmu, an open-source project. This software 
// is provided "AS IS", without warranty of any kind, express or implied, 
// including but not limited to the warranties of merchantability, fitness 
// for a particular purpose and noninfringement.
//
// LEGAL NOTICE: This software is an independent compatibility layer and is NOT 
// affiliated with, endorsed, or authorized by Valve Corporation. "Steam" and 
// "Steamworks" are registered trademarks of Valve Corporation. 
//
// Developed strictly for EDUCATIONAL, RESEARCH, and software preservation 
// purposes. The author holds NO LIABILITY for any misuse, legal consequences, 
// or third-party restrictions. All actions are performed at your own risk.
//=============================================================================//

#pragma once

#include "isteamremotestorage013.h"
#include "../../implementations/csteamremotestorage.h"

class CSteamRemoteStorage013 : public ISteamRemoteStorage013 {
private:
    CSteamRemoteStorage *m_pImpl;

public:
    explicit CSteamRemoteStorage013(CSteamRemoteStorage *pImpl) : m_pImpl(pImpl) {}

    bool FileWrite(const char *pchFile, const void *pvData, int32 cubData) override {
        return m_pImpl->FileWrite(pchFile, pvData, cubData);
    }

    int32 FileRead(const char *pchFile, void *pvData, int32 cubDataToRead) override {
        return m_pImpl->FileRead(pchFile, pvData, cubDataToRead);
    }

    SteamAPICall_t FileWriteAsync(const char *pchFile, const void *pvData, uint32 cubData) override {
        return m_pImpl->FileWriteAsync(pchFile, pvData, cubData);
    }

    SteamAPICall_t FileReadAsync(const char *pchFile, uint32 nOffset, uint32 cubToRead) override {
        return m_pImpl->FileReadAsync(pchFile, nOffset, cubToRead);
    }

    bool FileReadAsyncComplete(SteamAPICall_t hReadCall, void *pvBuffer, uint32 cubToRead) override {
        return m_pImpl->FileReadAsyncComplete(hReadCall, pvBuffer, cubToRead);
    }

    bool FileForget(const char *pchFile) override {
        return m_pImpl->FileForget(pchFile);
    }

    bool FileDelete(const char *pchFile) override {
        return m_pImpl->FileDelete(pchFile);
    }

    SteamAPICall_t FileShare(const char *pchFile) override {
        return m_pImpl->FileShare(pchFile);
    }

    bool SetSyncPlatforms(const char *pchFile, ERemoteStoragePlatform eRemoteStoragePlatform) override {
        return m_pImpl->SetSyncPlatforms(pchFile, eRemoteStoragePlatform);
    }

    UGCFileWriteStreamHandle_t FileWriteStreamOpen(const char *pchFile) override {
        return m_pImpl->FileWriteStreamOpen(pchFile);
    }

    bool FileWriteStreamWriteChunk(UGCFileWriteStreamHandle_t writeHandle, const void *pvData, int32 cubData) override {
        return m_pImpl->FileWriteStreamWriteChunk(writeHandle, pvData, cubData);
    }

    bool FileWriteStreamClose(UGCFileWriteStreamHandle_t writeHandle) override {
        return m_pImpl->FileWriteStreamClose(writeHandle);
    }

    bool FileWriteStreamCancel(UGCFileWriteStreamHandle_t writeHandle) override {
        return m_pImpl->FileWriteStreamCancel(writeHandle);
    }

    bool FileExists(const char *pchFile) override {
        return m_pImpl->FileExists(pchFile);
    }

    bool FilePersisted(const char *pchFile) override {
        return m_pImpl->FilePersisted(pchFile);
    }

    int32 GetFileSize(const char *pchFile) override {
        return m_pImpl->GetFileSize(pchFile);
    }

    int64 GetFileTimestamp(const char *pchFile) override {
        return m_pImpl->GetFileTimestamp(pchFile);
    }

    ERemoteStoragePlatform GetSyncPlatforms(const char *pchFile) override {
        return m_pImpl->GetSyncPlatforms(pchFile);
    }

    int32 GetFileCount() override {
        return m_pImpl->GetFileCount();
    }

    const char *GetFileNameAndSize(int iFile, int32 *pnFileSizeInBytes) override {
        return m_pImpl->GetFileNameAndSize(iFile, pnFileSizeInBytes);
    }

    bool GetQuota(int32 *pnTotalBytes, int32 *puAvailableBytes) override {
        return m_pImpl->GetQuota(pnTotalBytes, puAvailableBytes);
    }

    bool IsCloudEnabledForAccount() override {
        return m_pImpl->IsCloudEnabledForAccount();
    }

    bool IsCloudEnabledForApp() override {
        return m_pImpl->IsCloudEnabledForApp();
    }

    void SetCloudEnabledForApp(bool bEnabled) override {
        m_pImpl->SetCloudEnabledForApp(bEnabled);
    }

    SteamAPICall_t UGCDownload(UGCHandle_t hContent, uint32 unPriority) override {
        return m_pImpl->UGCDownload(hContent, unPriority);
    }

    bool GetUGCDownloadProgress(UGCHandle_t hContent, int32 *pnBytesDownloaded, int32 *pnBytesExpected) override {
        return m_pImpl->GetUGCDownloadProgress(hContent, pnBytesDownloaded, pnBytesExpected);
    }

    bool GetUGCDetails(UGCHandle_t hContent, AppId_t *pnAppID, char **ppchName, int32 *pnFileSizeInBytes, CSteamID *pSteamIDOwner) override {
        return m_pImpl->GetUGCDetails(hContent, pnAppID, ppchName, pnFileSizeInBytes, pSteamIDOwner);
    }

    int32 UGCRead(UGCHandle_t hContent, void *pvData, int32 cubDataToRead, uint32 cOffset, EUGCReadAction eAction) override {
        return m_pImpl->UGCRead(hContent, pvData, cubDataToRead, cOffset, eAction);
    }

    int32 GetCachedUGCCount() override {
        return m_pImpl->GetCachedUGCCount();
    }

    UGCHandle_t GetCachedUGCHandle(int32 iCachedContent) override {
        return m_pImpl->GetCachedUGCHandle(iCachedContent);
    }

    #if defined(_PS3) || defined(_SERVER)
    void GetFileListFromServer() override {
        m_pImpl->GetFileListFromServer();
    }
    #endif

    #if defined(_PS3) || defined(_SERVER)
    bool FileFetch(const char *pchFile) override {
        return m_pImpl->FileFetch(pchFile);
    }
    #endif

    #if defined(_PS3) || defined(_SERVER)
    bool FilePersist(const char *pchFile) override {
        return m_pImpl->FilePersist(pchFile);
    }
    #endif

    #if defined(_PS3) || defined(_SERVER)
    bool SynchronizeToClient() override {
        return m_pImpl->SynchronizeToClient();
    }
    #endif

    #if defined(_PS3) || defined(_SERVER)
    bool SynchronizeToServer() override {
        return m_pImpl->SynchronizeToServer();
    }
    #endif

    #if defined(_PS3) || defined(_SERVER)
    bool ResetFileRequestState() override {
        return m_pImpl->ResetFileRequestState();
    }
    #endif

    SteamAPICall_t PublishWorkshopFile(const char *pchFile, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t *pTags, EWorkshopFileType eWorkshopFileType) override {
        return m_pImpl->PublishWorkshopFile(pchFile, pchPreviewFile, nConsumerAppId, pchTitle, pchDescription, eVisibility, pTags, eWorkshopFileType);
    }

    PublishedFileUpdateHandle_t CreatePublishedFileUpdateRequest(PublishedFileId_t unPublishedFileId) override {
        return m_pImpl->CreatePublishedFileUpdateRequest(unPublishedFileId);
    }

    bool UpdatePublishedFileFile(PublishedFileUpdateHandle_t updateHandle, const char *pchFile) override {
        return m_pImpl->UpdatePublishedFileFile(updateHandle, pchFile);
    }

    bool UpdatePublishedFilePreviewFile(PublishedFileUpdateHandle_t updateHandle, const char *pchPreviewFile) override {
        return m_pImpl->UpdatePublishedFilePreviewFile(updateHandle, pchPreviewFile);
    }

    bool UpdatePublishedFileTitle(PublishedFileUpdateHandle_t updateHandle, const char *pchTitle) override {
        return m_pImpl->UpdatePublishedFileTitle(updateHandle, pchTitle);
    }

    bool UpdatePublishedFileDescription(PublishedFileUpdateHandle_t updateHandle, const char *pchDescription) override {
        return m_pImpl->UpdatePublishedFileDescription(updateHandle, pchDescription);
    }

    bool UpdatePublishedFileVisibility(PublishedFileUpdateHandle_t updateHandle, ERemoteStoragePublishedFileVisibility eVisibility) override {
        return m_pImpl->UpdatePublishedFileVisibility(updateHandle, eVisibility);
    }

    bool UpdatePublishedFileTags(PublishedFileUpdateHandle_t updateHandle, SteamParamStringArray_t *pTags) override {
        return m_pImpl->UpdatePublishedFileTags(updateHandle, pTags);
    }

    SteamAPICall_t CommitPublishedFileUpdate(PublishedFileUpdateHandle_t updateHandle) override {
        return m_pImpl->CommitPublishedFileUpdate(updateHandle);
    }

    SteamAPICall_t GetPublishedFileDetails(PublishedFileId_t unPublishedFileId, uint32 unMaxSecondsOld) override {
        return m_pImpl->GetPublishedFileDetails(unPublishedFileId, unMaxSecondsOld);
    }

    SteamAPICall_t DeletePublishedFile(PublishedFileId_t unPublishedFileId) override {
        return m_pImpl->DeletePublishedFile(unPublishedFileId);
    }

    SteamAPICall_t EnumerateUserPublishedFiles(uint32 unStartIndex) override {
        return m_pImpl->EnumerateUserPublishedFiles(unStartIndex);
    }

    SteamAPICall_t SubscribePublishedFile(PublishedFileId_t unPublishedFileId) override {
        return m_pImpl->SubscribePublishedFile(unPublishedFileId);
    }

    SteamAPICall_t EnumerateUserSubscribedFiles(uint32 unStartIndex) override {
        return m_pImpl->EnumerateUserSubscribedFiles(unStartIndex);
    }

    SteamAPICall_t UnsubscribePublishedFile(PublishedFileId_t unPublishedFileId) override {
        return m_pImpl->UnsubscribePublishedFile(unPublishedFileId);
    }

    bool UpdatePublishedFileSetChangeDescription(PublishedFileUpdateHandle_t updateHandle, const char *pchChangeDescription) override {
        return m_pImpl->UpdatePublishedFileSetChangeDescription(updateHandle, pchChangeDescription);
    }

    SteamAPICall_t GetPublishedItemVoteDetails(PublishedFileId_t unPublishedFileId) override {
        return m_pImpl->GetPublishedItemVoteDetails(unPublishedFileId);
    }

    SteamAPICall_t UpdateUserPublishedItemVote(PublishedFileId_t unPublishedFileId, bool bVoteUp) override {
        return m_pImpl->UpdateUserPublishedItemVote(unPublishedFileId, bVoteUp);
    }

    SteamAPICall_t GetUserPublishedItemVoteDetails(PublishedFileId_t unPublishedFileId) override {
        return m_pImpl->GetUserPublishedItemVoteDetails(unPublishedFileId);
    }

    SteamAPICall_t EnumerateUserSharedWorkshopFiles(CSteamID steamId, uint32 unStartIndex, SteamParamStringArray_t *pRequiredTags, SteamParamStringArray_t *pExcludedTags) override {
        return m_pImpl->EnumerateUserSharedWorkshopFiles(steamId, unStartIndex, pRequiredTags, pExcludedTags);
    }

    SteamAPICall_t PublishVideo(EWorkshopVideoProvider eVideoProvider, const char *pchVideoAccount, const char *pchVideoIdentifier, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t *pTags) override {
        return m_pImpl->PublishVideo(eVideoProvider, pchVideoAccount, pchVideoIdentifier, pchPreviewFile, nConsumerAppId, pchTitle, pchDescription, eVisibility, pTags);
    }

    SteamAPICall_t SetUserPublishedFileAction(PublishedFileId_t unPublishedFileId, EWorkshopFileAction eAction) override {
        return m_pImpl->SetUserPublishedFileAction(unPublishedFileId, eAction);
    }

    SteamAPICall_t EnumeratePublishedFilesByUserAction(EWorkshopFileAction eAction, uint32 unStartIndex) override {
        return m_pImpl->EnumeratePublishedFilesByUserAction(eAction, unStartIndex);
    }

    SteamAPICall_t EnumeratePublishedWorkshopFiles(EWorkshopEnumerationType eEnumerationType, uint32 unStartIndex, uint32 unCount, uint32 unDays, SteamParamStringArray_t *pTags, SteamParamStringArray_t *pUserTags) override {
        return m_pImpl->EnumeratePublishedWorkshopFiles(eEnumerationType, unStartIndex, unCount, unDays, pTags, pUserTags);
    }

    SteamAPICall_t UGCDownloadToLocation(UGCHandle_t hContent, const char *pchLocation, uint32 unPriority) override {
        return m_pImpl->UGCDownloadToLocation(hContent, pchLocation, unPriority);
    }

};
