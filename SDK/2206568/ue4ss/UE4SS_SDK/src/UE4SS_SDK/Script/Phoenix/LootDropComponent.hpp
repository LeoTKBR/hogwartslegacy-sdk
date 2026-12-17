#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/LootDropInfo.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/LootSlot.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ULootDropComponent;
    class UObject;

    // Super Size: 0xD0
    // Size: 0x180 (unaligned: 0x180, alignment: 0x8)
    class RC_UE4SS_SDK_API ULootDropComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FLootDropInfo DbLootDropInfo{}; // 0xD0
        int32 LootDropLevel{}; // 0x100
        uint8 padding_1[0x4]{}; // 0x104
        TArray<FString> LootContainers{}; // 0x108
        TArray<FLootSlot> LootItems{}; // 0x118
        bool PlayerLevelOverride{}; // 0x128
        uint8 padding_2[0x3]{}; // 0x129
        int32 SecondsBeforeRerollingLoot{}; // 0x12C
        bool bCogOverride{}; // 0x130
        uint8 padding_3[0x3]{}; // 0x131
        FName PersistentID{}; // 0x134
        bool bResetExpiryIfUnique{}; // 0x13C
        uint8 padding_4[0x3]{}; // 0x13D
        FMulticastScriptDelegate OnInventoryUpdated{}; // 0x140
        bool bPreloadLootDropItemsFromDb{}; // 0x150
        uint8 padding_5[0x7]{}; // 0x151
        TArray<UObject*> LootDropAssetTypes{}; // 0x158
        uint8 padding_6[0x18]{}; // 0x168

        // Functions.
        void SetupInventory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDropComponent:SetupInventory", 0)
            UE_CALL_FUNCTION()
        }
        void SetLootLevel(int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDropComponent:SetLootLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLoopGroup(FString& lootGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDropComponent:SetLoopGroup", 16)
            UE_COPY_PROPERTY_CUSTOM(lootGroup, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentLootCategoryID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDropComponent:SetCurrentLootCategoryID", 0)
            UE_CALL_FUNCTION()
        }
        void SaveLootToInventory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDropComponent:SaveLootToInventory", 0)
            UE_CALL_FUNCTION()
        }
        void SaveLootItemsToInventory(TArray<FLootSlot>& InLootItems)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDropComponent:SaveLootItemsToInventory", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLootItems, TArray<FLootSlot>, 0x0)
        }
        bool IsContainerEmpty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDropComponent:IsContainerEmpty", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetLootLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDropComponent:GetLootLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        TArray<FLootSlot> GetLootItems()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDropComponent:GetLootItems", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLootSlot>, 0x0)
        }
        static ULootDropComponent* GetLootDropComponent(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDropComponent:GetLootDropComponent", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LootDropComponent")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULootDropComponent*, 0x8)
        }
        TArray<FInventoryResult> GetInventoryInfo()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDropComponent:GetInventoryInfo", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FInventoryResult>, 0x0)
        }
        void FillFromInventory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDropComponent:FillFromInventory", 0)
            UE_CALL_FUNCTION()
        }
        bool CurrentInventoryHasUniqueItem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDropComponent:CurrentInventoryHasUniqueItem", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void ClearCurrentLootCategoryID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LootDropComponent:ClearCurrentLootCategoryID", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LootDropComponent")
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
