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

#include "isteamgamestats001.h"
#include "../../implementations/csteamgamestats.h"

class CSteamGameStats001 : public ISteamGameStats001 {
private:
    CSteamGameStats *m_pImpl;

public:
    explicit CSteamGameStats001(CSteamGameStats *pImpl) : m_pImpl(pImpl) {}

    SteamAPICall_t GetNewSession(int8 nAccountType, uint64 ulAccountID, int32 nAppID, RTime32 rtTimeStarted) override {
        return m_pImpl->GetNewSession(nAccountType, ulAccountID, nAppID, rtTimeStarted);
    }

    SteamAPICall_t EndSession(uint64 ulSessionID, RTime32 rtTimeEnded, int nReasonCode) override {
        return m_pImpl->EndSession(ulSessionID, rtTimeEnded, nReasonCode);
    }

    EResult AddSessionAttributeInt(uint64 ulSessionID, const char*pstrName, int32 nData) override {
        return m_pImpl->AddSessionAttributeInt(ulSessionID, pstrName, nData);
    }

    EResult AddSessionAttributeString(uint64 ulSessionID, const char*pstrName, const char *pstrData) override {
        return m_pImpl->AddSessionAttributeString(ulSessionID, pstrName, pstrData);
    }

    EResult AddSessionAttributeFloat(uint64 ulSessionID, const char*pstrName, float fData) override {
        return m_pImpl->AddSessionAttributeFloat(ulSessionID, pstrName, fData);
    }

    EResult AddNewRow(uint64 *pulRowID, uint64 ulSessionID, const char *pstrTableName) override {
        return m_pImpl->AddNewRow(pulRowID, ulSessionID, pstrTableName);
    }

    EResult CommitRow(uint64 ulRowID) override {
        return m_pImpl->CommitRow(ulRowID);
    }

    EResult CommitOutstandingRows(uint64 ulSessionID) override {
        return m_pImpl->CommitOutstandingRows(ulSessionID);
    }

    EResult AddRowAttributeInt(uint64 ulRowID, const char *pstrName, int32 nData) override {
        return m_pImpl->AddRowAttributeInt(ulRowID, pstrName, nData);
    }

    EResult AddRowAtributeString(uint64 ulRowID, const char *pstrName, const char *pstrData) override {
        return m_pImpl->AddRowAtributeString(ulRowID, pstrName, pstrData);
    }

    EResult AddRowAttributeFloat(uint64 ulRowID, const char *pstrName, float fData) override {
        return m_pImpl->AddRowAttributeFloat(ulRowID, pstrName, fData);
    }

    EResult AddSessionAttributeInt64(uint64 ulSessionID, const char *pstrName, int64 llData) override {
        return m_pImpl->AddSessionAttributeInt64(ulSessionID, pstrName, llData);
    }

    EResult AddRowAttributeInt64(uint64 ulRowID, const char *pstrName, int64 llData) override {
        return m_pImpl->AddRowAttributeInt64(ulRowID, pstrName, llData);
    }

};
