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

#include "csteamugc.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

UGCQueryHandle_t CSteamUGC::CreateQueryUserUGCRequest(AccountID_t unAccountID, EUserUGCList eListType, EUGCMatchingUGCType eMatchingUGCType, EUserUGCListSortOrder eSortOrder, AppId_t nCreatorAppID, AppId_t nConsumerAppID, uint32 unPage) {
    PR_LOG("Called stub");
    return static_cast<UGCQueryHandle_t>(0);
}

UGCQueryHandle_t CSteamUGC::CreateQueryAllUGCRequest(EUGCQuery eQueryType, EUGCMatchingUGCType eMatchingeMatchingUGCTypeFileType, AppId_t nCreatorAppID, AppId_t nConsumerAppID, uint32 unPage) {
    PR_LOG("Called stub");
    return static_cast<UGCQueryHandle_t>(0);
}

SteamAPICall_t CSteamUGC::SendQueryUGCRequest(UGCQueryHandle_t handle) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamUGC::GetQueryUGCResult(UGCQueryHandle_t handle, uint32 index, SteamUGCDetails_t *pDetails) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::ReleaseQueryUGCRequest(UGCQueryHandle_t handle) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::AddRequiredTag(UGCQueryHandle_t handle, const char *pTagName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::AddExcludedTag(UGCQueryHandle_t handle, const char *pTagName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetReturnLongDescription(UGCQueryHandle_t handle, bool bReturnLongDescription) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetReturnTotalOnly(UGCQueryHandle_t handle, bool bReturnTotalOnly) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetCloudFileNameFilter(UGCQueryHandle_t handle, const char *pMatchCloudFileName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetMatchAnyTag(UGCQueryHandle_t handle, bool bMatchAnyTag) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetSearchText(UGCQueryHandle_t handle, const char *pSearchText) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetRankedByTrendDays(UGCQueryHandle_t handle, uint32 unDays) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamUGC::RequestUGCDetails(PublishedFileId_t nPublishedFileID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamUGC::SetAllowCachedResponse(UGCQueryHandle_t handle, uint32 unMaxAgeSeconds) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamUGC::RequestUGCDetails(PublishedFileId_t nPublishedFileID, uint32 unMaxAgeSeconds) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUGC::CreateItem(AppId_t nConsumerAppId, EWorkshopFileType eFileType) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

UGCUpdateHandle_t CSteamUGC::StartItemUpdate(AppId_t nConsumerAppId, PublishedFileId_t nPublishedFileID) {
    PR_LOG("Called stub");
    return static_cast<UGCUpdateHandle_t>(0);
}

bool CSteamUGC::SetItemTitle(UGCUpdateHandle_t handle, const char *pchTitle) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetItemDescription(UGCUpdateHandle_t handle, const char *pchDescription) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetItemVisibility(UGCUpdateHandle_t handle, ERemoteStoragePublishedFileVisibility eVisibility) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetItemTags(UGCUpdateHandle_t updateHandle, const SteamParamStringArray_t *pTags) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetItemContent(UGCUpdateHandle_t handle, const char *pszContentFolder) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetItemPreview(UGCUpdateHandle_t handle, const char *pszPreviewFile) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamUGC::SubmitItemUpdate(UGCUpdateHandle_t handle, const char *pchChangeNote) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

EItemUpdateStatus CSteamUGC::GetItemUpdateProgress(UGCUpdateHandle_t handle, uint64 *punBytesProcessed, uint64 *punBytesTotal) {
    PR_LOG("Called stub");
    return static_cast<EItemUpdateStatus>(0);
}

SteamAPICall_t CSteamUGC::SubscribeItem(PublishedFileId_t nPublishedFileID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUGC::UnsubscribeItem(PublishedFileId_t nPublishedFileID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

uint32 CSteamUGC::GetNumSubscribedItems() {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

uint32 CSteamUGC::GetSubscribedItems(PublishedFileId_t *pvecPublishedFileID, uint32 cMaxEntries) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

bool CSteamUGC::GetItemInstallInfo(PublishedFileId_t nPublishedFileID, uint64 *punSizeOnDisk, char *pchFolder, uint32 cchFolderSize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::GetItemUpdateInfo(PublishedFileId_t nPublishedFileID, bool *pbNeedsUpdate, bool *pbIsDownloading, uint64 *punBytesDownloaded, uint64 *punBytesTotal) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::GetItemInstallInfo(PublishedFileId_t nPublishedFileID, uint64 *punSizeOnDisk, char *pchFolder, uint32 cchFolderSize, bool *pbLegacyItem) {
    PR_LOG("Called stub");
    return false;
}

uint32 CSteamUGC::GetItemState(PublishedFileId_t nPublishedFileID) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

bool CSteamUGC::GetItemInstallInfo(PublishedFileId_t nPublishedFileID, uint64 *punSizeOnDisk, char *pchFolder, uint32 cchFolderSize, uint32 *punTimeStamp) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::GetItemDownloadInfo(PublishedFileId_t nPublishedFileID, uint64 *punBytesDownloaded, uint64 *punBytesTotal) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::DownloadItem(PublishedFileId_t nPublishedFileID, bool bHighPriority) {
    PR_LOG("Called stub");
    return false;
}

UGCQueryHandle_t CSteamUGC::CreateQueryUGCDetailsRequest(PublishedFileId_t *pvecPublishedFileID, uint32 unNumPublishedFileIDs) {
    PR_LOG("Called stub");
    return static_cast<UGCQueryHandle_t>(0);
}

bool CSteamUGC::GetQueryUGCPreviewURL(UGCQueryHandle_t handle, uint32 index, char *pchURL, uint32 cchURLSize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::GetQueryUGCMetadata(UGCQueryHandle_t handle, uint32 index, char *pchMetadata, uint32 cchMetadatasize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::GetQueryUGCChildren(UGCQueryHandle_t handle, uint32 index, PublishedFileId_t *pvecPublishedFileID, uint32 cMaxEntries) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::GetQueryUGCStatistic(UGCQueryHandle_t handle, uint32 index, EItemStatistic eStatType, uint32 *pStatValue) {
    PR_LOG("Called stub");
    return false;
}

uint32 CSteamUGC::GetQueryUGCNumAdditionalPreviews(UGCQueryHandle_t handle, uint32 index) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

bool CSteamUGC::GetQueryUGCAdditionalPreview(UGCQueryHandle_t handle, uint32 index, uint32 previewIndex, char *pchURLOrVideoID, uint32 cchURLSize, bool *pbIsImage) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetReturnMetadata(UGCQueryHandle_t handle, bool bReturnMetadata) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetReturnChildren(UGCQueryHandle_t handle, bool bReturnChildren) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetReturnAdditionalPreviews(UGCQueryHandle_t handle, bool bReturnAdditionalPreviews) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetItemMetadata(UGCUpdateHandle_t handle, const char *pchMetaData) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamUGC::AddItemToFavorites(AppId_t nAppId, PublishedFileId_t nPublishedFileID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUGC::RemoveItemFromFavorites(AppId_t nAppId, PublishedFileId_t nPublishedFileID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamUGC::SetLanguage(UGCQueryHandle_t handle, const char *pchLanguage) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetItemUpdateLanguage(UGCUpdateHandle_t handle, const char *pchUpdateLanguage) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamUGC::SetUserItemVote(PublishedFileId_t nPublishedFileID, bool bVoteUp) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUGC::GetUserItemVote(PublishedFileId_t nPublishedFileID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

uint32 CSteamUGC::GetQueryUGCNumKeyValueTags(UGCQueryHandle_t handle, uint32 index) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

bool CSteamUGC::GetQueryUGCKeyValueTag(UGCQueryHandle_t handle, uint32 index, uint32 keyValueTagIndex, char *pchKey, uint32 cchKeySize, char *pchValue, uint32 cchValueSize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetReturnKeyValueTags(UGCQueryHandle_t handle, bool bReturnKeyValueTags) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::AddRequiredKeyValueTag(UGCQueryHandle_t handle, const char *pKey, const char *pValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::RemoveItemKeyValueTags(UGCUpdateHandle_t handle, const char *pchKey) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::AddItemKeyValueTag(UGCUpdateHandle_t handle, const char *pchKey, const char *pchValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::BInitWorkshopForGameServer(DepotId_t unWorkshopDepotID, const char *pszFolder) {
    PR_LOG("Called stub");
    return false;
}

void CSteamUGC::SuspendDownloads(bool bSuspend) {
    PR_LOG("Called stub");
}

bool CSteamUGC::GetQueryUGCAdditionalPreview(UGCQueryHandle_t handle, uint32 index, uint32 previewIndex, char *pchURLOrVideoID, uint32 cchURLSize, char *pchOriginalFileName, uint32 cchOriginalFileNameSize, EItemPreviewType *pPreviewType) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::AddItemPreviewFile(UGCUpdateHandle_t handle, const char *pszPreviewFile, EItemPreviewType type) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::AddItemPreviewVideo(UGCUpdateHandle_t handle, const char *pszVideoID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::UpdateItemPreviewFile(UGCUpdateHandle_t handle, uint32 index, const char *pszPreviewFile) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::UpdateItemPreviewVideo(UGCUpdateHandle_t handle, uint32 index, const char *pszVideoID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::RemoveItemPreview(UGCUpdateHandle_t handle, uint32 index) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::GetQueryUGCStatistic(UGCQueryHandle_t handle, uint32 index, EItemStatistic eStatType, uint64 *pStatValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetReturnOnlyIDs(UGCQueryHandle_t handle, bool bReturnOnlyIDs) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamUGC::StartPlaytimeTracking(PublishedFileId_t *pvecPublishedFileID, uint32 unNumPublishedFileIDs) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUGC::StopPlaytimeTracking(PublishedFileId_t *pvecPublishedFileID, uint32 unNumPublishedFileIDs) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUGC::StopPlaytimeTrackingForAllItems() {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamUGC::SetReturnPlaytimeStats(UGCQueryHandle_t handle, uint32 unDays) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamUGC::AddDependency(PublishedFileId_t nParentPublishedFileID, PublishedFileId_t nChildPublishedFileID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUGC::RemoveDependency(PublishedFileId_t nParentPublishedFileID, PublishedFileId_t nChildPublishedFileID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUGC::AddAppDependency(PublishedFileId_t nPublishedFileID, AppId_t nAppID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUGC::RemoveAppDependency(PublishedFileId_t nPublishedFileID, AppId_t nAppID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUGC::GetAppDependencies(PublishedFileId_t nPublishedFileID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUGC::DeleteItem(PublishedFileId_t nPublishedFileID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

UGCQueryHandle_t CSteamUGC::CreateQueryAllUGCRequest(EUGCQuery eQueryType, EUGCMatchingUGCType eMatchingeMatchingUGCTypeFileType, AppId_t nCreatorAppID, AppId_t nConsumerAppID, const char *pchCursor) {
    PR_LOG("Called stub");
    return static_cast<UGCQueryHandle_t>(0);
}

bool CSteamUGC::SetAllowLegacyUpload(UGCUpdateHandle_t handle, bool bAllowLegacyUpload) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::GetQueryUGCKeyValueTag(UGCQueryHandle_t handle, uint32 index, const char *pchKey, char *pchValue, uint32 cchValueSize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::RemoveAllItemKeyValueTags(UGCUpdateHandle_t handle) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::AddRequiredTagGroup(UGCQueryHandle_t handle, const SteamParamStringArray_t *pTagGroups) {
    PR_LOG("Called stub");
    return false;
}

uint32 CSteamUGC::GetQueryUGCNumTags(UGCQueryHandle_t handle, uint32 index) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

bool CSteamUGC::GetQueryUGCTag(UGCQueryHandle_t handle, uint32 index, uint32 indexTag, char *pchValue, uint32 cchValueSize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::GetQueryUGCTagDisplayName(UGCQueryHandle_t handle, uint32 index, uint32 indexTag, char *pchValue, uint32 cchValueSize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::ShowWorkshopEULA() {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamUGC::GetWorkshopEULAStatus() {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamUGC::SetTimeCreatedDateRange(UGCQueryHandle_t handle, RTime32 rtStart, RTime32 rtEnd) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetTimeUpdatedDateRange(UGCQueryHandle_t handle, RTime32 rtStart, RTime32 rtEnd) {
    PR_LOG("Called stub");
    return false;
}

uint32 CSteamUGC::GetQueryUGCContentDescriptors(UGCQueryHandle_t handle, uint32 index, EUGCContentDescriptorID *pvecDescriptors, uint32 cMaxEntries) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

bool CSteamUGC::AddContentDescriptor(UGCUpdateHandle_t handle, EUGCContentDescriptorID descid) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::RemoveContentDescriptor(UGCUpdateHandle_t handle, EUGCContentDescriptorID descid) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetItemTags(UGCUpdateHandle_t updateHandle, const SteamParamStringArray_t *pTags, bool bAllowAdminTags) {
    PR_LOG("Called stub");
    return false;
}

uint32 CSteamUGC::GetUserContentDescriptorPreferences(EUGCContentDescriptorID *pvecDescriptors, uint32 cMaxEntries) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

uint32 CSteamUGC::GetNumSupportedGameVersions(UGCQueryHandle_t handle, uint32 index) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

bool CSteamUGC::GetSupportedGameVersionData(UGCQueryHandle_t handle, uint32 index, uint32 versionIndex, char *pchGameBranchMin, char *pchGameBranchMax, uint32 cchGameBranchSize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetAdminQuery(UGCUpdateHandle_t handle, bool bAdminQuery) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetRequiredGameVersions(UGCUpdateHandle_t handle, const char *pszGameBranchMin, const char *pszGameBranchMax) {
    PR_LOG("Called stub");
    return false;
}

uint32 CSteamUGC::GetNumSubscribedItems(bool bIncludeLocallyDisabled) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

uint32 CSteamUGC::GetSubscribedItems(PublishedFileId_t *pvecPublishedFileID, uint32 cMaxEntries, bool bIncludeLocallyDisabled) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

bool CSteamUGC::SetItemsDisabledLocally(PublishedFileId_t *pvecPublishedFileIDs, uint32 unNumPublishedFileIDs, bool bDisabledLocally) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::SetSubscriptionsLoadOrder(PublishedFileId_t *pvecPublishedFileIDs, uint32 unNumPublishedFileIDs) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUGC::MarkDownloadedItemAsUnused(PublishedFileId_t nPublishedFileID) {
    PR_LOG("Called stub");
    return false;
}

uint32 CSteamUGC::GetNumDownloadedItems() {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

uint32 CSteamUGC::GetDownloadedItems(PublishedFileId_t *pvecPublishedFileIDs, uint32 cMaxEntries) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}
