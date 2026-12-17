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

#include "isteaminventory003.h"
#include "../../implementations/csteaminventory.h"

class CSteamInventory003 : public ISteamInventory003 {
private:
    CSteamInventory *m_pImpl;

public:
    explicit CSteamInventory003(CSteamInventory *pImpl) : m_pImpl(pImpl) {}

    EResult GetResultStatus(SteamInventoryResult_t resultHandle) override {
        return m_pImpl->GetResultStatus(resultHandle);
    }

    bool GetResultItems(SteamInventoryResult_t resultHandle, SteamItemDetails_t *pOutItemsArray, uint32 *punOutItemsArraySize) override {
        return m_pImpl->GetResultItems(resultHandle, pOutItemsArray, punOutItemsArraySize);
    }

    bool GetResultItemProperty(SteamInventoryResult_t resultHandle, uint32 unItemIndex, const char *pchPropertyName, char *pchValueBuffer, uint32 *punValueBufferSizeOut) override {
        return m_pImpl->GetResultItemProperty(resultHandle, unItemIndex, pchPropertyName, pchValueBuffer, punValueBufferSizeOut);
    }

    uint32 GetResultTimestamp(SteamInventoryResult_t resultHandle) override {
        return m_pImpl->GetResultTimestamp(resultHandle);
    }

    bool CheckResultSteamID(SteamInventoryResult_t resultHandle, CSteamID steamIDExpected) override {
        return m_pImpl->CheckResultSteamID(resultHandle, steamIDExpected);
    }

    void DestroyResult(SteamInventoryResult_t resultHandle) override {
        m_pImpl->DestroyResult(resultHandle);
    }

    bool GetAllItems(SteamInventoryResult_t *pResultHandle) override {
        return m_pImpl->GetAllItems(pResultHandle);
    }

    bool GetItemsByID(SteamInventoryResult_t *pResultHandle, const SteamItemInstanceID_t *pInstanceIDs, uint32 unCountInstanceIDs) override {
        return m_pImpl->GetItemsByID(pResultHandle, pInstanceIDs, unCountInstanceIDs);
    }

    bool SerializeResult(SteamInventoryResult_t resultHandle, void *pOutBuffer, uint32 *punOutBufferSize) override {
        return m_pImpl->SerializeResult(resultHandle, pOutBuffer, punOutBufferSize);
    }

    bool DeserializeResult(SteamInventoryResult_t *pOutResultHandle, const void *pBuffer, uint32 unBufferSize, bool bRESERVED_MUST_BE_FALSE = false) override {
        return m_pImpl->DeserializeResult(pOutResultHandle, pBuffer, unBufferSize, bRESERVED_MUST_BE_FALSE);
    }

    bool GenerateItems(SteamInventoryResult_t *pResultHandle, const SteamItemDef_t *pArrayItemDefs, const uint32 *punArrayQuantity, uint32 unArrayLength) override {
        return m_pImpl->GenerateItems(pResultHandle, pArrayItemDefs, punArrayQuantity, unArrayLength);
    }

    bool GrantPromoItems(SteamInventoryResult_t *pResultHandle) override {
        return m_pImpl->GrantPromoItems(pResultHandle);
    }

    bool AddPromoItem(SteamInventoryResult_t *pResultHandle, SteamItemDef_t itemDef) override {
        return m_pImpl->AddPromoItem(pResultHandle, itemDef);
    }

    bool AddPromoItems(SteamInventoryResult_t *pResultHandle, const SteamItemDef_t *pArrayItemDefs, uint32 unArrayLength) override {
        return m_pImpl->AddPromoItems(pResultHandle, pArrayItemDefs, unArrayLength);
    }

    bool ConsumeItem(SteamInventoryResult_t *pResultHandle, SteamItemInstanceID_t itemConsume, uint32 unQuantity) override {
        return m_pImpl->ConsumeItem(pResultHandle, itemConsume, unQuantity);
    }

    bool ExchangeItems(SteamInventoryResult_t *pResultHandle, const SteamItemDef_t *pArrayGenerate, const uint32 *punArrayGenerateQuantity, uint32 unArrayGenerateLength, const SteamItemInstanceID_t *pArrayDestroy, const uint32 *punArrayDestroyQuantity, uint32 unArrayDestroyLength) override {
        return m_pImpl->ExchangeItems(pResultHandle, pArrayGenerate, punArrayGenerateQuantity, unArrayGenerateLength, pArrayDestroy, punArrayDestroyQuantity, unArrayDestroyLength);
    }

    bool TransferItemQuantity(SteamInventoryResult_t *pResultHandle, SteamItemInstanceID_t itemIdSource, uint32 unQuantity, SteamItemInstanceID_t itemIdDest) override {
        return m_pImpl->TransferItemQuantity(pResultHandle, itemIdSource, unQuantity, itemIdDest);
    }

    void SendItemDropHeartbeat() override {
        m_pImpl->SendItemDropHeartbeat();
    }

    bool TriggerItemDrop(SteamInventoryResult_t *pResultHandle, SteamItemDef_t dropListDefinition) override {
        return m_pImpl->TriggerItemDrop(pResultHandle, dropListDefinition);
    }

    bool TradeItems(SteamInventoryResult_t *pResultHandle, CSteamID steamIDTradePartner, const SteamItemInstanceID_t *pArrayGive, const uint32 *pArrayGiveQuantity, uint32 nArrayGiveLength, const SteamItemInstanceID_t *pArrayGet, const uint32 *pArrayGetQuantity, uint32 nArrayGetLength) override {
        return m_pImpl->TradeItems(pResultHandle, steamIDTradePartner, pArrayGive, pArrayGiveQuantity, nArrayGiveLength, pArrayGet, pArrayGetQuantity, nArrayGetLength);
    }

    bool LoadItemDefinitions() override {
        return m_pImpl->LoadItemDefinitions();
    }

    bool GetItemDefinitionIDs(SteamItemDef_t *pItemDefIDs, uint32 *punItemDefIDsArraySize) override {
        return m_pImpl->GetItemDefinitionIDs(pItemDefIDs, punItemDefIDsArraySize);
    }

    bool GetItemDefinitionProperty(SteamItemDef_t iDefinition, const char *pchPropertyName, char *pchValueBuffer, uint32 *punValueBufferSizeOut) override {
        return m_pImpl->GetItemDefinitionProperty(iDefinition, pchPropertyName, pchValueBuffer, punValueBufferSizeOut);
    }

    SteamAPICall_t RequestEligiblePromoItemDefinitionsIDs(CSteamID steamID) override {
        return m_pImpl->RequestEligiblePromoItemDefinitionsIDs(steamID);
    }

    bool GetEligiblePromoItemDefinitionIDs(CSteamID steamID, SteamItemDef_t *pItemDefIDs, uint32 *punItemDefIDsArraySize) override {
        return m_pImpl->GetEligiblePromoItemDefinitionIDs(steamID, pItemDefIDs, punItemDefIDsArraySize);
    }

    SteamAPICall_t StartPurchase(const SteamItemDef_t *pArrayItemDefs, const uint32 *punArrayQuantity, uint32 unArrayLength) override {
        return m_pImpl->StartPurchase(pArrayItemDefs, punArrayQuantity, unArrayLength);
    }

    SteamAPICall_t RequestPrices() override {
        return m_pImpl->RequestPrices();
    }

    uint32 GetNumItemsWithPrices() override {
        return m_pImpl->GetNumItemsWithPrices();
    }

    bool GetItemsWithPrices(SteamItemDef_t *pArrayItemDefs, uint64 *pCurrentPrices, uint64 *pBasePrices, uint32 unArrayLength) override {
        return m_pImpl->GetItemsWithPrices(pArrayItemDefs, pCurrentPrices, pBasePrices, unArrayLength);
    }

    bool GetItemPrice(SteamItemDef_t iDefinition, uint64 *pCurrentPrice, uint64 *pBasePrice) override {
        return m_pImpl->GetItemPrice(iDefinition, pCurrentPrice, pBasePrice);
    }

    SteamInventoryUpdateHandle_t StartUpdateProperties() override {
        return m_pImpl->StartUpdateProperties();
    }

    bool RemoveProperty(SteamInventoryUpdateHandle_t handle, SteamItemInstanceID_t nItemID, const char *pchPropertyName) override {
        return m_pImpl->RemoveProperty(handle, nItemID, pchPropertyName);
    }

    bool SetProperty(SteamInventoryUpdateHandle_t handle, SteamItemInstanceID_t nItemID, const char *pchPropertyName, const char *pchPropertyValue) override {
        return m_pImpl->SetProperty(handle, nItemID, pchPropertyName, pchPropertyValue);
    }

    bool SetProperty(SteamInventoryUpdateHandle_t handle, SteamItemInstanceID_t nItemID, const char *pchPropertyName, bool bValue) override {
        return m_pImpl->SetProperty(handle, nItemID, pchPropertyName, bValue);
    }

    bool SetProperty(SteamInventoryUpdateHandle_t handle, SteamItemInstanceID_t nItemID, const char *pchPropertyName, int64 nValue) override {
        return m_pImpl->SetProperty(handle, nItemID, pchPropertyName, nValue);
    }

    bool SetProperty(SteamInventoryUpdateHandle_t handle, SteamItemInstanceID_t nItemID, const char *pchPropertyName, float flValue) override {
        return m_pImpl->SetProperty(handle, nItemID, pchPropertyName, flValue);
    }

    bool SubmitUpdateProperties(SteamInventoryUpdateHandle_t handle, SteamInventoryResult_t *pResultHandle) override {
        return m_pImpl->SubmitUpdateProperties(handle, pResultHandle);
    }

    bool InspectItem(SteamInventoryResult_t *pResultHandle, const char *pchItemToken) override {
        return m_pImpl->InspectItem(pResultHandle, pchItemToken);
    }

};
