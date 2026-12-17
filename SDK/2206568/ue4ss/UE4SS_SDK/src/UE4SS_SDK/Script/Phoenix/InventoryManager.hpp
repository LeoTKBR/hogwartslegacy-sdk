#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/CachedInventory.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x1C8 (unaligned: 0x1C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UInventoryManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x130]{}; // 0x28
        TMap<FName, FCachedInventory> m_cachedInventories{}; // 0x158
        uint8 padding_2[0x20]{}; // 0x1A8

        // Functions.
        void Test_SetOffenseStat(FString& GearID, FString& Variation, int32 Offense)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:Test_SetOffenseStat", 36)
            UE_COPY_PROPERTY_CUSTOM(GearID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Offense, int32, 0x20)
            UE_CALL_FUNCTION()
        }
        void Test_SetDefenseStat(FString& GearID, FString& Variation, int32 Defense)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:Test_SetDefenseStat", 36)
            UE_COPY_PROPERTY_CUSTOM(GearID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Defense, int32, 0x20)
            UE_CALL_FUNCTION()
        }
        void Test_SetCooldownStat(FString& GearID, FString& Variation, int32 Cooldown)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:Test_SetCooldownStat", 36)
            UE_COPY_PROPERTY_CUSTOM(GearID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Cooldown, int32, 0x20)
            UE_CALL_FUNCTION()
        }
        void Test_GetGearEmptyTraitSlots(FString& GearID, FString& Variation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:Test_GetGearEmptyTraitSlots", 32)
            UE_COPY_PROPERTY_CUSTOM(GearID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void Test_AddGearTrait(FString& GearID, FString& Variation, FString& TraitID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:Test_AddGearTrait", 48)
            UE_COPY_PROPERTY_CUSTOM(GearID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TraitID, FString, 0x20)
            UE_CALL_FUNCTION()
        }
        void ResetInventory(FName CharacterID, FName HolderID, bool ResetKeepOnResetItems)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:ResetInventory", 17)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ResetKeepOnResetItems, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void LootContainerStats(FString& ContainerID, int32 iterations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:LootContainerStats", 20)
            UE_COPY_PROPERTY_CUSTOM(ContainerID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(iterations, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void ItemConsumed__DelegateSignature(FName& InCharacterID, FName& InItemID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:ItemConsumed__DelegateSignature", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InCharacterID, FName, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InItemID, FName, 0x8)
        }
        void InventoryUseItem(FString& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:InventoryUseItem", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void InventoryAddTool(FString& ToolID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:InventoryAddTool", 16)
            UE_COPY_PROPERTY_CUSTOM(ToolID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void InventoryAddHerbologyGear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:InventoryAddHerbologyGear", 0)
            UE_CALL_FUNCTION()
        }
        void InventoryAddGenericGear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:InventoryAddGenericGear", 0)
            UE_CALL_FUNCTION()
        }
        void InventoryAddGear(FString& ItemId, FString& Variation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:InventoryAddGear", 32)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void InventoryAddDadaGear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:InventoryAddDadaGear", 0)
            UE_CALL_FUNCTION()
        }
        void InventoryAdd(FString& ItemId, int32 Quantity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManager:InventoryAdd", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Quantity, int32, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
