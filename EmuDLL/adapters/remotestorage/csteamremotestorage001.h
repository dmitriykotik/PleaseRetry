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

#include "isteamremotestorage001.h"
#include "../../implementations/csteamremotestorage.h"

class CSteamRemoteStorage001 : public ISteamRemoteStorage001 {
private:
    CSteamRemoteStorage *m_pImpl;

public:
    explicit CSteamRemoteStorage001(CSteamRemoteStorage *pImpl) : m_pImpl(pImpl) {}

    bool FileWrite(const char *pchFile, const void *pvData, int32 cubData) override {
        return m_pImpl->FileWrite(pchFile, pvData, cubData);
    }

    int32 GetFileSize(const char *pchFile) override {
        return m_pImpl->GetFileSize(pchFile);
    }

    int32 FileRead(const char *pchFile, void *pvData, int32 cubDataToRead) override {
        return m_pImpl->FileRead(pchFile, pvData, cubDataToRead);
    }

    bool FileExists(const char *pchFile) override {
        return m_pImpl->FileExists(pchFile);
    }

    bool FileDelete(const char *pchFile) override {
        return m_pImpl->FileDelete(pchFile);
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

};
