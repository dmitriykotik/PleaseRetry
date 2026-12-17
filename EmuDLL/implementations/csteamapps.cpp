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

#include "csteamapps.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

int CSteamApps::GetAppData(AppId_t nAppID, const char *pchKey, char *pchValue, int cchValueMax) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamApps::BIsSubscribed() {
    PR_LOG("Called stub");
    return true;
}

bool CSteamApps::BIsLowViolence() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamApps::BIsCybercafe() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamApps::BIsVACBanned() {
    PR_LOG("Called stub");
    return false;
}

const char *CSteamApps::GetCurrentGameLanguage() {
    PR_LOG("Called stub");
    return "russian";
}

const char *CSteamApps::GetAvailableGameLanguages() {
    PR_LOG("Called stub");
    return "russian";
}

bool CSteamApps::BIsSubscribedApp(AppId_t appID) {
    PR_LOG("Called stub");
    return true;
}

bool CSteamApps::BIsDlcInstalled(AppId_t appID) {
    PR_LOG("Called stub");
    return false;
}

uint32 CSteamApps::GetEarliestPurchaseUnixTime(AppId_t nAppID) {
    PR_LOG("Called stub");
    return 1785622106;
}

bool CSteamApps::BIsSubscribedFromFreeWeekend() {
    PR_LOG("Called stub");
    return false;
}

int CSteamApps::GetDLCCount() {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamApps::BGetDLCDataByIndex(int iDLC, AppId_t *pAppID, bool *pbAvailable, char *pchName, int cchNameBufferSize) {
    PR_LOG("Called stub");
    return false;
}

void CSteamApps::InstallDLC(AppId_t nAppID) {
    PR_LOG("Called stub");
}

void CSteamApps::UninstallDLC(AppId_t nAppID) {
    PR_LOG("Called stub");
}

#ifdef _PS3
SteamAPICall_t CSteamApps::RegisterActivationCode(const char *pchActivationCode) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

#endif

void CSteamApps::RequestAppProofOfPurchaseKey(AppId_t nAppID) {
    PR_LOG("Called stub");
}

bool CSteamApps::GetCurrentBetaName(char *pchName, int cchNameBufferSize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamApps::MarkContentCorrupt(bool bMissingFilesOnly) {
    PR_LOG("Called stub");
    return false;
}

uint32 CSteamApps::GetInstalledDepots(DepotId_t *pvecDepots, uint32 cMaxDepots) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

uint32 CSteamApps::GetAppInstallDir(AppId_t appID, char *pchFolder, uint32 cchFolderBufferSize) {
    PR_LOG("Called stub");
    return PREmu::WriteStringToBuffer("D:\\Projects\\PRE-CS_Project\\csgo_game\\test_build01", pchFolder, cchFolderBufferSize);
}

bool CSteamApps::BIsAppInstalled(AppId_t appID) {
    PR_LOG("Called stub");
    return true;
}

uint32 CSteamApps::GetInstalledDepots(AppId_t appID, DepotId_t *pvecDepots, uint32 cMaxDepots) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

CSteamID CSteamApps::GetAppOwner() {
    PR_LOG("Called stub");
    return CSteamID(100000001, EUniverse::k_EUniversePublic, EAccountType::k_EAccountTypeIndividual);
}

const char *CSteamApps::GetLaunchQueryParam(const char *pchKey) {
    PR_LOG("Called stub");
    return "";
}

bool CSteamApps::GetDlcDownloadProgress(AppId_t nAppID, uint64 *punBytesDownloaded, uint64 *punBytesTotal) {
    PR_LOG("Called stub");
    return false;
}

int CSteamApps::GetAppBuildId() {
    PR_LOG("Called stub");
    return 1;
}

void CSteamApps::RequestAllProofOfPurchaseKeys() {
    PR_LOG("Called stub");
}

SteamAPICall_t CSteamApps::GetFileDetails(const char*pszFileName) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

int CSteamApps::GetLaunchCommandLine(char *pszCommandLine, int cubCommandLine) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamApps::BIsSubscribedFromFamilySharing() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamApps::BIsTimedTrial(uint32*punSecondsAllowed, uint32*punSecondsPlayed) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamApps::SetDlcContext(AppId_t nAppID) {
    PR_LOG("Called stub");
    return false;
}

int CSteamApps::GetNumBetas(int *pnAvailable, int *pnPrivate) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamApps::GetBetaInfo(int iBetaIndex, uint32 *punFlags, uint32 *punBuildID, char *pchBetaName, int cchBetaName, char *pchDescription, int cchDescription) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamApps::SetActiveBeta(const char *pchBetaName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamApps::GetBetaInfo(int iBetaIndex, uint32 *punFlags, uint32 *punBuildID, char *pchBetaName, int cchBetaName, char *pchDescription, int cchDescription, uint32 *punLastUpdated) {
    PR_LOG("Called stub");
    return false;
}

void CSteamApps::SetGamePerformanceSetting(EGamePerformanceSetting setting) {
    PR_LOG("Called stub");
}

void CSteamApps::SetGameRenderResolution(uint32 unWidth, uint32 unHeight) {
    PR_LOG("Called stub");
}
