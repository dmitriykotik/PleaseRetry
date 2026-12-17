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

#include "isteamremotestorage003.h"
#include "../../implementations/csteamremotestorage.h"

class CSteamRemoteStorage003 : public ISteamRemoteStorage003 {
private:
    CSteamRemoteStorage *m_pImpl;

public:
    explicit CSteamRemoteStorage003(CSteamRemoteStorage *pImpl) : m_pImpl(pImpl) {}

    bool FileWrite(const char *pchFile, const void *pvData, int32 cubData) override {
        return m_pImpl->FileWrite(pchFile, pvData, cubData);
    }

    int32 FileRead(const char *pchFile, void *pvData, int32 cubDataToRead) override {
        return m_pImpl->FileRead(pchFile, pvData, cubDataToRead);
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

    SteamAPICall_t UGCDownload(UGCHandle_t hContent) override {
        return m_pImpl->UGCDownload(hContent);
    }

    bool GetUGCDetails(UGCHandle_t hContent, AppId_t *pnAppID, char **ppchName, int32 *pnFileSizeInBytes, CSteamID *pSteamIDOwner) override {
        return m_pImpl->GetUGCDetails(hContent, pnAppID, ppchName, pnFileSizeInBytes, pSteamIDOwner);
    }

    int32 UGCRead(UGCHandle_t hContent, void *pvData, int32 cubDataToRead) override {
        return m_pImpl->UGCRead(hContent, pvData, cubDataToRead);
    }

    int32 GetCachedUGCCount() override {
        return m_pImpl->GetCachedUGCCount();
    }

    UGCHandle_t GetCachedUGCHandle(int32 iCachedContent) override {
        return m_pImpl->GetCachedUGCHandle(iCachedContent);
    }

};
