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

#include "isteamugc001.h"
#include "../../implementations/csteamugc.h"

class CSteamUGC001 : public ISteamUGC001 {
private:
    CSteamUGC *m_pImpl;

public:
    explicit CSteamUGC001(CSteamUGC *pImpl) : m_pImpl(pImpl) {}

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

    SteamAPICall_t RequestUGCDetails(PublishedFileId_t nPublishedFileID) override {
        return m_pImpl->RequestUGCDetails(nPublishedFileID);
    }

};
