#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGearSlotIDEnum.hpp>
#include <UE4SS_SDK/Script/Phoenix/EIconButtonState.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearItem.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearItemID.hpp>
#include <UE4SS_SDK/Script/Phoenix/IconButtonWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UNamedSlot;
    class UOverlay;
    class UPhoenixImage;
    class UScaleBox;
    class USizeBox;
    class UUI_BP_GearButton_C;
    class UUI_BP_GearThreadSlot_C;
    class UUI_BP_NewIndicator_C;
    class UUI_BP_SelectedBox_C;
    class UUserWidget;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x4A8
    // Size: 0x628 (unaligned: 0x621, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_GearButton_C : public WSDK::UIconButtonWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4A8
        UWidgetAnimation* OnReset{}; // 0x4B0
        UWidgetAnimation* traitLoop{}; // 0x4B8
        UWidgetAnimation* upgradeLoop{}; // 0x4C0
        UWidgetAnimation* TutorialPulse{}; // 0x4C8
        UWidgetAnimation* OnHover{}; // 0x4D0
        UWidgetAnimation* buttonActive{}; // 0x4D8
        UImage* appearanceIcon{}; // 0x4E0
        UImage* buttonHighlight{}; // 0x4E8
        UNamedSlot* ContentSlot{}; // 0x4F0
        UImage* disabledGraphic{}; // 0x4F8
        UPhoenixImage* dropShadow{}; // 0x500
        USizeBox* gearSizeBox{}; // 0x508
        UImage* hoodIcon{}; // 0x510
        UUI_BP_NewIndicator_C* indicator{}; // 0x518
        UOverlay* lockedOverlay{}; // 0x520
        UPhoenixImage* loomInteract{}; // 0x528
        UScaleBox* newIndicator{}; // 0x530
        UPhoenixImage* PhoenixImage_156{}; // 0x538
        UPhoenixImage* rarityBack{}; // 0x540
        UUI_BP_SelectedBox_C* selectedBox{}; // 0x548
        UPhoenixImage* selectedOutline{}; // 0x550
        UUI_BP_GearThreadSlot_C* thread1{}; // 0x558
        UCanvasPanel* Traits{}; // 0x560
        UPhoenixImage* upgradeArrow{}; // 0x568
        FMulticastScriptDelegate OnGearButtonHoveredEvent{}; // 0x570
        FMulticastScriptDelegate OnGearButtonUnhoveredEvent{}; // 0x580
        FMulticastScriptDelegate OnGearButtonClickEvent{}; // 0x590
        bool IsSelected{}; // 0x5A0
        uint8 padding_1[0x7]{}; // 0x5A1
        TSubclassOf<UUserWidget> CursorClass{}; // 0x5A8
        FName GearVariation{}; // 0x5B0
        FName ItemRarity{}; // 0x5B8
        FLinearColor OutlineColor{}; // 0x5C0
        EGearSlotIDEnum SlotType{}; // 0x5D0
        bool IsHoodUp{}; // 0x5D1
        uint8 padding_2[0x6]{}; // 0x5D2
        FString ItemId{}; // 0x5D8
        float ButtonWidth{}; // 0x5E8
        float ButtonHeight{}; // 0x5EC
        bool hasStats{}; // 0x5F0
        bool IsEmpty{}; // 0x5F1
        bool IsLocked{}; // 0x5F2
        bool isUnidentified{}; // 0x5F3
        bool canUpgrade{}; // 0x5F4
        bool canApplyTrait{}; // 0x5F5
        uint8 padding_3[0x2]{}; // 0x5F6
        FGearItemID GearItemID{}; // 0x5F8
        bool LoomCanInteract{}; // 0x60C
        bool HasMaxUpgrades{}; // 0x60D
        uint8 padding_4[0x2]{}; // 0x60E
        FString DisabledTooltipMessage{}; // 0x610
        bool canShowButtonEvents{}; // 0x620

        // Functions.
        void I_GetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:I_GetIconName", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconName, FString, 0x0)
        }
        void ResetGearButtonState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:ResetGearButtonState", 0)
            UE_CALL_FUNCTION()
        }
        void SetHoodState(bool ShowHoodIcon)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:SetHoodState", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowHoodIcon, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:ResetButton", 0)
            UE_CALL_FUNCTION()
        }
        void OverrideGearIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:OverrideGearIcon", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleLoomInteraction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:ToggleLoomInteraction", 0)
            UE_CALL_FUNCTION()
        }
        void InitGearButton(FGearItemID GearID, bool IsAppearance)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:InitGearButton", 21)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearID.GearID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GearID.GearVariation, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, GearID.IsEquipped, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, GearID.GearItemSlot, 0x0, 0x11)
            UE_COPY_PROPERTY_CUSTOM(IsAppearance, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void GetButtonGearItem(FGearItem& GearItem)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:GetButtonGearItem", 88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GearItem, FGearItem, 0x0)
        }
        void ToggleTraitNotification(bool ShowNotification)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:ToggleTraitNotification", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowNotification, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTraitAvailable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:SetTraitAvailable", 0)
            UE_CALL_FUNCTION()
        }
        void SetUpgradeAvailable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:SetUpgradeAvailable", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleUpgradeNotification(bool showUpgrade)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:ToggleUpgradeNotification", 1)
            UE_COPY_PROPERTY_CUSTOM(showUpgrade, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInitSelected(bool IsSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:SetInitSelected", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsIdentified(int32 IdentifiedIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:SetIsIdentified", 4)
            UE_COPY_PROPERTY_CUSTOM(IdentifiedIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetItemLock(int32 ItemLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:SetItemLock", 4)
            UE_COPY_PROPERTY_CUSTOM(ItemLevel, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsNewItem(bool IsNew)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:SetIsNewItem", 1)
            UE_COPY_PROPERTY_CUSTOM(IsNew, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTraitSlots(TArray<FName>& TraitArray, int32 EmptyTraitCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:SetTraitSlots", 20)
            UE_COPY_PROPERTY_CUSTOM(EmptyTraitCount, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TraitArray, TArray<FName>, 0x0)
        }
        void HideStatList(bool showStats)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:HideStatList", 1)
            UE_COPY_PROPERTY_CUSTOM(showStats, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleAppearanceIcon(bool HasAppearance)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:ToggleAppearanceIcon", 1)
            UE_COPY_PROPERTY_CUSTOM(HasAppearance, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleHoodState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:ToggleHoodState", 0)
            UE_CALL_FUNCTION()
        }
        void SetRarityState(FName RarityTier)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:SetRarityState", 8)
            UE_COPY_PROPERTY_CUSTOM(RarityTier, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsSelected(bool buttonSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:SetIsSelected", 1)
            UE_COPY_PROPERTY_CUSTOM(buttonSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetButtonIcons(FString& BackgroundImage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:SetButtonIcons", 17)
            UE_COPY_PROPERTY_CUSTOM(BackgroundImage, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        UWidget* GetExtraContent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:GetExtraContent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x0)
        }
        bool HandleNonExistent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:HandleNonExistent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleMissing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:HandleMissing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleDisabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:HandleDisabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool HandleEnabled()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:HandleEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool RemoveExtraContent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:RemoveExtraContent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool AddExtraContent(UWidget* NewContent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:AddExtraContent", 9)
            UE_COPY_PROPERTY_CUSTOM(NewContent, UWidget*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool SetState(bool IsActive)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:SetState", 2)
            UE_COPY_PROPERTY_CUSTOM(IsActive, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool IsInteractable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:IsInteractable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void I_SetIconSize(FVector2D size)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:I_SetIconSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void I_SetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:I_SetIconName", 16)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetImage(FString& ImageName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:I_SetImage", 16)
            UE_COPY_PROPERTY_CUSTOM(ImageName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_AddExtraContent(UWidget* NewContent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:I_AddExtraContent", 8)
            UE_COPY_PROPERTY_CUSTOM(NewContent, UWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void HighlightButton(bool isHighlighted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:HighlightButton", 1)
            UE_COPY_PROPERTY_CUSTOM(isHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonState(EIconButtonState NewState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:SetButtonState", 1)
            UE_COPY_PROPERTY_CUSTOM(NewState, EIconButtonState, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_GearButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:ExecuteUbergraph_UI_BP_GearButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnGearButtonClickEvent__DelegateSignature(UUI_BP_GearButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:OnGearButtonClickEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_GearButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnGearButtonUnhoveredEvent__DelegateSignature(UUI_BP_GearButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:OnGearButtonUnhoveredEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_GearButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnGearButtonHoveredEvent__DelegateSignature(UUI_BP_GearButton_C* IconButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_GearButton.UI_BP_GearButton_C:OnGearButtonHoveredEvent__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(IconButton, UUI_BP_GearButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
