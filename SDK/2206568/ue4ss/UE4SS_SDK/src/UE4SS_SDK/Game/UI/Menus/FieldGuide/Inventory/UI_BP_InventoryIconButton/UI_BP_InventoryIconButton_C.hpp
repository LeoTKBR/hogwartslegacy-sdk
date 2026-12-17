#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/EIconButtonState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInventoryQuality.hpp>
#include <UE4SS_SDK/Script/Phoenix/IconButtonWidget.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/SlateCore/PointerEvent.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UDragDropOperation;
    class UImage;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UScaleBox;
    class USizeBox;
    class UUI_BP_InventoryIconButton_C;
    class UUI_BP_NewIndicator_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x4A8
    // Size: 0x690 (unaligned: 0x690, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_InventoryIconButton_C : public WSDK::UIconButtonWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4A8
        UWidgetAnimation* IconStateNormal{}; // 0x4B0
        UWidgetAnimation* ResetHover{}; // 0x4B8
        UWidgetAnimation* FadeInandOut{}; // 0x4C0
        UWidgetAnimation* IconStateQuestItem{}; // 0x4C8
        UWidgetAnimation* IconStateTutorial{}; // 0x4D0
        UWidgetAnimation* PurchaseAnimation{}; // 0x4D8
        UWidgetAnimation* ShowSelected{}; // 0x4E0
        UWidgetAnimation* OnHoverAnimation{}; // 0x4E8
        UWidgetAnimation* Error{}; // 0x4F0
        UPhoenixImage* AmountFram{}; // 0x4F8
        UImage* disabledImage{}; // 0x500
        UImage* Fresnel{}; // 0x508
        UPhoenixImage* IconStateQuest{}; // 0x510
        UScaleBox* inventoryConent{}; // 0x518
        UPhoenixTextBlock* ItemCountNumber{}; // 0x520
        UUI_BP_NewIndicator_C* NEW{}; // 0x528
        UImage* Outline{}; // 0x530
        UImage* QuestShin{}; // 0x538
        UImage* rarityBack-old{}; // 0x540
        USizeBox* SizeBox_Content{}; // 0x548
        UImage* TempReqNotMetShadow{}; // 0x550
        UImage* TraitIndicator{}; // 0x558
        TEnumAsByte<EInventoryQuality> ItemQuality{}; // 0x560
        uint8 padding_1[0x3]{}; // 0x561
        int32 ItemCost{}; // 0x564
        int32 ModifiedCost{}; // 0x568
        int32 Quantity{}; // 0x56C
        UUserWidget* ParentWidget{}; // 0x570
        UUserWidget* NewButtonHighlight{}; // 0x578
        ESlateVisibility HighlightVisibility{}; // 0x580
        uint8 padding_2[0x7]{}; // 0x581
        FMulticastScriptDelegate OnDropComplete{}; // 0x588
        bool IsButtonSelected{}; // 0x598
        uint8 padding_3[0x7]{}; // 0x599
        FInventoryResult InventoryResult{}; // 0x5A0
        FName ItemVariation{}; // 0x628
        bool pressedhere{}; // 0x630
        uint8 padding_4[0x3]{}; // 0x631
        FLinearColor OutlineColor{}; // 0x634
        bool isEmptyButton{}; // 0x644
        uint8 padding_5[0x3]{}; // 0x645
        FName ItemRarity{}; // 0x648
        FString outlineIcon{}; // 0x650
        FString highlightIcon{}; // 0x660
        bool Clickable{}; // 0x670
        uint8 padding_6[0x3]{}; // 0x671
        FName ItemId{}; // 0x674
        uint8 padding_7[0x4]{}; // 0x67C
        FMulticastScriptDelegate PurchasedAnimationFinished{}; // 0x680

        // Functions.
        void I_GetIsEmpty(bool& isButtonEmpty)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:I_GetIsEmpty", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(isButtonEmpty, bool, 0x0)
        }
        void I_GetItemRarity(FName& Rarity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:I_GetItemRarity", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rarity, FName, 0x0)
        }
        void GetItemVariation(FName& Variation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:GetItemVariation", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Variation, FName, 0x0)
        }
        void I_GetItemCount(int32& ItemCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:I_GetItemCount", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemCount, int32, 0x0)
        }
        void GetModifiedCost(int32& ModifiedCost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:GetModifiedCost", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ModifiedCost, int32, 0x0)
        }
        void GetInventoryResult(FInventoryResult& InventoryResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:GetInventoryResult", 136)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InventoryResult, FInventoryResult, 0x0)
        }
        void GetItemCost(int32& Cost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:GetItemCost", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Cost, int32, 0x0)
        }
        void GetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:GetIconName", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconName, FString, 0x0)
        }
        void GetItemQuality(TEnumAsByte<EInventoryQuality>& Quality)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:GetItemQuality", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Quality, TEnumAsByte<EInventoryQuality>, 0x0)
        }
        void CheckItemID(FString& NewID, FString& NewItemID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:CheckItemID", 32)
            UE_COPY_PROPERTY_CUSTOM(NewID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewItemID, FString, 0x10)
        }
        void UpdateHolderID(FName NewHolderID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:UpdateHolderID", 8)
            UE_COPY_PROPERTY_CUSTOM(NewHolderID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void PlayPurchaseAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:Play Purchase Animation", 0)
            UE_CALL_FUNCTION()
        }
        void SetTraitIndicator(bool ItemHaveTrait)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:Set TraitIndicator", 1)
            UE_COPY_PROPERTY_CUSTOM(ItemHaveTrait, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsNewItem(bool Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:Set Is New Item", 1)
            UE_COPY_PROPERTY_CUSTOM(Index, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlaySelectedAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:PlaySelectedAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void Dim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:Dim", 0)
            UE_CALL_FUNCTION()
        }
        void SetButtonEmpty(bool IsEmpty, FString& Item)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetButtonEmpty", 24)
            UE_COPY_PROPERTY_CUSTOM(IsEmpty, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Item, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetRarityState(FName RarityTier)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetRarityState", 8)
            UE_COPY_PROPERTY_CUSTOM(RarityTier, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsCurrentSelection(bool IsCurrent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetIsCurrentSelection", 1)
            UE_COPY_PROPERTY_CUSTOM(IsCurrent, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsSelected(bool IsSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetIsSelected", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetButtonIcons(FString& BackgroundImage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetButtonIcons", 17)
            UE_COPY_PROPERTY_CUSTOM(BackgroundImage, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool HandleMissing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:HandleMissing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleNonExistent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:HandleNonExistent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleDisabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:HandleDisabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleEnabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:HandleEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetTurnInCount(int32 CurrentCount, int32 NeededCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetTurnInCount", 8)
            UE_COPY_PROPERTY_CUSTOM(CurrentCount, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NeededCount, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetCountVisibleHandler(int32 ItemCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetCountVisibleHandler", 4)
            UE_COPY_PROPERTY_CUSTOM(ItemCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitItemButton(FInventoryResult InventoryItem, float Modifier)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:InitItemButton", 140)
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
        void SetItemCost(int32 Cost, int32 ModifiedCost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetItemCost", 8)
            UE_COPY_PROPERTY_CUSTOM(Cost, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ModifiedCost, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetItemCountHandler(int32 ItemCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetItemCountHandler", 4)
            UE_COPY_PROPERTY_CUSTOM(ItemCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Finished_3766CA3448CB5F6A18115FB0C3017A79()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:Finished_3766CA3448CB5F6A18115FB0C3017A79", 0)
            UE_CALL_FUNCTION()
        }
        void SetItemCount(int32 ItemCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetItemCount", 4)
            UE_COPY_PROPERTY_CUSTOM(ItemCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCountVisible(bool ShowCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetCountVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowCount, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIconButtonEnabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetIconButtonEnabled", 0)
            UE_CALL_FUNCTION()
        }
        void SetIconButtonMissing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetIconButtonMissing", 0)
            UE_CALL_FUNCTION()
        }
        void SetIconButtonNonExistant()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetIconButtonNonExistant", 0)
            UE_CALL_FUNCTION()
        }
        void SetIconButtonDisabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetIconButtonDisabled", 0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetModifiedCost(int32 ModifiedCost)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetModifiedCost", 4)
            UE_COPY_PROPERTY_CUSTOM(ModifiedCost, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInventoryResult(FInventoryResult InventoryResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetInventoryResult", 136)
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
        void I_SetTurninCount(int32 CurrentCount, int32 NeededCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:I_SetTurninCount", 8)
            UE_COPY_PROPERTY_CUSTOM(CurrentCount, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NeededCount, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetIconButtonState(EIconButtonState NewState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetIconButtonState", 1)
            UE_COPY_PROPERTY_CUSTOM(NewState, EIconButtonState, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetIsQuestItem(bool isQuestItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:I_SetIsQuestItem", 1)
            UE_COPY_PROPERTY_CUSTOM(isQuestItem, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIconButtonSize(FVector2D NewSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetIconButtonSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSize.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSize.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void I_SetIsNew(bool IsNew)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:I_SetIsNew", 1)
            UE_COPY_PROPERTY_CUSTOM(IsNew, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitializeItemButton(FInventoryResult InventoryItem, float Modifier)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:InitializeItemButton", 140)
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
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetItemQuality", 1)
            UE_COPY_PROPERTY_CUSTOM(Quality, TEnumAsByte<EInventoryQuality>, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void HighlightButton(bool isHighlighted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:HighlightButton", 1)
            UE_COPY_PROPERTY_CUSTOM(isHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonState(EIconButtonState NewState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetButtonState", 1)
            UE_COPY_PROPERTY_CUSTOM(NewState, EIconButtonState, 0x0)
            UE_CALL_FUNCTION()
        }
        void ErrorAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:ErrorAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void OnDragCancelled(FPointerEvent& PointerEvent, UDragDropOperation* Operation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:OnDragCancelled", 120)
            UE_COPY_PROPERTY_CUSTOM(Operation, UDragDropOperation*, 0x70)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PointerEvent, FPointerEvent, 0x0)
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonReleasedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonReleasedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void SetIsNew(bool bIsNew)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetIsNew", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsNew, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsTutorialHighlighted(bool bIsTutorialHighlighted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetIsTutorialHighlighted", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsTutorialHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLevelReqMet(bool LevelMet)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:SetLevelReqMet", 1)
            UE_COPY_PROPERTY_CUSTOM(LevelMet, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void IPlayPurchaseAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:I Play Purchase Animation", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_InventoryIconButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:ExecuteUbergraph_UI_BP_InventoryIconButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PurchasedAnimationFinished__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:PurchasedAnimationFinished__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnDropComplete__DelegateSignature(UUI_BP_InventoryIconButton_C* Held, UUI_BP_InventoryIconButton_C* Container)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Inventory/UI_BP_InventoryIconButton.UI_BP_InventoryIconButton_C:OnDropComplete__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(Held, UUI_BP_InventoryIconButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Container, UUI_BP_InventoryIconButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
