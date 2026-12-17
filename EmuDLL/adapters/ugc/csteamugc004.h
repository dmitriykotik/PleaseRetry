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

#include "isteamugc004.h"
#include "../../implementations/csteamugc.h"

class CSteamUGC004 : public ISteamUGC004 {
private:
    CSteamUGC *m_pImpl;

public:
    explicit CSteamUGC004(CSteamUGC *pImpl) : m_pImpl(pImpl) {}

    UGCQueryHandle_t CreateQueryUserUGCRequest(AccountID_t unAccountID, EUserUGCList eListType, EUGCMatchingUGCType eMatchingUGCType, EUserUGCListSortOrder eSortOrder, AppId_t nCreatorAppID, AppId_t nConsumerAppID, uint32 unPage) override {
        return m_pImpl->CreateQueryUserUGCRequest(unAccountID, eListType, eMatchingUGCType, eSortOrder, nCreatorAppID, nConsumerAppID, unPage);
    }

    UGCQueryHandle_t CreateQueryAllUGCRequest(EUGCQuery eQueryType, EUGCMatchingUGCType eMatchingeMatchingUGCTypeFileType, AppId_t nCreatorAppID, AppId_t nConsumerAppID, uint32 unPage) override {
        return m_pImpl->CreateQueryAllUGCRequest(eQueryType, eMatchingeMatchingUGCTypeFileType, nCreatorAppID, nConsumerAppID, unPage);
    }

    SteamAPICall_t SendQueryUGCRequest(UGCQueryHandle_t handle) override {
        return m_pImpl->SendQueryUGCRequest(handle);
    }

    bool GetQueryUGCResult(UGCQueryHandle_t handle, uint32 index, SteamUGCDetails_t *pDetails) override {
        return m_pImpl->GetQueryUGCResult(handle, index, pDetails);
    }

    bool ReleaseQueryUGCRequest(UGCQueryHandle_t handle) override {
        return m_pImpl->ReleaseQueryUGCRequest(handle);
    }

    bool AddRequiredTag(UGCQueryHandle_t handle, const char *pTagName) override {
        return m_pImpl->AddRequiredTag(handle, pTagName);
    }

    bool AddExcludedTag(UGCQueryHandle_t handle, const char *pTagName) override {
        return m_pImpl->AddExcludedTag(handle, pTagName);
    }

    bool SetReturnLongDescription(UGCQueryHandle_t handle, bool bReturnLongDescription) override {
        return m_pImpl->SetReturnLongDescription(handle, bReturnLongDescription);
    }

    bool SetReturnTotalOnly(UGCQueryHandle_t handle, bool bReturnTotalOnly) override {
        return m_pImpl->SetReturnTotalOnly(handle, bReturnTotalOnly);
    }

    bool SetAllowCachedResponse(UGCQueryHandle_t handle, uint32 unMaxAgeSeconds) override {
        return m_pImpl->SetAllowCachedResponse(handle, unMaxAgeSeconds);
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

    bool SetItemVisibility(UGCUpdateHandle_t handle, ERemoteStoragePublishedFileVisibility eVisibility) override {
        return m_pImpl->SetItemVisibility(handle, eVisibility);
    }

    bool SetItemTags(UGCUpdateHandle_t updateHandle, const SteamParamStringArray_t *pTags) override {
        return m_pImpl->SetItemTags(updateHandle, pTags);
    }

    bool SetItemContent(UGCUpdateHandle_t handle, const char *pszContentFolder) override {
        return m_pImpl->SetItemContent(handle, pszContentFolder);
    }

    bool SetItemPreview(UGCUpdateHandle_t handle, const char *pszPreviewFile) override {
        return m_pImpl->SetItemPreview(handle, pszPreviewFile);
    }

    SteamAPICall_t SubmitItemUpdate(UGCUpdateHandle_t handle, const char *pchChangeNote) override {
        return m_pImpl->SubmitItemUpdate(handle, pchChangeNote);
    }

    EItemUpdateStatus GetItemUpdateProgress(UGCUpdateHandle_t handle, uint64 *punBytesProcessed, uint64 *punBytesTotal) override {
        return m_pImpl->GetItemUpdateProgress(handle, punBytesProcessed, punBytesTotal);
    }

    SteamAPICall_t SubscribeItem(PublishedFileId_t nPublishedFileID) override {
        return m_pImpl->SubscribeItem(nPublishedFileID);
    }

    SteamAPICall_t UnsubscribeItem(PublishedFileId_t nPublishedFileID) override {
        return m_pImpl->UnsubscribeItem(nPublishedFileID);
    }

    uint32 GetNumSubscribedItems() override {
        return m_pImpl->GetNumSubscribedItems();
    }

    uint32 GetSubscribedItems(PublishedFileId_t *pvecPublishedFileID, uint32 cMaxEntries) override {
        return m_pImpl->GetSubscribedItems(pvecPublishedFileID, cMaxEntries);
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

};
