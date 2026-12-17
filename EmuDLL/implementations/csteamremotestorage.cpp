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

#include "csteamremotestorage.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

bool CSteamRemoteStorage::FileWrite(const char *pchFile, const void *pvData, int32 cubData) {
    PR_LOG("Called stub");
    return false;
}

int32 CSteamRemoteStorage::GetFileSize(const char *pchFile) {
    PR_LOG("Called stub");
    return static_cast<int32>(0);
}

int32 CSteamRemoteStorage::FileRead(const char *pchFile, void *pvData, int32 cubDataToRead) {
    PR_LOG("Called stub");
    return static_cast<int32>(0);
}

bool CSteamRemoteStorage::FileExists(const char *pchFile) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemoteStorage::FileDelete(const char *pchFile) {
    PR_LOG("Called stub");
    return false;
}

int32 CSteamRemoteStorage::GetFileCount() {
    PR_LOG("Called stub");
    return static_cast<int32>(0);
}

const char *CSteamRemoteStorage::GetFileNameAndSize(int iFile, int32 *pnFileSizeInBytes) {
    PR_LOG("Called stub");
    return "";
}

bool CSteamRemoteStorage::GetQuota(int32 *pnTotalBytes, int32 *puAvailableBytes) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemoteStorage::FileForget(const char *pchFile) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamRemoteStorage::FileShare(const char *pchFile) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamRemoteStorage::FilePersisted(const char *pchFile) {
    PR_LOG("Called stub");
    return false;
}

int64 CSteamRemoteStorage::GetFileTimestamp(const char *pchFile) {
    PR_LOG("Called stub");
    return static_cast<int64>(0);
}

bool CSteamRemoteStorage::IsCloudEnabledForAccount() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemoteStorage::IsCloudEnabledForApp() {
    PR_LOG("Called stub");
    return false;
}

void CSteamRemoteStorage::SetCloudEnabledForApp(bool bEnabled) {
    PR_LOG("Called stub");
}

SteamAPICall_t CSteamRemoteStorage::UGCDownload(UGCHandle_t hContent) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamRemoteStorage::GetUGCDetails(UGCHandle_t hContent, AppId_t *pnAppID, char **ppchName, int32 *pnFileSizeInBytes, CSteamID *pSteamIDOwner) {
    PR_LOG("Called stub");
    return false;
}

int32 CSteamRemoteStorage::UGCRead(UGCHandle_t hContent, void *pvData, int32 cubDataToRead) {
    PR_LOG("Called stub");
    return static_cast<int32>(0);
}

int32 CSteamRemoteStorage::GetCachedUGCCount() {
    PR_LOG("Called stub");
    return static_cast<int32>(0);
}

UGCHandle_t CSteamRemoteStorage::GetCachedUGCHandle(int32 iCachedContent) {
    PR_LOG("Called stub");
    return static_cast<UGCHandle_t>(0);
}

bool CSteamRemoteStorage::SetSyncPlatforms(const char *pchFile, ERemoteStoragePlatform eRemoteStoragePlatform) {
    PR_LOG("Called stub");
    return false;
}

ERemoteStoragePlatform CSteamRemoteStorage::GetSyncPlatforms(const char *pchFile) {
    PR_LOG("Called stub");
    return static_cast<ERemoteStoragePlatform>(0);
}

#if defined(_PS3) || defined(_SERVER)
void CSteamRemoteStorage::GetFileListFromServer() {
    PR_LOG("Called stub");
}

#endif

#if defined(_PS3) || defined(_SERVER)
bool CSteamRemoteStorage::FileFetch(const char *pchFile) {
    PR_LOG("Called stub");
    return false;
}

#endif

#if defined(_PS3) || defined(_SERVER)
bool CSteamRemoteStorage::FilePersist(const char *pchFile) {
    PR_LOG("Called stub");
    return false;
}

#endif

#if defined(_PS3) || defined(_SERVER)
bool CSteamRemoteStorage::SynchronizeToClient() {
    PR_LOG("Called stub");
    return false;
}

#endif

#if defined(_PS3) || defined(_SERVER)
bool CSteamRemoteStorage::SynchronizeToServer() {
    PR_LOG("Called stub");
    return false;
}

#endif

#if defined(_PS3) || defined(_SERVER)
bool CSteamRemoteStorage::ResetFileRequestState() {
    PR_LOG("Called stub");
    return false;
}

#endif

SteamAPICall_t CSteamRemoteStorage::PublishFile(const char *pchFile, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t *pTags) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::PublishWorkshopFile(const char *pchFile, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, SteamParamStringArray_t *pTags) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::UpdatePublishedFile(RemoteStorageUpdatePublishedFileRequest_t updatePublishedFileRequest) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::GetPublishedFileDetails(PublishedFileId_t unPublishedFileId) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::DeletePublishedFile(PublishedFileId_t unPublishedFileId) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::EnumerateUserPublishedFiles(uint32 unStartIndex) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::SubscribePublishedFile(PublishedFileId_t unPublishedFileId) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::EnumerateUserSubscribedFiles(uint32 unStartIndex) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::UnsubscribePublishedFile(PublishedFileId_t unPublishedFileId) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamRemoteStorage::GetUGCDownloadProgress(UGCHandle_t hContent, int32 *pnBytesDownloaded, int32 *pnBytesExpected) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamRemoteStorage::PublishWorkshopFile(const char *pchFile, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t *pTags, EWorkshopFileType eWorkshopFileType) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

PublishedFileUpdateHandle_t CSteamRemoteStorage::CreatePublishedFileUpdateRequest(PublishedFileId_t unPublishedFileId) {
    PR_LOG("Called stub");
    return static_cast<PublishedFileUpdateHandle_t>(0);
}

bool CSteamRemoteStorage::UpdatePublishedFileFile(PublishedFileUpdateHandle_t updateHandle, const char *pchFile) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemoteStorage::UpdatePublishedFilePreviewFile(PublishedFileUpdateHandle_t updateHandle, const char *pchPreviewFile) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemoteStorage::UpdatePublishedFileTitle(PublishedFileUpdateHandle_t updateHandle, const char *pchTitle) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemoteStorage::UpdatePublishedFileDescription(PublishedFileUpdateHandle_t updateHandle, const char *pchDescription) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemoteStorage::UpdatePublishedFileVisibility(PublishedFileUpdateHandle_t updateHandle, ERemoteStoragePublishedFileVisibility eVisibility) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemoteStorage::UpdatePublishedFileTags(PublishedFileUpdateHandle_t updateHandle, SteamParamStringArray_t *pTags) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamRemoteStorage::CommitPublishedFileUpdate(PublishedFileUpdateHandle_t updateHandle) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamRemoteStorage::UpdatePublishedFileSetChangeDescription(PublishedFileUpdateHandle_t updateHandle, const char *pchChangeDescription) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamRemoteStorage::GetPublishedItemVoteDetails(PublishedFileId_t unPublishedFileId) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::UpdateUserPublishedItemVote(PublishedFileId_t unPublishedFileId, bool bVoteUp) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::GetUserPublishedItemVoteDetails(PublishedFileId_t unPublishedFileId) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::EnumerateUserSharedWorkshopFiles(CSteamID steamId, uint32 unStartIndex, SteamParamStringArray_t *pRequiredTags, SteamParamStringArray_t *pExcludedTags) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::PublishVideo(const char *pchVideoURL, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t *pTags) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::SetUserPublishedFileAction(PublishedFileId_t unPublishedFileId, EWorkshopFileAction eAction) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::EnumeratePublishedFilesByUserAction(EWorkshopFileAction eAction, uint32 unStartIndex) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::EnumeratePublishedWorkshopFiles(EWorkshopEnumerationType eEnumerationType, uint32 unStartIndex, uint32 unCount, uint32 unDays, SteamParamStringArray_t *pTags, SteamParamStringArray_t *pUserTags) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::PublishVideo(EWorkshopVideoProvider eVideoProvider, const char *pchVideoAccount, const char *pchVideoIdentifier, const char *pchPreviewFile, AppId_t nConsumerAppId, const char *pchTitle, const char *pchDescription, ERemoteStoragePublishedFileVisibility eVisibility, SteamParamStringArray_t *pTags) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

UGCFileWriteStreamHandle_t CSteamRemoteStorage::FileWriteStreamOpen(const char *pchFile) {
    PR_LOG("Called stub");
    return static_cast<UGCFileWriteStreamHandle_t>(0);
}

bool CSteamRemoteStorage::FileWriteStreamWriteChunk(UGCFileWriteStreamHandle_t writeHandle, const void *pvData, int32 cubData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemoteStorage::FileWriteStreamClose(UGCFileWriteStreamHandle_t writeHandle) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemoteStorage::FileWriteStreamCancel(UGCFileWriteStreamHandle_t writeHandle) {
    PR_LOG("Called stub");
    return false;
}

int32 CSteamRemoteStorage::UGCRead(UGCHandle_t hContent, void *pvData, int32 cubDataToRead, uint32 cOffset) {
    PR_LOG("Called stub");
    return static_cast<int32>(0);
}

SteamAPICall_t CSteamRemoteStorage::UGCDownload(UGCHandle_t hContent, uint32 unPriority) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::UGCDownloadToLocation(UGCHandle_t hContent, const char *pchLocation, uint32 unPriority) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::GetPublishedFileDetails(PublishedFileId_t unPublishedFileId, uint32 unMaxSecondsOld) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

int32 CSteamRemoteStorage::UGCRead(UGCHandle_t hContent, void *pvData, int32 cubDataToRead, uint32 cOffset, EUGCReadAction eAction) {
    PR_LOG("Called stub");
    return static_cast<int32>(0);
}

SteamAPICall_t CSteamRemoteStorage::FileWriteAsync(const char *pchFile, const void *pvData, uint32 cubData) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamRemoteStorage::FileReadAsync(const char *pchFile, uint32 nOffset, uint32 cubToRead) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamRemoteStorage::FileReadAsyncComplete(SteamAPICall_t hReadCall, void *pvBuffer, uint32 cubToRead) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemoteStorage::GetQuota(uint64 *pnTotalBytes, uint64 *puAvailableBytes) {
    PR_LOG("Called stub");
    return false;
}

int32 CSteamRemoteStorage::GetLocalFileChangeCount() {
    PR_LOG("Called stub");
    return static_cast<int32>(0);
}

const char *CSteamRemoteStorage::GetLocalFileChange(int iFile, ERemoteStorageLocalFileChange *pEChangeType, ERemoteStorageFilePathType *pEFilePathType) {
    PR_LOG("Called stub");
    return "";
}

bool CSteamRemoteStorage::BeginFileWriteBatch() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemoteStorage::EndFileWriteBatch() {
    PR_LOG("Called stub");
    return false;
}
