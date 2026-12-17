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

#include "isteamugc021.h"
#include "../../implementations/csteamugc.h"

class CSteamUGC021 : public ISteamUGC021 {
private:
    CSteamUGC *m_pImpl;

public:
    explicit CSteamUGC021(CSteamUGC *pImpl) : m_pImpl(pImpl) {}

    UGCQueryHandle_t CreateQueryUserUGCRequest(AccountID_t unAccountID, EUserUGCList eListType, EUGCMatchingUGCType eMatchingUGCType, EUserUGCListSortOrder eSortOrder, AppId_t nCreatorAppID, AppId_t nConsumerAppID, uint32 unPage) override {
        return m_pImpl->CreateQueryUserUGCRequest(unAccountID, eListType, eMatchingUGCType, eSortOrder, nCreatorAppID, nConsumerAppID, unPage);
    }

    UGCQueryHandle_t CreateQueryAllUGCRequest(EUGCQuery eQueryType, EUGCMatchingUGCType eMatchingeMatchingUGCTypeFileType, AppId_t nCreatorAppID, AppId_t nConsumerAppID, uint32 unPage) override {
        return m_pImpl->CreateQueryAllUGCRequest(eQueryType, eMatchingeMatchingUGCTypeFileType, nCreatorAppID, nConsumerAppID, unPage);
    }

    UGCQueryHandle_t CreateQueryAllUGCRequest(EUGCQuery eQueryType, EUGCMatchingUGCType eMatchingeMatchingUGCTypeFileType, AppId_t nCreatorAppID, AppId_t nConsumerAppID, const char *pchCursor) override {
        return m_pImpl->CreateQueryAllUGCRequest(eQueryType, eMatchingeMatchingUGCTypeFileType, nCreatorAppID, nConsumerAppID, pchCursor);
    }

    UGCQueryHandle_t CreateQueryUGCDetailsRequest(PublishedFileId_t *pvecPublishedFileID, uint32 unNumPublishedFileIDs) override {
        return m_pImpl->CreateQueryUGCDetailsRequest(pvecPublishedFileID, unNumPublishedFileIDs);
    }

    SteamAPICall_t SendQueryUGCRequest(UGCQueryHandle_t handle) override {
        return m_pImpl->SendQueryUGCRequest(handle);
    }

    bool GetQueryUGCResult(UGCQueryHandle_t handle, uint32 index, SteamUGCDetails_t *pDetails) override {
        return m_pImpl->GetQueryUGCResult(handle, index, pDetails);
    }

    uint32 GetQueryUGCNumTags(UGCQueryHandle_t handle, uint32 index) override {
        return m_pImpl->GetQueryUGCNumTags(handle, index);
    }

    bool GetQueryUGCTag(UGCQueryHandle_t handle, uint32 index, uint32 indexTag, char *pchValue, uint32 cchValueSize) override {
        return m_pImpl->GetQueryUGCTag(handle, index, indexTag, pchValue, cchValueSize);
    }

    bool GetQueryUGCTagDisplayName(UGCQueryHandle_t handle, uint32 index, uint32 indexTag, char *pchValue, uint32 cchValueSize) override {
        return m_pImpl->GetQueryUGCTagDisplayName(handle, index, indexTag, pchValue, cchValueSize);
    }

    bool GetQueryUGCPreviewURL(UGCQueryHandle_t handle, uint32 index, char *pchURL, uint32 cchURLSize) override {
        return m_pImpl->GetQueryUGCPreviewURL(handle, index, pchURL, cchURLSize);
    }

    bool GetQueryUGCMetadata(UGCQueryHandle_t handle, uint32 index, char *pchMetadata, uint32 cchMetadatasize) override {
        return m_pImpl->GetQueryUGCMetadata(handle, index, pchMetadata, cchMetadatasize);
    }

    bool GetQueryUGCChildren(UGCQueryHandle_t handle, uint32 index, PublishedFileId_t *pvecPublishedFileID, uint32 cMaxEntries) override {
        return m_pImpl->GetQueryUGCChildren(handle, index, pvecPublishedFileID, cMaxEntries);
    }

    bool GetQueryUGCStatistic(UGCQueryHandle_t handle, uint32 index, EItemStatistic eStatType, uint64 *pStatValue) override {
        return m_pImpl->GetQueryUGCStatistic(handle, index, eStatType, pStatValue);
    }

    uint32 GetQueryUGCNumAdditionalPreviews(UGCQueryHandle_t handle, uint32 index) override {
        return m_pImpl->GetQueryUGCNumAdditionalPreviews(handle, index);
    }

    bool GetQueryUGCAdditionalPreview(UGCQueryHandle_t handle, uint32 index, uint32 previewIndex, char *pchURLOrVideoID, uint32 cchURLSize, char *pchOriginalFileName, uint32 cchOriginalFileNameSize, EItemPreviewType *pPreviewType) override {
        return m_pImpl->GetQueryUGCAdditionalPreview(handle, index, previewIndex, pchURLOrVideoID, cchURLSize, pchOriginalFileName, cchOriginalFileNameSize, pPreviewType);
    }

    uint32 GetQueryUGCNumKeyValueTags(UGCQueryHandle_t handle, uint32 index) override {
        return m_pImpl->GetQueryUGCNumKeyValueTags(handle, index);
    }

    bool GetQueryUGCKeyValueTag(UGCQueryHandle_t handle, uint32 index, uint32 keyValueTagIndex, char *pchKey, uint32 cchKeySize, char *pchValue, uint32 cchValueSize) override {
        return m_pImpl->GetQueryUGCKeyValueTag(handle, index, keyValueTagIndex, pchKey, cchKeySize, pchValue, cchValueSize);
    }

    bool GetQueryUGCKeyValueTag(UGCQueryHandle_t handle, uint32 index, const char *pchKey, char *pchValue, uint32 cchValueSize) override {
        return m_pImpl->GetQueryUGCKeyValueTag(handle, index, pchKey, pchValue, cchValueSize);
    }

    uint32 GetNumSupportedGameVersions(UGCQueryHandle_t handle, uint32 index) override {
        return m_pImpl->GetNumSupportedGameVersions(handle, index);
    }

    bool GetSupportedGameVersionData(UGCQueryHandle_t handle, uint32 index, uint32 versionIndex, char *pchGameBranchMin, char *pchGameBranchMax, uint32 cchGameBranchSize) override {
        return m_pImpl->GetSupportedGameVersionData(handle, index, versionIndex, pchGameBranchMin, pchGameBranchMax, cchGameBranchSize);
    }

    uint32 GetQueryUGCContentDescriptors(UGCQueryHandle_t handle, uint32 index, EUGCContentDescriptorID *pvecDescriptors, uint32 cMaxEntries) override {
        return m_pImpl->GetQueryUGCContentDescriptors(handle, index, pvecDescriptors, cMaxEntries);
    }

    bool ReleaseQueryUGCRequest(UGCQueryHandle_t handle) override {
        return m_pImpl->ReleaseQueryUGCRequest(handle);
    }

    bool AddRequiredTag(UGCQueryHandle_t handle, const char *pTagName) override {
        return m_pImpl->AddRequiredTag(handle, pTagName);
    }

    bool AddRequiredTagGroup(UGCQueryHandle_t handle, const SteamParamStringArray_t *pTagGroups) override {
        return m_pImpl->AddRequiredTagGroup(handle, pTagGroups);
    }

    bool AddExcludedTag(UGCQueryHandle_t handle, const char *pTagName) override {
        return m_pImpl->AddExcludedTag(handle, pTagName);
    }

    bool SetReturnOnlyIDs(UGCQueryHandle_t handle, bool bReturnOnlyIDs) override {
        return m_pImpl->SetReturnOnlyIDs(handle, bReturnOnlyIDs);
    }

    bool SetReturnKeyValueTags(UGCQueryHandle_t handle, bool bReturnKeyValueTags) override {
        return m_pImpl->SetReturnKeyValueTags(handle, bReturnKeyValueTags);
    }

    bool SetReturnLongDescription(UGCQueryHandle_t handle, bool bReturnLongDescription) override {
        return m_pImpl->SetReturnLongDescription(handle, bReturnLongDescription);
    }

    bool SetReturnMetadata(UGCQueryHandle_t handle, bool bReturnMetadata) override {
        return m_pImpl->SetReturnMetadata(handle, bReturnMetadata);
    }

    bool SetReturnChildren(UGCQueryHandle_t handle, bool bReturnChildren) override {
        return m_pImpl->SetReturnChildren(handle, bReturnChildren);
    }

    bool SetReturnAdditionalPreviews(UGCQueryHandle_t handle, bool bReturnAdditionalPreviews) override {
        return m_pImpl->SetReturnAdditionalPreviews(handle, bReturnAdditionalPreviews);
    }

    bool SetReturnTotalOnly(UGCQueryHandle_t handle, bool bReturnTotalOnly) override {
        return m_pImpl->SetReturnTotalOnly(handle, bReturnTotalOnly);
    }

    bool SetReturnPlaytimeStats(UGCQueryHandle_t handle, uint32 unDays) override {
        return m_pImpl->SetReturnPlaytimeStats(handle, unDays);
    }

    bool SetLanguage(UGCQueryHandle_t handle, const char *pchLanguage) override {
        return m_pImpl->SetLanguage(handle, pchLanguage);
    }

    bool SetAllowCachedResponse(UGCQueryHandle_t handle, uint32 unMaxAgeSeconds) override {
        return m_pImpl->SetAllowCachedResponse(handle, unMaxAgeSeconds);
    }

    bool SetAdminQuery(UGCUpdateHandle_t handle, bool bAdminQuery) override {
        return m_pImpl->SetAdminQuery(handle, bAdminQuery);
    }

    bool SetCloudFileNameFilter(UGCQueryHandle_t handle, const char *pMatchCloudFileName) override {
        return m_pImpl->SetCloudFileNameFilter(handle, pMatchCloudFileName);
    }

    bool SetMatchAnyTag(UGCQueryHandle_t handle, bool bMatchAnyTag) override {
        return m_pImpl->SetMatchAnyTag(handle, bMatchAnyTag);
    }

    bool SetSearchText(UGCQueryHandle_t handle, const char *pSearchText) override {
        return m_pImpl->SetSearchText(handle, pSearchText);
    }

    bool SetRankedByTrendDays(UGCQueryHandle_t handle, uint32 unDays) override {
        return m_pImpl->SetRankedByTrendDays(handle, unDays);
    }

    bool SetTimeCreatedDateRange(UGCQueryHandle_t handle, RTime32 rtStart, RTime32 rtEnd) override {
        return m_pImpl->SetTimeCreatedDateRange(handle, rtStart, rtEnd);
    }

    bool SetTimeUpdatedDateRange(UGCQueryHandle_t handle, RTime32 rtStart, RTime32 rtEnd) override {
        return m_pImpl->SetTimeUpdatedDateRange(handle, rtStart, rtEnd);
    }

    bool AddRequiredKeyValueTag(UGCQueryHandle_t handle, const char *pKey, const char *pValue) override {
        return m_pImpl->AddRequiredKeyValueTag(handle, pKey, pValue);
    }

    SteamAPICall_t RequestUGCDetails(PublishedFileId_t nPublishedFileID, uint32 unMaxAgeSeconds) override {
        return m_pImpl->RequestUGCDetails(nPublishedFileID, unMaxAgeSeconds);
    }

    SteamAPICall_t CreateItem(AppId_t nConsumerAppId, EWorkshopFileType eFileType) override {
        return m_pImpl->CreateItem(nConsumerAppId, eFileType);
    }

    UGCUpdateHandle_t StartItemUpdate(AppId_t nConsumerAppId, PublishedFileId_t nPublishedFileID) override {
        return m_pImpl->StartItemUpdate(nConsumerAppId, nPublishedFileID);
    }

    bool SetItemTitle(UGCUpdateHandle_t handle, const char *pchTitle) override {
        return m_pImpl->SetItemTitle(handle, pchTitle);
    }

    bool SetItemDescription(UGCUpdateHandle_t handle, const char *pchDescription) override {
        return m_pImpl->SetItemDescription(handle, pchDescription);
    }

    bool SetItemUpdateLanguage(UGCUpdateHandle_t handle, const char *pchLanguage) override {
        return m_pImpl->SetItemUpdateLanguage(handle, pchLanguage);
    }

    bool SetItemMetadata(UGCUpdateHandle_t handle, const char *pchMetaData) override {
        return m_pImpl->SetItemMetadata(handle, pchMetaData);
    }

    bool SetItemVisibility(UGCUpdateHandle_t handle, ERemoteStoragePublishedFileVisibility eVisibility) override {
        return m_pImpl->SetItemVisibility(handle, eVisibility);
    }

    bool SetItemTags(UGCUpdateHandle_t updateHandle, const SteamParamStringArray_t *pTags, bool bAllowAdminTags = false) override {
        return m_pImpl->SetItemTags(updateHandle, pTags, bAllowAdminTags);
    }

    bool SetItemContent(UGCUpdateHandle_t handle, const char *pszContentFolder) override {
        return m_pImpl->SetItemContent(handle, pszContentFolder);
    }

    bool SetItemPreview(UGCUpdateHandle_t handle, const char *pszPreviewFile) override {
        return m_pImpl->SetItemPreview(handle, pszPreviewFile);
    }

    bool SetAllowLegacyUpload(UGCUpdateHandle_t handle, bool bAllowLegacyUpload) override {
        return m_pImpl->SetAllowLegacyUpload(handle, bAllowLegacyUpload);
    }

    bool RemoveAllItemKeyValueTags(UGCUpdateHandle_t handle) override {
        return m_pImpl->RemoveAllItemKeyValueTags(handle);
    }

    bool RemoveItemKeyValueTags(UGCUpdateHandle_t handle, const char *pchKey) override {
        return m_pImpl->RemoveItemKeyValueTags(handle, pchKey);
    }

    bool AddItemKeyValueTag(UGCUpdateHandle_t handle, const char *pchKey, const char *pchValue) override {
        return m_pImpl->AddItemKeyValueTag(handle, pchKey, pchValue);
    }

    bool AddItemPreviewFile(UGCUpdateHandle_t handle, const char *pszPreviewFile, EItemPreviewType type) override {
        return m_pImpl->AddItemPreviewFile(handle, pszPreviewFile, type);
    }

    bool AddItemPreviewVideo(UGCUpdateHandle_t handle, const char *pszVideoID) override {
        return m_pImpl->AddItemPreviewVideo(handle, pszVideoID);
    }

    bool UpdateItemPreviewFile(UGCUpdateHandle_t handle, uint32 index, const char *pszPreviewFile) override {
        return m_pImpl->UpdateItemPreviewFile(handle, index, pszPreviewFile);
    }

    bool UpdateItemPreviewVideo(UGCUpdateHandle_t handle, uint32 index, const char *pszVideoID) override {
        return m_pImpl->UpdateItemPreviewVideo(handle, index, pszVideoID);
    }

    bool RemoveItemPreview(UGCUpdateHandle_t handle, uint32 index) override {
        return m_pImpl->RemoveItemPreview(handle, index);
    }

    bool AddContentDescriptor(UGCUpdateHandle_t handle, EUGCContentDescriptorID descid) override {
        return m_pImpl->AddContentDescriptor(handle, descid);
    }

    bool RemoveContentDescriptor(UGCUpdateHandle_t handle, EUGCContentDescriptorID descid) override {
        return m_pImpl->RemoveContentDescriptor(handle, descid);
    }

    bool SetRequiredGameVersions(UGCUpdateHandle_t handle, const char *pszGameBranchMin, const char *pszGameBranchMax) override {
        return m_pImpl->SetRequiredGameVersions(handle, pszGameBranchMin, pszGameBranchMax);
    }

    SteamAPICall_t SubmitItemUpdate(UGCUpdateHandle_t handle, const char *pchChangeNote) override {
        return m_pImpl->SubmitItemUpdate(handle, pchChangeNote);
    }

    EItemUpdateStatus GetItemUpdateProgress(UGCUpdateHandle_t handle, uint64 *punBytesProcessed, uint64 *punBytesTotal) override {
        return m_pImpl->GetItemUpdateProgress(handle, punBytesProcessed, punBytesTotal);
    }

    SteamAPICall_t SetUserItemVote(PublishedFileId_t nPublishedFileID, bool bVoteUp) override {
        return m_pImpl->SetUserItemVote(nPublishedFileID, bVoteUp);
    }

    SteamAPICall_t GetUserItemVote(PublishedFileId_t nPublishedFileID) override {
        return m_pImpl->GetUserItemVote(nPublishedFileID);
    }

    SteamAPICall_t AddItemToFavorites(AppId_t nAppId, PublishedFileId_t nPublishedFileID) override {
        return m_pImpl->AddItemToFavorites(nAppId, nPublishedFileID);
    }

    SteamAPICall_t RemoveItemFromFavorites(AppId_t nAppId, PublishedFileId_t nPublishedFileID) override {
        return m_pImpl->RemoveItemFromFavorites(nAppId, nPublishedFileID);
    }

    SteamAPICall_t SubscribeItem(PublishedFileId_t nPublishedFileID) override {
        return m_pImpl->SubscribeItem(nPublishedFileID);
    }

    SteamAPICall_t UnsubscribeItem(PublishedFileId_t nPublishedFileID) override {
        return m_pImpl->UnsubscribeItem(nPublishedFileID);
    }

    uint32 GetNumSubscribedItems(bool bIncludeLocallyDisabled = false) override {
        return m_pImpl->GetNumSubscribedItems(bIncludeLocallyDisabled);
    }

    uint32 GetSubscribedItems(PublishedFileId_t *pvecPublishedFileID, uint32 cMaxEntries, bool bIncludeLocallyDisabled = false) override {
        return m_pImpl->GetSubscribedItems(pvecPublishedFileID, cMaxEntries, bIncludeLocallyDisabled);
    }

    uint32 GetItemState(PublishedFileId_t nPublishedFileID) override {
        return m_pImpl->GetItemState(nPublishedFileID);
    }

    bool GetItemInstallInfo(PublishedFileId_t nPublishedFileID, uint64 *punSizeOnDisk, char *pchFolder, uint32 cchFolderSize, uint32 *punTimeStamp) override {
        return m_pImpl->GetItemInstallInfo(nPublishedFileID, punSizeOnDisk, pchFolder, cchFolderSize, punTimeStamp);
    }

    bool GetItemDownloadInfo(PublishedFileId_t nPublishedFileID, uint64 *punBytesDownloaded, uint64 *punBytesTotal) override {
        return m_pImpl->GetItemDownloadInfo(nPublishedFileID, punBytesDownloaded, punBytesTotal);
    }

    bool DownloadItem(PublishedFileId_t nPublishedFileID, bool bHighPriority) override {
        return m_pImpl->DownloadItem(nPublishedFileID, bHighPriority);
    }

    bool BInitWorkshopForGameServer(DepotId_t unWorkshopDepotID, const char *pszFolder) override {
        return m_pImpl->BInitWorkshopForGameServer(unWorkshopDepotID, pszFolder);
    }

    void SuspendDownloads(bool bSuspend) override {
        m_pImpl->SuspendDownloads(bSuspend);
    }

    SteamAPICall_t StartPlaytimeTracking(PublishedFileId_t *pvecPublishedFileID, uint32 unNumPublishedFileIDs) override {
        return m_pImpl->StartPlaytimeTracking(pvecPublishedFileID, unNumPublishedFileIDs);
    }

    SteamAPICall_t StopPlaytimeTracking(PublishedFileId_t *pvecPublishedFileID, uint32 unNumPublishedFileIDs) override {
        return m_pImpl->StopPlaytimeTracking(pvecPublishedFileID, unNumPublishedFileIDs);
    }

    SteamAPICall_t StopPlaytimeTrackingForAllItems() override {
        return m_pImpl->StopPlaytimeTrackingForAllItems();
    }

    SteamAPICall_t AddDependency(PublishedFileId_t nParentPublishedFileID, PublishedFileId_t nChildPublishedFileID) override {
        return m_pImpl->AddDependency(nParentPublishedFileID, nChildPublishedFileID);
    }

    SteamAPICall_t RemoveDependency(PublishedFileId_t nParentPublishedFileID, PublishedFileId_t nChildPublishedFileID) override {
        return m_pImpl->RemoveDependency(nParentPublishedFileID, nChildPublishedFileID);
    }

    SteamAPICall_t AddAppDependency(PublishedFileId_t nPublishedFileID, AppId_t nAppID) override {
        return m_pImpl->AddAppDependency(nPublishedFileID, nAppID);
    }

    SteamAPICall_t RemoveAppDependency(PublishedFileId_t nPublishedFileID, AppId_t nAppID) override {
        return m_pImpl->RemoveAppDependency(nPublishedFileID, nAppID);
    }

    SteamAPICall_t GetAppDependencies(PublishedFileId_t nPublishedFileID) override {
        return m_pImpl->GetAppDependencies(nPublishedFileID);
    }

    SteamAPICall_t DeleteItem(PublishedFileId_t nPublishedFileID) override {
        return m_pImpl->DeleteItem(nPublishedFileID);
    }

    bool ShowWorkshopEULA() override {
        return m_pImpl->ShowWorkshopEULA();
    }

    SteamAPICall_t GetWorkshopEULAStatus() override {
        return m_pImpl->GetWorkshopEULAStatus();
    }

    uint32 GetUserContentDescriptorPreferences(EUGCContentDescriptorID *pvecDescriptors, uint32 cMaxEntries) override {
        return m_pImpl->GetUserContentDescriptorPreferences(pvecDescriptors, cMaxEntries);
    }

    bool SetItemsDisabledLocally(PublishedFileId_t *pvecPublishedFileIDs, uint32 unNumPublishedFileIDs, bool bDisabledLocally) override {
        return m_pImpl->SetItemsDisabledLocally(pvecPublishedFileIDs, unNumPublishedFileIDs, bDisabledLocally);
    }

    bool SetSubscriptionsLoadOrder(PublishedFileId_t *pvecPublishedFileIDs, uint32 unNumPublishedFileIDs) override {
        return m_pImpl->SetSubscriptionsLoadOrder(pvecPublishedFileIDs, unNumPublishedFileIDs);
    }

    bool MarkDownloadedItemAsUnused(PublishedFileId_t nPublishedFileID) override {
        return m_pImpl->MarkDownloadedItemAsUnused(nPublishedFileID);
    }

    uint32 GetNumDownloadedItems() override {
        return m_pImpl->GetNumDownloadedItems();
    }

    uint32 GetDownloadedItems(PublishedFileId_t *pvecPublishedFileIDs, uint32 cMaxEntries) override {
        return m_pImpl->GetDownloadedItems(pvecPublishedFileIDs, cMaxEntries);
    }

};
