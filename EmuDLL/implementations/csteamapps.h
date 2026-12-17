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

#include "isteamapps.h"

class CEmuContext;

class CSteamApps {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamApps(CEmuContext *pContext) : m_pContext(pContext) {}

    int GetAppData(AppId_t nAppID, const char *pchKey, char *pchValue, int cchValueMax);
    bool BIsSubscribed();
    bool BIsLowViolence();
    bool BIsCybercafe();
    bool BIsVACBanned();
    const char *GetCurrentGameLanguage();
    const char *GetAvailableGameLanguages();
    bool BIsSubscribedApp(AppId_t appID);
    bool BIsDlcInstalled(AppId_t appID);
    uint32 GetEarliestPurchaseUnixTime(AppId_t nAppID);
    bool BIsSubscribedFromFreeWeekend();
    int GetDLCCount();
    bool BGetDLCDataByIndex(int iDLC, AppId_t *pAppID, bool *pbAvailable, char *pchName, int cchNameBufferSize);
    void InstallDLC(AppId_t nAppID);
    void UninstallDLC(AppId_t nAppID);
    #ifdef _PS3
    SteamAPICall_t RegisterActivationCode(const char *pchActivationCode);
    #endif
    void RequestAppProofOfPurchaseKey(AppId_t nAppID);
    bool GetCurrentBetaName(char *pchName, int cchNameBufferSize);
    bool MarkContentCorrupt(bool bMissingFilesOnly);
    uint32 GetInstalledDepots(DepotId_t *pvecDepots, uint32 cMaxDepots);
    uint32 GetAppInstallDir(AppId_t appID, char *pchFolder, uint32 cchFolderBufferSize);
    bool BIsAppInstalled(AppId_t appID);
    uint32 GetInstalledDepots(AppId_t appID, DepotId_t *pvecDepots, uint32 cMaxDepots);
    CSteamID GetAppOwner();
    const char *GetLaunchQueryParam(const char *pchKey);
    bool GetDlcDownloadProgress(AppId_t nAppID, uint64 *punBytesDownloaded, uint64 *punBytesTotal);
    int GetAppBuildId();
    void RequestAllProofOfPurchaseKeys();
    SteamAPICall_t GetFileDetails(const char*pszFileName);
    int GetLaunchCommandLine(char *pszCommandLine, int cubCommandLine);
    bool BIsSubscribedFromFamilySharing();
    bool BIsTimedTrial(uint32*punSecondsAllowed, uint32*punSecondsPlayed);
    bool SetDlcContext(AppId_t nAppID);
    int GetNumBetas(int *pnAvailable, int *pnPrivate);
    bool GetBetaInfo(int iBetaIndex, uint32 *punFlags, uint32 *punBuildID, char *pchBetaName, int cchBetaName, char *pchDescription, int cchDescription);
    bool SetActiveBeta(const char *pchBetaName);
    bool GetBetaInfo(int iBetaIndex, uint32 *punFlags, uint32 *punBuildID, char *pchBetaName, int cchBetaName, char *pchDescription, int cchDescription, uint32 *punLastUpdated);
    void SetGamePerformanceSetting(EGamePerformanceSetting setting);
    void SetGameRenderResolution(uint32 unWidth, uint32 unHeight);
};
