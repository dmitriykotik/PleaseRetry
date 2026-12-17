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

#include "isteamgamesearch001.h"
#include "../../implementations/csteamgamesearch.h"

class CSteamGameSearch001 : public ISteamGameSearch001 {
private:
    CSteamGameSearch *m_pImpl;

public:
    explicit CSteamGameSearch001(CSteamGameSearch *pImpl) : m_pImpl(pImpl) {}

    EGameSearchErrorCode_t AddGameSearchParams(const char *pchKeyToFind, const char *pchValuesToFind) override {
        return m_pImpl->AddGameSearchParams(pchKeyToFind, pchValuesToFind);
    }

    EGameSearchErrorCode_t SearchForGameWithLobby(CSteamID steamIDLobby, int nPlayerMin, int nPlayerMax) override {
        return m_pImpl->SearchForGameWithLobby(steamIDLobby, nPlayerMin, nPlayerMax);
    }

    EGameSearchErrorCode_t SearchForGameSolo(int nPlayerMin, int nPlayerMax) override {
        return m_pImpl->SearchForGameSolo(nPlayerMin, nPlayerMax);
    }

    EGameSearchErrorCode_t AcceptGame() override {
        return m_pImpl->AcceptGame();
    }

    EGameSearchErrorCode_t DeclineGame() override {
        return m_pImpl->DeclineGame();
    }

    EGameSearchErrorCode_t RetrieveConnectionDetails(CSteamID steamIDHost, char *pchConnectionDetails, int cubConnectionDetails) override {
        return m_pImpl->RetrieveConnectionDetails(steamIDHost, pchConnectionDetails, cubConnectionDetails);
    }

    EGameSearchErrorCode_t EndGameSearch() override {
        return m_pImpl->EndGameSearch();
    }

    EGameSearchErrorCode_t SetGameHostParams(const char *pchKey, const char *pchValue) override {
        return m_pImpl->SetGameHostParams(pchKey, pchValue);
    }

    EGameSearchErrorCode_t SetConnectionDetails(const char *pchConnectionDetails, int cubConnectionDetails) override {
        return m_pImpl->SetConnectionDetails(pchConnectionDetails, cubConnectionDetails);
    }

    EGameSearchErrorCode_t RequestPlayersForGame(int nPlayerMin, int nPlayerMax, int nMaxTeamSize) override {
        return m_pImpl->RequestPlayersForGame(nPlayerMin, nPlayerMax, nMaxTeamSize);
    }

    EGameSearchErrorCode_t HostConfirmGameStart(uint64 ullUniqueGameID) override {
        return m_pImpl->HostConfirmGameStart(ullUniqueGameID);
    }

    EGameSearchErrorCode_t CancelRequestPlayersForGame() override {
        return m_pImpl->CancelRequestPlayersForGame();
    }

    EGameSearchErrorCode_t SubmitPlayerResult(uint64 ullUniqueGameID, CSteamID steamIDPlayer, EPlayerResult_t EPlayerResult) override {
        return m_pImpl->SubmitPlayerResult(ullUniqueGameID, steamIDPlayer, EPlayerResult);
    }

    EGameSearchErrorCode_t EndGame(uint64 ullUniqueGameID) override {
        return m_pImpl->EndGame(ullUniqueGameID);
    }

};
