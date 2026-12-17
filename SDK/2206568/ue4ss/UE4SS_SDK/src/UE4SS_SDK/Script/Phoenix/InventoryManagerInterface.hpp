#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInventoryChangeReason.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInventoryObjectType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStolenType.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryFilter.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UInventoryManagerInterface : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        static bool UseItemByName(FName CharacterID, FName ItemId, FName Variation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:UseItemByName", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool UseItem(FName CharacterID, FInventoryResult InventoryResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:UseItem", 145)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.CharacterID, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.ItemName, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.ItemType, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.Variation, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.HolderID, 0x8, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.Count, 0x8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Stolen, 0x8, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.EconomyValue, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.SellPrice, 0x8, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.SlotNumber, 0x8, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.MaxInventoryStack, 0x8, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Droppable, 0x8, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.UniqueItem, 0x8, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.KeepOnReset, 0x8, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInventoryChangeReason, InventoryResult.Reason, 0x8, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.Delta, 0x8, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.OtherCharacterID, 0x8, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, InventoryResult.OtherActor, 0x8, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Consumable, 0x8, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.UsableFromInventory, 0x8, 0x59)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Sellable, 0x8, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, InventoryResult.UpdateTime, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.UIDisplayMethod, 0x8, 0x68)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x90)
        }
        static bool TransferItemToPlayerInventoryBP(FInventoryResult TransferItem, int32 AmountToTransfer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:TransferItemToPlayerInventoryBP", 141)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TransferItem.CharacterID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TransferItem.ItemName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TransferItem.ItemType, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TransferItem.Variation, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TransferItem.HolderID, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TransferItem.Count, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TransferItem.Stolen, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TransferItem.EconomyValue, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TransferItem.SellPrice, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TransferItem.SlotNumber, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TransferItem.MaxInventoryStack, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TransferItem.Droppable, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TransferItem.UniqueItem, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TransferItem.KeepOnReset, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInventoryChangeReason, TransferItem.Reason, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TransferItem.Delta, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TransferItem.OtherCharacterID, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, TransferItem.OtherActor, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TransferItem.Consumable, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TransferItem.UsableFromInventory, 0x0, 0x59)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TransferItem.Sellable, 0x0, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, TransferItem.UpdateTime, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TransferItem.UIDisplayMethod, 0x0, 0x68)
            UE_COPY_PROPERTY_CUSTOM(AmountToTransfer, int32, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8C)
        }
        static bool TransferItemToContainerBP(FInventoryResult ItemToTransfer, FName CharacterID, FName HolderID, int32 AmountToTransfer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:TransferItemToContainerBP", 157)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemToTransfer.CharacterID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemToTransfer.ItemName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemToTransfer.ItemType, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemToTransfer.Variation, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemToTransfer.HolderID, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemToTransfer.Count, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemToTransfer.Stolen, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemToTransfer.EconomyValue, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemToTransfer.SellPrice, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemToTransfer.SlotNumber, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemToTransfer.MaxInventoryStack, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemToTransfer.Droppable, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemToTransfer.UniqueItem, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemToTransfer.KeepOnReset, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInventoryChangeReason, ItemToTransfer.Reason, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemToTransfer.Delta, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemToTransfer.OtherCharacterID, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, ItemToTransfer.OtherActor, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemToTransfer.Consumable, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemToTransfer.UsableFromInventory, 0x0, 0x59)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemToTransfer.Sellable, 0x0, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, ItemToTransfer.UpdateTime, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemToTransfer.UIDisplayMethod, 0x0, 0x68)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x88)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x90)
            UE_COPY_PROPERTY_CUSTOM(AmountToTransfer, int32, 0x98)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9C)
        }
        static void SetPlayerExpandedInventoryBP(int32 newInventoryAmount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:SetPlayerExpandedInventoryBP", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(newInventoryAmount, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SellItemFromPlayerInventoryBP(FInventoryResult TransferItem, int32 SoldCount, FName VendorName, int32& OutKnutsEarned)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:SellItemFromPlayerInventoryBP", 153)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TransferItem.CharacterID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TransferItem.ItemName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TransferItem.ItemType, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TransferItem.Variation, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TransferItem.HolderID, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TransferItem.Count, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TransferItem.Stolen, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TransferItem.EconomyValue, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TransferItem.SellPrice, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TransferItem.SlotNumber, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TransferItem.MaxInventoryStack, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TransferItem.Droppable, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TransferItem.UniqueItem, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TransferItem.KeepOnReset, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInventoryChangeReason, TransferItem.Reason, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, TransferItem.Delta, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TransferItem.OtherCharacterID, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, TransferItem.OtherActor, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TransferItem.Consumable, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TransferItem.UsableFromInventory, 0x0, 0x59)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, TransferItem.Sellable, 0x0, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, TransferItem.UpdateTime, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TransferItem.UIDisplayMethod, 0x0, 0x68)
            UE_COPY_PROPERTY_CUSTOM(SoldCount, int32, 0x88)
            UE_COPY_PROPERTY_CUSTOM(VendorName, FName, 0x8C)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutKnutsEarned, int32, 0x94)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x98)
        }
        static void ResetTalentsTransaction(int32 TalentCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:ResetTalentsTransaction", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(TalentCount, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetInventory(FName CharacterID, FName HolderID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:ResetInventory", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsAbilityActive(AActor* Actor, FName AbilityName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:IsAbilityActive", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AbilityName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool HasAnyInventory(FName CharacterID, FName HolderID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:HasAnyInventory", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static TArray<FName> GetQuestItems()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetQuestItems", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        static TArray<FName> GetPlayerUnlimitedHolders()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetPlayerUnlimitedHolders", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        static int32 GetPlayerStolenItemCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetPlayerStolenItemCount", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static TArray<FName> GetPlayerLimitedHolders()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetPlayerLimitedHolders", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        static int32 GetPlayerExpandedInventoryBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetPlayerExpandedInventoryBP", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetPlayerAvailableCapacity(FName ItemId, bool UseMaxCapacityWhenNoReturnExcess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetPlayerAvailableCapacity", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(UseMaxCapacityWhenNoReturnExcess, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        static FName GetItemInventoryFullString(FName ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetItemInventoryFullString", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static bool GetIsInspectableBP(FString& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetIsInspectableBP", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void GetInventoryTypesBP(TArray<FName>& InventoryTypeArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetInventoryTypesBP", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InventoryTypeArray, TArray<FName>, 0x0)
        }
        static void GetInventoryTextBP(FName InCharacterID, FName InItemTypeID, TArray<FInventoryResult>& InventoryResultArray, FInventoryFilter InventoryFilter, FName HolderID, bool SkipLockedItems, bool SpecifiedHolderOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetInventoryTextBP", 90)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(InCharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InItemTypeID, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InventoryFilter.Value, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InventoryFilter.ColumnName, 0x20, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, InventoryFilter.TableName, 0x20, 0x20)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x50)
            UE_COPY_PROPERTY_CUSTOM(SkipLockedItems, bool, 0x58)
            UE_COPY_PROPERTY_CUSTOM(SpecifiedHolderOnly, bool, 0x59)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InventoryResultArray, TArray<FInventoryResult>, 0x10)
        }
        static int32 GetInventorySellPriceBP(FName CharacterID, FName HolderID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetInventorySellPriceBP", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static int32 GetHolderMaxSlotsBP(FName HolderID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetHolderMaxSlotsBP", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static FName GetHolderInventoryFullString(FName HolderID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetHolderInventoryFullString", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static int32 GetCount(FName CharacterID, FName InventoryObjectID, EInventoryObjectType InventoryObjectType, EStolenType StolenType, FName HolderID, FName Variation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetCount", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InventoryObjectID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InventoryObjectType, EInventoryObjectType, 0x10)
            UE_COPY_PROPERTY_CUSTOM(StolenType, EStolenType, 0x11)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x1C)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x24)
        }
        static int32 GetCost(FName InventoryObjectID, FName Variation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetCost", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(InventoryObjectID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static int32 GetContainerMaxSlotsBP(FName ContainerID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:GetContainerMaxSlotsBP", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(ContainerID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static bool DropItemBP(FInventoryResult ItemToDrop, int32 AmountToDrop)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:DropItemBP", 141)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemToDrop.CharacterID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemToDrop.ItemName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemToDrop.ItemType, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemToDrop.Variation, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemToDrop.HolderID, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemToDrop.Count, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemToDrop.Stolen, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemToDrop.EconomyValue, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemToDrop.SellPrice, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemToDrop.SlotNumber, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemToDrop.MaxInventoryStack, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemToDrop.Droppable, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemToDrop.UniqueItem, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemToDrop.KeepOnReset, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInventoryChangeReason, ItemToDrop.Reason, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ItemToDrop.Delta, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemToDrop.OtherCharacterID, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, ItemToDrop.OtherActor, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemToDrop.Consumable, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemToDrop.UsableFromInventory, 0x0, 0x59)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, ItemToDrop.Sellable, 0x0, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, ItemToDrop.UpdateTime, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, ItemToDrop.UIDisplayMethod, 0x0, 0x68)
            UE_COPY_PROPERTY_CUSTOM(AmountToDrop, int32, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8C)
        }
        static int32 CanAddItem(FName CharacterID, FName ItemId, FName HolderID, FName Variation, int32 Count)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:CanAddItem", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x24)
        }
        static int32 AdjustCount(FName CharacterID, FName InventoryObjectID, int32 Delta, EInventoryChangeReason Reason, FName HolderID, FName Variation, bool SuppressHUDNotification, bool SpecialHUDNotification, FName OtherCharacterID, bool IsUnique, bool IsStolen, bool KeepOnReset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryManagerInterface:AdjustCount", 60)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InventoryManagerInterface")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InventoryObjectID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Reason, EInventoryChangeReason, 0x14)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x20)
            UE_COPY_PROPERTY_CUSTOM(SuppressHUDNotification, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(SpecialHUDNotification, bool, 0x29)
            UE_COPY_PROPERTY_CUSTOM(OtherCharacterID, FName, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(IsUnique, bool, 0x34)
            UE_COPY_PROPERTY_CUSTOM(IsStolen, bool, 0x35)
            UE_COPY_PROPERTY_CUSTOM(KeepOnReset, bool, 0x36)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x38)
        }
    };


}
