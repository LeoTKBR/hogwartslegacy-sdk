#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/EIconButtonState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInventoryQuality.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UUserWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_InventoryIconButton_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void IPlayPurchaseAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:I Play Purchase Animation", 0)
            UE_CALL_FUNCTION()
        }
        void I_SetIsNew(bool IsNew)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:I_SetIsNew", 1)
            UE_COPY_PROPERTY_CUSTOM(IsNew, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_GetIsEmpty(bool& isButtonEmpty)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:I_GetIsEmpty", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(isButtonEmpty, bool, 0x0)
        }
        void I_SetIsQuestItem(bool isQuestItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:I_SetIsQuestItem", 1)
            UE_COPY_PROPERTY_CUSTOM(isQuestItem, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_GetItemRarity(FName& Rarity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:I_GetItemRarity", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rarity, FName, 0x0)
        }
        void SetIconButtonSize(FVector2D NewSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:SetIconButtonSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSize.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSize.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void GetItemVariation(FName& Variation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:GetItemVariation", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Variation, FName, 0x0)
        }
        void I_GetItemCount(int32& ItemCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:I_GetItemCount", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemCount, int32, 0x0)
        }
        void I_SetTurninCount(int32 CurrentCount, int32 NeededCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:I_SetTurninCount", 8)
            UE_COPY_PROPERTY_CUSTOM(CurrentCount, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NeededCount, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetInventoryResult(FInventoryResult InventoryResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:SetInventoryResult", 136)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.CharacterID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.ItemName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.ItemType, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.Variation, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.HolderID, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.Count, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Stolen, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.EconomyValue, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.SellPrice, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.SlotNumber, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.MaxInventoryStack, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Droppable, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.UniqueItem, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.KeepOnReset, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInventoryChangeReason, InventoryResult.Reason, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryResult.Delta, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.OtherCharacterID, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, InventoryResult.OtherActor, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Consumable, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.UsableFromInventory, 0x0, 0x59)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryResult.Sellable, 0x0, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, InventoryResult.UpdateTime, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryResult.UIDisplayMethod, 0x0, 0x68)
            UE_CALL_FUNCTION()
        }
        void GetModifiedCost(int32& ModifiedCost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:GetModifiedCost", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModifiedCost, int32, 0x0)
        }
        void GetInventoryResult(FInventoryResult& InventoryResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:GetInventoryResult", 136)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InventoryResult, FInventoryResult, 0x0)
        }
        void ErrorAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:ErrorAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void SetModifiedCost(int32 ModifiedCost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:SetModifiedCost", 4)
            UE_COPY_PROPERTY_CUSTOM(ModifiedCost, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetItemCost(int32& Cost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:GetItemCost", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Cost, int32, 0x0)
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIconButtonDisabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:SetIconButtonDisabled", 0)
            UE_CALL_FUNCTION()
        }
        void SetIconButtonMissing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:SetIconButtonMissing", 0)
            UE_CALL_FUNCTION()
        }
        void SetIconButtonNonExistant()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:SetIconButtonNonExistant", 0)
            UE_CALL_FUNCTION()
        }
        void SetIconButtonEnabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:SetIconButtonEnabled", 0)
            UE_CALL_FUNCTION()
        }
        void SetIconButtonState(EIconButtonState NewState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:SetIconButtonState", 1)
            UE_COPY_PROPERTY_CUSTOM(NewState, EIconButtonState, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:GetIconName", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconName, FString, 0x0)
        }
        void SetCountVisible(bool ShowCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:SetCountVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowCount, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetItemCount(int32 ItemCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:SetItemCount", 4)
            UE_COPY_PROPERTY_CUSTOM(ItemCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitializeItemButton(FInventoryResult InventoryItem, float Modifier)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:InitializeItemButton", 140)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryItem.CharacterID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryItem.ItemName, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryItem.ItemType, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryItem.Variation, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryItem.HolderID, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryItem.Count, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryItem.Stolen, 0x0, 0x2C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryItem.EconomyValue, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryItem.SellPrice, 0x0, 0x34)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryItem.SlotNumber, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryItem.MaxInventoryStack, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryItem.Droppable, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryItem.UniqueItem, 0x0, 0x41)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryItem.KeepOnReset, 0x0, 0x42)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInventoryChangeReason, InventoryItem.Reason, 0x0, 0x43)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, InventoryItem.Delta, 0x0, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryItem.OtherCharacterID, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(AActor*, InventoryItem.OtherActor, 0x0, 0x50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryItem.Consumable, 0x0, 0x58)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryItem.UsableFromInventory, 0x0, 0x59)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InventoryItem.Sellable, 0x0, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, InventoryItem.UpdateTime, 0x0, 0x60)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InventoryItem.UIDisplayMethod, 0x0, 0x68)
            UE_COPY_PROPERTY_CUSTOM(Modifier, float, 0x88)
            UE_CALL_FUNCTION()
        }
        void SetItemQuality(TEnumAsByte<EInventoryQuality> Quality)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:SetItemQuality", 1)
            UE_COPY_PROPERTY_CUSTOM(Quality, TEnumAsByte<EInventoryQuality>, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetItemQuality(TEnumAsByte<EInventoryQuality>& Quality)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_InventoryIconButton.UI_BPI_InventoryIconButton_C:GetItemQuality", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Quality, TEnumAsByte<EInventoryQuality>, 0x0)
        }
    };


}
