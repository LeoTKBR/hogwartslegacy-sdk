#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInventoryChangeReason.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearItemID.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/Phoenix/LegendItemData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UObject;
    class UUI_BP_InventoryIconButton_C;
    class UUserWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_InventoryFunctionLibrary_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void GetGearItemStats(FGearItemID GearItemID, UObject* __WorldContext, int32& OffenseStat, int32& DefenseStat)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:GetGearItemStats", 40)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearVariation, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, GearItemID.IsEquipped, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, GearItemID.GearItemSlot, 0x0, 0x11)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OffenseStat, int32, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(DefenseStat, int32, 0x24)
        }
        static void GetRarityColorTag(FName RarityTier, UObject* __WorldContext, FDataTableRowHandle& ColorTag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:GetRarityColorTag", 32)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(RarityTier, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ColorTag, FDataTableRowHandle, 0x10)
        }
        static void GetInventoryCount(AActor* InActor, UObject* __WorldContext, int32& ReturnCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:Get Inventory Count", 20)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ReturnCount, int32, 0x10)
        }
        static void GetGearTooltipInfo(FGearItemID GearItemID, UObject* __WorldContext, FString& Title, FString& Description, FString& Quality, FName& Rarity, int32& SellPrice, bool& Sellable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:GetGearTooltipInfo", 93)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearItemID.GearVariation, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, GearItemID.IsEquipped, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, GearItemID.GearItemSlot, 0x0, 0x11)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Title, FString, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Description, FString, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(Quality, FString, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rarity, FName, 0x50)
            UE_COPY_OUT_PROPERTY_CUSTOM(SellPrice, int32, 0x58)
            UE_COPY_OUT_PROPERTY_CUSTOM(Sellable, bool, 0x5C)
        }
        static void BuildDefaultNonExpandContent(FName ItemName, FName Variation, UObject* __WorldContext, UUserWidget*& content)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:BuildDefaultNonExpandContent", 32)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(content, UUserWidget*, 0x18)
        }
        static void BuildDefaultTooltipContent(FName ItemName, FName Variation, UObject* __WorldContext, UUserWidget*& TooltipContent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:BuildDefaultTooltipContent", 32)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TooltipContent, UUserWidget*, 0x18)
        }
        static void BuildInventoryTooltip(UUI_BP_InventoryIconButton_C* Button, TArray<FLegendItemData>& Legend, UUserWidget* content, UUserWidget* NonExpandContent, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:BuildInventoryTooltip", 48)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_InventoryIconButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(content, UUserWidget*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(NonExpandContent, UUserWidget*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Legend, TArray<FLegendItemData>, 0x8)
        }
        static void LootItemsFromActor(AActor* Container, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:LootItemsFromActor", 16)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(Container, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void IFLTransfertoInventory(FInventoryResult InvResult, UObject* __WorldContext, bool& Success)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:IFL Transfer to Inventory", 145)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InvResult.CharacterID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InvResult.ItemName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InvResult.ItemType, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InvResult.Variation, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InvResult.HolderID, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InvResult.Count, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InvResult.Stolen, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InvResult.EconomyValue, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InvResult.SellPrice, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InvResult.SlotNumber, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InvResult.MaxInventoryStack, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InvResult.Droppable, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InvResult.UniqueItem, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InvResult.KeepOnReset, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInventoryChangeReason, InvResult.Reason, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InvResult.Delta, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InvResult.OtherCharacterID, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, InvResult.OtherActor, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InvResult.Consumable, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InvResult.UsableFromInventory, 0x0, 0x59)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InvResult.Sellable, 0x0, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, InvResult.UpdateTime, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InvResult.UIDisplayMethod, 0x0, 0x68)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x88)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x90)
        }
        static void CanPerformTransfer(FName FromCharacterID, FName Item, FName ToCharacterID, int32 howMany, FName FromHolderID, FName ToHolderID, FName Variation, UObject* __WorldContext, bool& CanTransfer)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:CanPerformTransfer", 65)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(FromCharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Item, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ToCharacterID, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(howMany, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(FromHolderID, FName, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(ToHolderID, FName, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CanTransfer, bool, 0x40)
        }
        static void UIUpdateItem(UUserWidget* Button, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:UIUpdateItem", 16)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(Button, UUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UpdateInventoryIconFromInventoryResult(UUserWidget* Button, FInventoryResult InventoryItem, float Modifier, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:UpdateInventoryIconFromInventoryResult", 160)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(Button, UUserWidget*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryItem.CharacterID, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryItem.ItemName, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryItem.ItemType, 0x8, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryItem.Variation, 0x8, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryItem.HolderID, 0x8, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryItem.Count, 0x8, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryItem.Stolen, 0x8, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryItem.EconomyValue, 0x8, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryItem.SellPrice, 0x8, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryItem.SlotNumber, 0x8, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryItem.MaxInventoryStack, 0x8, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryItem.Droppable, 0x8, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryItem.UniqueItem, 0x8, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryItem.KeepOnReset, 0x8, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInventoryChangeReason, InventoryItem.Reason, 0x8, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryItem.Delta, 0x8, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryItem.OtherCharacterID, 0x8, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, InventoryItem.OtherActor, 0x8, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryItem.Consumable, 0x8, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryItem.UsableFromInventory, 0x8, 0x59)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryItem.Sellable, 0x8, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, InventoryItem.UpdateTime, 0x8, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryItem.UIDisplayMethod, 0x8, 0x68)
            UE_COPY_PROPERTY_CUSTOM(Modifier, float, 0x90)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x98)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TransferItem(FName FromCharacterID, FName Item, FName ToCharacterID, int32 howMany, EInventoryChangeReason Reason, FName FromHolderID, FName ToHolderID, bool SuppressHUDNotification, FName Variation, bool IsUnique, UObject* __WorldContext, bool& Success)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:Transfer Item", 73)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(FromCharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Item, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ToCharacterID, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(howMany, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Reason, EInventoryChangeReason, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(FromHolderID, FName, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ToHolderID, FName, 0x28)
            UE_COPY_PROPERTY_CUSTOM(SuppressHUDNotification, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x34)
            UE_COPY_PROPERTY_CUSTOM(IsUnique, bool, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x48)
        }
        static void GetItemCount(FName CharacterID, FName ItemId, FName HolderID, FName Variation, UObject* __WorldContext, int32& Count)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:GetItemCount", 44)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Count, int32, 0x28)
        }
        static void GetMoney(FName CharacterID, UObject* __WorldContext, int32& Money)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:GetMoney", 20)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Money, int32, 0x10)
        }
        static void GetCharacterInventory(FName CharacterID, FName Category, FName HolderID, bool SkipLockedItems, UObject* __WorldContext, TArray<FInventoryResult>& Inventory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.UI_BP_InventoryFunctionLibrary_C:GetCharacterInventory", 56)
            UE_SET_STATIC_SELF("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryFunctionLibrary.Default__UI_BP_InventoryFunctionLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Category, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(HolderID, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SkipLockedItems, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Inventory, TArray<FInventoryResult>, 0x28)
        }
    };


}
