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

#include "isteamapps009.h"
#include "../../implementations/csteamapps.h"

class CSteamApps009 : public ISteamApps009 {
private:
    CSteamApps *m_pImpl;

public:
    explicit CSteamApps009(CSteamApps *pImpl) : m_pImpl(pImpl) {}

    bool BIsSubscribed() override {
        return m_pImpl->BIsSubscribed();
    }

    bool BIsLowViolence() override {
        return m_pImpl->BIsLowViolence();
    }

    bool BIsCybercafe() override {
        return m_pImpl->BIsCybercafe();
    }

    bool BIsVACBanned() override {
        return m_pImpl->BIsVACBanned();
    }

    const char *GetCurrentGameLanguage() override {
        return m_pImpl->GetCurrentGameLanguage();
    }

    const char *GetAvailableGameLanguages() override {
        return m_pImpl->GetAvailableGameLanguages();
    }

    bool BIsSubscribedApp(AppId_t appID) override {
        return m_pImpl->BIsSubscribedApp(appID);
    }

    bool BIsDlcInstalled(AppId_t appID) override {
        return m_pImpl->BIsDlcInstalled(appID);
    }

    uint32 GetEarliestPurchaseUnixTime(AppId_t nAppID) override {
        return m_pImpl->GetEarliestPurchaseUnixTime(nAppID);
    }

    bool BIsSubscribedFromFreeWeekend() override {
        return m_pImpl->BIsSubscribedFromFreeWeekend();
    }

    int GetDLCCount() override {
        return m_pImpl->GetDLCCount();
    }

    bool BGetDLCDataByIndex(int iDLC, AppId_t *pAppID, bool *pbAvailable, char *pchName, int cchNameBufferSize) override {
        return m_pImpl->BGetDLCDataByIndex(iDLC, pAppID, pbAvailable, pchName, cchNameBufferSize);
    }

    void InstallDLC(AppId_t nAppID) override {
        m_pImpl->InstallDLC(nAppID);
    }

    void UninstallDLC(AppId_t nAppID) override {
        m_pImpl->UninstallDLC(nAppID);
    }

    void RequestAppProofOfPurchaseKey(AppId_t nAppID) override {
        m_pImpl->RequestAppProofOfPurchaseKey(nAppID);
    }

    bool GetCurrentBetaName(char *pchName, int cchNameBufferSize) override {
        return m_pImpl->GetCurrentBetaName(pchName, cchNameBufferSize);
    }

    bool MarkContentCorrupt(bool bMissingFilesOnly) override {
        return m_pImpl->MarkContentCorrupt(bMissingFilesOnly);
    }

    uint32 GetInstalledDepots(AppId_t appID, DepotId_t *pvecDepots, uint32 cMaxDepots) override {
        return m_pImpl->GetInstalledDepots(appID, pvecDepots, cMaxDepots);
    }

    uint32 GetAppInstallDir(AppId_t appID, char *pchFolder, uint32 cchFolderBufferSize) override {
        return m_pImpl->GetAppInstallDir(appID, pchFolder, cchFolderBufferSize);
    }

    bool BIsAppInstalled(AppId_t appID) override {
        return m_pImpl->BIsAppInstalled(appID);
    }

    CSteamID GetAppOwner() override {
        return m_pImpl->GetAppOwner();
    }

    const char *GetLaunchQueryParam(const char *pchKey) override {
        return m_pImpl->GetLaunchQueryParam(pchKey);
    }

    bool GetDlcDownloadProgress(AppId_t nAppID, uint64 *punBytesDownloaded, uint64 *punBytesTotal) override {
        return m_pImpl->GetDlcDownloadProgress(nAppID, punBytesDownloaded, punBytesTotal);
    }

    int GetAppBuildId() override {
        return m_pImpl->GetAppBuildId();
    }

    void RequestAllProofOfPurchaseKeys() override {
        m_pImpl->RequestAllProofOfPurchaseKeys();
    }

    SteamAPICall_t GetFileDetails(const char*pszFileName) override {
        return m_pImpl->GetFileDetails(pszFileName);
    }

    int GetLaunchCommandLine(char *pszCommandLine, int cubCommandLine) override {
        return m_pImpl->GetLaunchCommandLine(pszCommandLine, cubCommandLine);
    }

    bool BIsSubscribedFromFamilySharing() override {
        return m_pImpl->BIsSubscribedFromFamilySharing();
    }

    bool BIsTimedTrial(uint32*punSecondsAllowed, uint32*punSecondsPlayed) override {
        return m_pImpl->BIsTimedTrial(punSecondsAllowed, punSecondsPlayed);
    }

    bool SetDlcContext(AppId_t nAppID) override {
        return m_pImpl->SetDlcContext(nAppID);
    }

    int GetNumBetas(int *pnAvailable, int *pnPrivate) override {
        return m_pImpl->GetNumBetas(pnAvailable, pnPrivate);
    }

    bool GetBetaInfo(int iBetaIndex, uint32 *punFlags, uint32 *punBuildID, char *pchBetaName, int cchBetaName, char *pchDescription, int cchDescription, uint32 *punLastUpdated) override {
        return m_pImpl->GetBetaInfo(iBetaIndex, punFlags, punBuildID, pchBetaName, cchBetaName, pchDescription, cchDescription, punLastUpdated);
    }

    bool SetActiveBeta(const char *pchBetaName) override {
        return m_pImpl->SetActiveBeta(pchBetaName);
    }

    void SetGamePerformanceSetting(EGamePerformanceSetting setting) override {
        m_pImpl->SetGamePerformanceSetting(setting);
    }

    void SetGameRenderResolution(uint32 unWidth, uint32 unHeight) override {
        m_pImpl->SetGameRenderResolution(unWidth, unHeight);
    }

};
