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

#include "isteamugc.h"

class CEmuContext;

class CSteamUGC {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamUGC(CEmuContext *pContext) : m_pContext(pContext) {}

    UGCQueryHandle_t CreateQueryUserUGCRequest(AccountID_t unAccountID, EUserUGCList eListType, EUGCMatchingUGCType eMatchingUGCType, EUserUGCListSortOrder eSortOrder, AppId_t nCreatorAppID, AppId_t nConsumerAppID, uint32 unPage);
    UGCQueryHandle_t CreateQueryAllUGCRequest(EUGCQuery eQueryType, EUGCMatchingUGCType eMatchingeMatchingUGCTypeFileType, AppId_t nCreatorAppID, AppId_t nConsumerAppID, uint32 unPage);
    SteamAPICall_t SendQueryUGCRequest(UGCQueryHandle_t handle);
    bool GetQueryUGCResult(UGCQueryHandle_t handle, uint32 index, SteamUGCDetails_t *pDetails);
    bool ReleaseQueryUGCRequest(UGCQueryHandle_t handle);
    bool AddRequiredTag(UGCQueryHandle_t handle, const char *pTagName);
    bool AddExcludedTag(UGCQueryHandle_t handle, const char *pTagName);
    bool SetReturnLongDescription(UGCQueryHandle_t handle, bool bReturnLongDescription);
    bool SetReturnTotalOnly(UGCQueryHandle_t handle, bool bReturnTotalOnly);
    bool SetCloudFileNameFilter(UGCQueryHandle_t handle, const char *pMatchCloudFileName);
    bool SetMatchAnyTag(UGCQueryHandle_t handle, bool bMatchAnyTag);
    bool SetSearchText(UGCQueryHandle_t handle, const char *pSearchText);
    bool SetRankedByTrendDays(UGCQueryHandle_t handle, uint32 unDays);
    SteamAPICall_t RequestUGCDetails(PublishedFileId_t nPublishedFileID);
    bool SetAllowCachedResponse(UGCQueryHandle_t handle, uint32 unMaxAgeSeconds);
    SteamAPICall_t RequestUGCDetails(PublishedFileId_t nPublishedFileID, uint32 unMaxAgeSeconds);
    SteamAPICall_t CreateItem(AppId_t nConsumerAppId, EWorkshopFileType eFileType);
    UGCUpdateHandle_t StartItemUpdate(AppId_t nConsumerAppId, PublishedFileId_t nPublishedFileID);
    bool SetItemTitle(UGCUpdateHandle_t handle, const char *pchTitle);
    bool SetItemDescription(UGCUpdateHandle_t handle, const char *pchDescription);
    bool SetItemVisibility(UGCUpdateHandle_t handle, ERemoteStoragePublishedFileVisibility eVisibility);
    bool SetItemTags(UGCUpdateHandle_t updateHandle, const SteamParamStringArray_t *pTags);
    bool SetItemContent(UGCUpdateHandle_t handle, const char *pszContentFolder);
    bool SetItemPreview(UGCUpdateHandle_t handle, const char *pszPreviewFile);
    SteamAPICall_t SubmitItemUpdate(UGCUpdateHandle_t handle, const char *pchChangeNote);
    EItemUpdateStatus GetItemUpdateProgress(UGCUpdateHandle_t handle, uint64 *punBytesProcessed, uint64 *punBytesTotal);
    SteamAPICall_t SubscribeItem(PublishedFileId_t nPublishedFileID);
    SteamAPICall_t UnsubscribeItem(PublishedFileId_t nPublishedFileID);
    uint32 GetNumSubscribedItems();
    uint32 GetSubscribedItems(PublishedFileId_t *pvecPublishedFileID, uint32 cMaxEntries);
    bool GetItemInstallInfo(PublishedFileId_t nPublishedFileID, uint64 *punSizeOnDisk, char *pchFolder, uint32 cchFolderSize);
    bool GetItemUpdateInfo(PublishedFileId_t nPublishedFileID, bool *pbNeedsUpdate, bool *pbIsDownloading, uint64 *punBytesDownloaded, uint64 *punBytesTotal);
    bool GetItemInstallInfo(PublishedFileId_t nPublishedFileID, uint64 *punSizeOnDisk, char *pchFolder, uint32 cchFolderSize, bool *pbLegacyItem);
    uint32 GetItemState(PublishedFileId_t nPublishedFileID);
    bool GetItemInstallInfo(PublishedFileId_t nPublishedFileID, uint64 *punSizeOnDisk, char *pchFolder, uint32 cchFolderSize, uint32 *punTimeStamp);
    bool GetItemDownloadInfo(PublishedFileId_t nPublishedFileID, uint64 *punBytesDownloaded, uint64 *punBytesTotal);
    bool DownloadItem(PublishedFileId_t nPublishedFileID, bool bHighPriority);
    UGCQueryHandle_t CreateQueryUGCDetailsRequest(PublishedFileId_t *pvecPublishedFileID, uint32 unNumPublishedFileIDs);
    bool GetQueryUGCPreviewURL(UGCQueryHandle_t handle, uint32 index, char *pchURL, uint32 cchURLSize);
    bool GetQueryUGCMetadata(UGCQueryHandle_t handle, uint32 index, char *pchMetadata, uint32 cchMetadatasize);
    bool GetQueryUGCChildren(UGCQueryHandle_t handle, uint32 index, PublishedFileId_t *pvecPublishedFileID, uint32 cMaxEntries);
    bool GetQueryUGCStatistic(UGCQueryHandle_t handle, uint32 index, EItemStatistic eStatType, uint32 *pStatValue);
    uint32 GetQueryUGCNumAdditionalPreviews(UGCQueryHandle_t handle, uint32 index);
    bool GetQueryUGCAdditionalPreview(UGCQueryHandle_t handle, uint32 index, uint32 previewIndex, char *pchURLOrVideoID, uint32 cchURLSize, bool *pbIsImage);
    bool SetReturnMetadata(UGCQueryHandle_t handle, bool bReturnMetadata);
    bool SetReturnChildren(UGCQueryHandle_t handle, bool bReturnChildren);
    bool SetReturnAdditionalPreviews(UGCQueryHandle_t handle, bool bReturnAdditionalPreviews);
    bool SetItemMetadata(UGCUpdateHandle_t handle, const char *pchMetaData);
    SteamAPICall_t AddItemToFavorites(AppId_t nAppId, PublishedFileId_t nPublishedFileID);
    SteamAPICall_t RemoveItemFromFavorites(AppId_t nAppId, PublishedFileId_t nPublishedFileID);
    bool SetLanguage(UGCQueryHandle_t handle, const char *pchLanguage);
    bool SetItemUpdateLanguage(UGCUpdateHandle_t handle, const char *pchUpdateLanguage);
    SteamAPICall_t SetUserItemVote(PublishedFileId_t nPublishedFileID, bool bVoteUp);
    SteamAPICall_t GetUserItemVote(PublishedFileId_t nPublishedFileID);
    uint32 GetQueryUGCNumKeyValueTags(UGCQueryHandle_t handle, uint32 index);
    bool GetQueryUGCKeyValueTag(UGCQueryHandle_t handle, uint32 index, uint32 keyValueTagIndex, char *pchKey, uint32 cchKeySize, char *pchValue, uint32 cchValueSize);
    bool SetReturnKeyValueTags(UGCQueryHandle_t handle, bool bReturnKeyValueTags);
    bool AddRequiredKeyValueTag(UGCQueryHandle_t handle, const char *pKey, const char *pValue);
    bool RemoveItemKeyValueTags(UGCUpdateHandle_t handle, const char *pchKey);
    bool AddItemKeyValueTag(UGCUpdateHandle_t handle, const char *pchKey, const char *pchValue);
    bool BInitWorkshopForGameServer(DepotId_t unWorkshopDepotID, const char *pszFolder);
    void SuspendDownloads(bool bSuspend);
    bool GetQueryUGCAdditionalPreview(UGCQueryHandle_t handle, uint32 index, uint32 previewIndex, char *pchURLOrVideoID, uint32 cchURLSize, char *pchOriginalFileName, uint32 cchOriginalFileNameSize, EItemPreviewType *pPreviewType);
    bool AddItemPreviewFile(UGCUpdateHandle_t handle, const char *pszPreviewFile, EItemPreviewType type);
    bool AddItemPreviewVideo(UGCUpdateHandle_t handle, const char *pszVideoID);
    bool UpdateItemPreviewFile(UGCUpdateHandle_t handle, uint32 index, const char *pszPreviewFile);
    bool UpdateItemPreviewVideo(UGCUpdateHandle_t handle, uint32 index, const char *pszVideoID);
    bool RemoveItemPreview(UGCUpdateHandle_t handle, uint32 index);
    bool GetQueryUGCStatistic(UGCQueryHandle_t handle, uint32 index, EItemStatistic eStatType, uint64 *pStatValue);
    bool SetReturnOnlyIDs(UGCQueryHandle_t handle, bool bReturnOnlyIDs);
    SteamAPICall_t StartPlaytimeTracking(PublishedFileId_t *pvecPublishedFileID, uint32 unNumPublishedFileIDs);
    SteamAPICall_t StopPlaytimeTracking(PublishedFileId_t *pvecPublishedFileID, uint32 unNumPublishedFileIDs);
    SteamAPICall_t StopPlaytimeTrackingForAllItems();
    bool SetReturnPlaytimeStats(UGCQueryHandle_t handle, uint32 unDays);
    SteamAPICall_t AddDependency(PublishedFileId_t nParentPublishedFileID, PublishedFileId_t nChildPublishedFileID);
    SteamAPICall_t RemoveDependency(PublishedFileId_t nParentPublishedFileID, PublishedFileId_t nChildPublishedFileID);
    SteamAPICall_t AddAppDependency(PublishedFileId_t nPublishedFileID, AppId_t nAppID);
    SteamAPICall_t RemoveAppDependency(PublishedFileId_t nPublishedFileID, AppId_t nAppID);
    SteamAPICall_t GetAppDependencies(PublishedFileId_t nPublishedFileID);
    SteamAPICall_t DeleteItem(PublishedFileId_t nPublishedFileID);
    UGCQueryHandle_t CreateQueryAllUGCRequest(EUGCQuery eQueryType, EUGCMatchingUGCType eMatchingeMatchingUGCTypeFileType, AppId_t nCreatorAppID, AppId_t nConsumerAppID, const char *pchCursor);
    bool SetAllowLegacyUpload(UGCUpdateHandle_t handle, bool bAllowLegacyUpload);
    bool GetQueryUGCKeyValueTag(UGCQueryHandle_t handle, uint32 index, const char *pchKey, char *pchValue, uint32 cchValueSize);
    bool RemoveAllItemKeyValueTags(UGCUpdateHandle_t handle);
    bool AddRequiredTagGroup(UGCQueryHandle_t handle, const SteamParamStringArray_t *pTagGroups);
    uint32 GetQueryUGCNumTags(UGCQueryHandle_t handle, uint32 index);
    bool GetQueryUGCTag(UGCQueryHandle_t handle, uint32 index, uint32 indexTag, char *pchValue, uint32 cchValueSize);
    bool GetQueryUGCTagDisplayName(UGCQueryHandle_t handle, uint32 index, uint32 indexTag, char *pchValue, uint32 cchValueSize);
    bool ShowWorkshopEULA();
    SteamAPICall_t GetWorkshopEULAStatus();
    bool SetTimeCreatedDateRange(UGCQueryHandle_t handle, RTime32 rtStart, RTime32 rtEnd);
    bool SetTimeUpdatedDateRange(UGCQueryHandle_t handle, RTime32 rtStart, RTime32 rtEnd);
    uint32 GetQueryUGCContentDescriptors(UGCQueryHandle_t handle, uint32 index, EUGCContentDescriptorID *pvecDescriptors, uint32 cMaxEntries);
    bool AddContentDescriptor(UGCUpdateHandle_t handle, EUGCContentDescriptorID descid);
    bool RemoveContentDescriptor(UGCUpdateHandle_t handle, EUGCContentDescriptorID descid);
    bool SetItemTags(UGCUpdateHandle_t updateHandle, const SteamParamStringArray_t *pTags, bool bAllowAdminTags);
    uint32 GetUserContentDescriptorPreferences(EUGCContentDescriptorID *pvecDescriptors, uint32 cMaxEntries);
    uint32 GetNumSupportedGameVersions(UGCQueryHandle_t handle, uint32 index);
    bool GetSupportedGameVersionData(UGCQueryHandle_t handle, uint32 index, uint32 versionIndex, char *pchGameBranchMin, char *pchGameBranchMax, uint32 cchGameBranchSize);
    bool SetAdminQuery(UGCUpdateHandle_t handle, bool bAdminQuery);
    bool SetRequiredGameVersions(UGCUpdateHandle_t handle, const char *pszGameBranchMin, const char *pszGameBranchMax);
    uint32 GetNumSubscribedItems(bool bIncludeLocallyDisabled);
    uint32 GetSubscribedItems(PublishedFileId_t *pvecPublishedFileID, uint32 cMaxEntries, bool bIncludeLocallyDisabled);
    bool SetItemsDisabledLocally(PublishedFileId_t *pvecPublishedFileIDs, uint32 unNumPublishedFileIDs, bool bDisabledLocally);
    bool SetSubscriptionsLoadOrder(PublishedFileId_t *pvecPublishedFileIDs, uint32 unNumPublishedFileIDs);
    bool MarkDownloadedItemAsUnused(PublishedFileId_t nPublishedFileID);
    uint32 GetNumDownloadedItems();
    uint32 GetDownloadedItems(PublishedFileId_t *pvecPublishedFileIDs, uint32 cMaxEntries);
};
