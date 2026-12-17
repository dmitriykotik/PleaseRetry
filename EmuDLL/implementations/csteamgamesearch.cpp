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

#include "csteamgamesearch.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

EGameSearchErrorCode_t CSteamGameSearch::AddGameSearchParams(const char *pchKeyToFind, const char *pchValuesToFind) {
    PR_LOG("Called stub");
    return static_cast<EGameSearchErrorCode_t>(0);
}

EGameSearchErrorCode_t CSteamGameSearch::SearchForGameWithLobby(CSteamID steamIDLobby, int nPlayerMin, int nPlayerMax) {
    PR_LOG("Called stub");
    return static_cast<EGameSearchErrorCode_t>(0);
}

EGameSearchErrorCode_t CSteamGameSearch::SearchForGameSolo(int nPlayerMin, int nPlayerMax) {
    PR_LOG("Called stub");
    return static_cast<EGameSearchErrorCode_t>(0);
}

EGameSearchErrorCode_t CSteamGameSearch::AcceptGame() {
    PR_LOG("Called stub");
    return static_cast<EGameSearchErrorCode_t>(0);
}

EGameSearchErrorCode_t CSteamGameSearch::DeclineGame() {
    PR_LOG("Called stub");
    return static_cast<EGameSearchErrorCode_t>(0);
}

EGameSearchErrorCode_t CSteamGameSearch::RetrieveConnectionDetails(CSteamID steamIDHost, char *pchConnectionDetails, int cubConnectionDetails) {
    PR_LOG("Called stub");
    return static_cast<EGameSearchErrorCode_t>(0);
}

EGameSearchErrorCode_t CSteamGameSearch::EndGameSearch() {
    PR_LOG("Called stub");
    return static_cast<EGameSearchErrorCode_t>(0);
}

EGameSearchErrorCode_t CSteamGameSearch::SetGameHostParams(const char *pchKey, const char *pchValue) {
    PR_LOG("Called stub");
    return static_cast<EGameSearchErrorCode_t>(0);
}

EGameSearchErrorCode_t CSteamGameSearch::SetConnectionDetails(const char *pchConnectionDetails, int cubConnectionDetails) {
    PR_LOG("Called stub");
    return static_cast<EGameSearchErrorCode_t>(0);
}

EGameSearchErrorCode_t CSteamGameSearch::RequestPlayersForGame(int nPlayerMin, int nPlayerMax, int nMaxTeamSize) {
    PR_LOG("Called stub");
    return static_cast<EGameSearchErrorCode_t>(0);
}

EGameSearchErrorCode_t CSteamGameSearch::HostConfirmGameStart(uint64 ullUniqueGameID) {
    PR_LOG("Called stub");
    return static_cast<EGameSearchErrorCode_t>(0);
}

EGameSearchErrorCode_t CSteamGameSearch::CancelRequestPlayersForGame() {
    PR_LOG("Called stub");
    return static_cast<EGameSearchErrorCode_t>(0);
}

EGameSearchErrorCode_t CSteamGameSearch::SubmitPlayerResult(uint64 ullUniqueGameID, CSteamID steamIDPlayer, EPlayerResult_t EPlayerResult) {
    PR_LOG("Called stub");
    return static_cast<EGameSearchErrorCode_t>(0);
}

EGameSearchErrorCode_t CSteamGameSearch::EndGame(uint64 ullUniqueGameID) {
    PR_LOG("Called stub");
    return static_cast<EGameSearchErrorCode_t>(0);
}
