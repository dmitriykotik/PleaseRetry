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

#include "isteamremotestorage.h"

class CEmuContext;

class CSteamRemoteStorage {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamRemoteStorage(CEmuContext *pContext) : m_pContext(pContext) {}

    bool FileWrite(const char *pchFile, const void *pvData, int32 cubData);
    int32 GetFileSize(const char *pchFile);
    int32 FileRead(const char *pchFile, void *pvData, int32 cubDataToRead);
    bool FileExists(const char *pchFile);
    bool FileDelete(const char *pchFile);
    int32 GetFileCount();
    const char *GetFileNameAndSize(int iFile, int32 *pnFileSizeInBytes);
    bool GetQuota(int32 *pnTotalBytes, int32 *puAvailableBytes);
    bool FileForget(const char *pchFile);
    SteamAPICall_t FileShare(const char *pchFile);
    bool FilePersisted(const char *pchFile);
    int64 GetFileTimestamp(const char *pchFile);
    bool IsCloudEnabledForAccount();
    bool IsCloudEnabledForApp();
    void SetCloudEnabledForApp(bool bEnabled);
    SteamAPICall_t UGCDownload(UGCHandle_t hContent);
    bool GetUGCDetails(UGCHandle_t hContent, AppId_t *pnAppID, char **ppchName, int32 *pnFileSizeInBytes, CSteamID *pSteamIDOwner);
    int32 UGCRead(UGCHandle_t hContent, void *pvData, int32 cubDataToRead);
    int32 GetCachedUGCCount();
    UGCHandle_t GetCachedUGCHandle(int32 iCachedContent);
    bool SetSyncPlatforms(const char *pchFile, ERemoteStoragePlatform eRemoteStoragePlatform);
    ERemoteStoragePlatform GetSyncPlatforms(const char *pchFile);
    #if defined(_PS3) || defined(_SERVER)
    void GetFileListFromServer();
    #endif
    #if defined(_PS3) || defined(_SERVER)
    bool FileFetch(const char *pchFile);
    #endif
    #if defined(_PS3) || defined(_SERVER)
    bool FilePersist(const char *pchFile);
    #endif
    #if defined(_PS3) || defined(_SERVER)
    bool SynchronizeToClient();
    #endif
    #if defined(_PS3) || defined(_SERVER)
    bool SynchronizeToServer();
    #endif
    #if defined(_PS3) || defined(_SERVER)
    bool ResetFileRequestState();
    #endif
    SteamAPICall_t PublishFile(const char *pchFile, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t *pTags);
    SteamAPICall_t PublishWorkshopFile(const char *pchFile, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, SteamParamStringArray_t *pTags);
    SteamAPICall_t UpdatePublishedFile(RemoteStorageUpdatePublishedFileRequest_t updatePublishedFileRequest);
    SteamAPICall_t GetPublishedFileDetails(PublishedFileId_t unPublishedFileId);
    SteamAPICall_t DeletePublishedFile(PublishedFileId_t unPublishedFileId);
    SteamAPICall_t EnumerateUserPublishedFiles(uint32 unStartIndex);
    SteamAPICall_t SubscribePublishedFile(PublishedFileId_t unPublishedFileId);
    SteamAPICall_t EnumerateUserSubscribedFiles(uint32 unStartIndex);
    SteamAPICall_t UnsubscribePublishedFile(PublishedFileId_t unPublishedFileId);
    bool GetUGCDownloadProgress(UGCHandle_t hContent, int32 *pnBytesDownloaded, int32 *pnBytesExpected);
    SteamAPICall_t PublishWorkshopFile(const char *pchFile, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t *pTags, EWorkshopFileType eWorkshopFileType);
    PublishedFileUpdateHandle_t CreatePublishedFileUpdateRequest(PublishedFileId_t unPublishedFileId);
    bool UpdatePublishedFileFile(PublishedFileUpdateHandle_t updateHandle, const char *pchFile);
    bool UpdatePublishedFilePreviewFile(PublishedFileUpdateHandle_t updateHandle, const char *pchPreviewFile);
    bool UpdatePublishedFileTitle(PublishedFileUpdateHandle_t updateHandle, const char *pchTitle);
    bool UpdatePublishedFileDescription(PublishedFileUpdateHandle_t updateHandle, const char *pchDescription);
    bool UpdatePublishedFileVisibility(PublishedFileUpdateHandle_t updateHandle, ERemoteStoragePublishedFileVisibility eVisibility);
    bool UpdatePublishedFileTags(PublishedFileUpdateHandle_t updateHandle, SteamParamStringArray_t *pTags);
    SteamAPICall_t CommitPublishedFileUpdate(PublishedFileUpdateHandle_t updateHandle);
    bool UpdatePublishedFileSetChangeDescription(PublishedFileUpdateHandle_t updateHandle, const char *pchChangeDescription);
    SteamAPICall_t GetPublishedItemVoteDetails(PublishedFileId_t unPublishedFileId);
    SteamAPICall_t UpdateUserPublishedItemVote(PublishedFileId_t unPublishedFileId, bool bVoteUp);
    SteamAPICall_t GetUserPublishedItemVoteDetails(PublishedFileId_t unPublishedFileId);
    SteamAPICall_t EnumerateUserSharedWorkshopFiles(CSteamID steamId, uint32 unStartIndex, SteamParamStringArray_t *pRequiredTags, SteamParamStringArray_t *pExcludedTags);
    SteamAPICall_t PublishVideo(const char *pchVideoURL, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t *pTags);
    SteamAPICall_t SetUserPublishedFileAction(PublishedFileId_t unPublishedFileId, EWorkshopFileAction eAction);
    SteamAPICall_t EnumeratePublishedFilesByUserAction(EWorkshopFileAction eAction, uint32 unStartIndex);
    SteamAPICall_t EnumeratePublishedWorkshopFiles(EWorkshopEnumerationType eEnumerationType, uint32 unStartIndex, uint32 unCount, uint32 unDays, SteamParamStringArray_t *pTags, SteamParamStringArray_t *pUserTags);
    SteamAPICall_t PublishVideo(EWorkshopVideoProvider eVideoProvider, const char *pchVideoAccount, const char *pchVideoIdentifier, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t *pTags);
    UGCFileWriteStreamHandle_t FileWriteStreamOpen(const char *pchFile);
    bool FileWriteStreamWriteChunk(UGCFileWriteStreamHandle_t writeHandle, const void *pvData, int32 cubData);
    bool FileWriteStreamClose(UGCFileWriteStreamHandle_t writeHandle);
    bool FileWriteStreamCancel(UGCFileWriteStreamHandle_t writeHandle);
    int32 UGCRead(UGCHandle_t hContent, void *pvData, int32 cubDataToRead, uint32 cOffset);
    SteamAPICall_t UGCDownload(UGCHandle_t hContent, uint32 unPriority);
    SteamAPICall_t UGCDownloadToLocation(UGCHandle_t hContent, const char *pchLocation, uint32 unPriority);
    SteamAPICall_t GetPublishedFileDetails(PublishedFileId_t unPublishedFileId, uint32 unMaxSecondsOld);
    int32 UGCRead(UGCHandle_t hContent, void *pvData, int32 cubDataToRead, uint32 cOffset, EUGCReadAction eAction);
    SteamAPICall_t FileWriteAsync(const char *pchFile, const void *pvData, uint32 cubData);
    SteamAPICall_t FileReadAsync(const char *pchFile, uint32 nOffset, uint32 cubToRead);
    bool FileReadAsyncComplete(SteamAPICall_t hReadCall, void *pvBuffer, uint32 cubToRead);
    bool GetQuota(uint64 *pnTotalBytes, uint64 *puAvailableBytes);
    int32 GetLocalFileChangeCount();
    const char *GetLocalFileChange(int iFile, ERemoteStorageLocalFileChange *pEChangeType, ERemoteStorageFilePathType *pEFilePathType);
    bool BeginFileWriteBatch();
    bool EndFileWriteBatch();
};
