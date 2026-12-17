#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/EGearSlotIDEnum.hpp>
#include <UE4SS_SDK/Script/Phoenix/EIconButtonState.hpp>
#include <UE4SS_SDK/Script/Phoenix/GearItemID.hpp>
#include <UE4SS_SDK/Script/Phoenix/IconButtonWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UOverlay;
    class UPhoenixImage;
    class USizeBox;
    class UTexture2D;
    class UUI_BP_AppearanceIcon_C;
    class UUI_BP_NewIndicator_C;
    class UUserWidget;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x4A8
    // Size: 0x5A0 (unaligned: 0x599, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_AppearanceIcon_C : public WSDK::UIconButtonWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x4A8
        UWidgetAnimation* OnSelected{}; // 0x4B0
        UWidgetAnimation* TutorialBounce{}; // 0x4B8
        UWidgetAnimation* OnButtonHovered{}; // 0x4C0
        UOverlay* appearanceContent{}; // 0x4C8
        UImage* AppearanceImage{}; // 0x4D0
        UPhoenixImage* emptyIcon{}; // 0x4D8
        USizeBox* iconSizeBox{}; // 0x4E0
        UUI_BP_NewIndicator_C* newIndicator{}; // 0x4E8
        UPhoenixImage* normalBorder{}; // 0x4F0
        UCanvasPanel* ParentCanvas{}; // 0x4F8
        UImage* selected{}; // 0x500
        UPhoenixImage* selectedBorder{}; // 0x508
        UPhoenixImage* selectedGlitter{}; // 0x510
        UPhoenixImage* specialBorder{}; // 0x518
        UBorder* TutorialHighlight{}; // 0x520
        FMulticastScriptDelegate OnHoveredAppearnace{}; // 0x528
        FMulticastScriptDelegate OnUnhoveredAppearance{}; // 0x538
        FMulticastScriptDelegate OnClickedAppearance{}; // 0x548
        bool IsSelected{}; // 0x558
        uint8 padding_1[0x7]{}; // 0x559
        TSubclassOf<UUserWidget> CursorClass{}; // 0x560
        FGearItemID AppearanceID{}; // 0x568
        uint8 padding_2[0x4]{}; // 0x57C
        FString AppearanceName{}; // 0x580
        FName AppearanceVariation{}; // 0x590
        EGearSlotIDEnum AppearanceSlotType{}; // 0x598

        // Functions.
        void I_GetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:I_GetIconName", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconName, FString, 0x0)
        }
        void SetIsNewItem(bool IsNew)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:SetIsNewItem", 1)
            UE_COPY_PROPERTY_CUSTOM(IsNew, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool HandleMissing()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:HandleMissing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetInitSelected(bool IsSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:SetInitSelected", 1)
            UE_COPY_PROPERTY_CUSTOM(IsSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitAppearanceItem(FGearItemID AppearanceID, bool isCostume)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:InitAppearanceItem", 21)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, AppearanceID.GearID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, AppearanceID.GearVariation, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, AppearanceID.IsEquipped, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EGearSlotIDEnum, AppearanceID.GearItemSlot, 0x0, 0x11)
            UE_COPY_PROPERTY_CUSTOM(isCostume, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetAppearanceIcon(FString& AppearanceID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:SetAppearanceIcon", 16)
            UE_COPY_PROPERTY_CUSTOM(AppearanceID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonSize(FVector2D NewSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:SetButtonSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSize.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewSize.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetIsLocked(bool IsLocked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:SetIsLocked", 1)
            UE_COPY_PROPERTY_CUSTOM(IsLocked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsCurrentSelection(bool IsCurrent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:SetIsCurrentSelection", 1)
            UE_COPY_PROPERTY_CUSTOM(IsCurrent, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsSelected(bool buttonSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:SetIsSelected", 1)
            UE_COPY_PROPERTY_CUSTOM(buttonSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsInteractable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:IsInteractable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void I_SetIconName(FString& IconName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:I_SetIconName", 16)
            UE_COPY_PROPERTY_CUSTOM(IconName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetImage(FString& ImageName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:I_SetImage", 16)
            UE_COPY_PROPERTY_CUSTOM(ImageName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_AddExtraContent(UWidget* NewContent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:I_AddExtraContent", 8)
            UE_COPY_PROPERTY_CUSTOM(NewContent, UWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetIconSize(FVector2D size)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:I_SetIconSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void HighlightButton(bool isHighlighted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:HighlightButton", 1)
            UE_COPY_PROPERTY_CUSTOM(isHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonState(EIconButtonState NewState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:SetButtonState", 1)
            UE_COPY_PROPERTY_CUSTOM(NewState, EIconButtonState, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsNew(bool bIsNew)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:SetIsNew", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsNew, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsTutorialHighlighted(bool bIsTutorialHighlighted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:SetIsTutorialHighlighted", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsTutorialHighlighted, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAppearanceIconLoaded(UTexture2D* LoadedTexture, UObject* CallbackParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:OnAppearanceIconLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTexture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackParam, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_AppearanceIcon(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:ExecuteUbergraph_UI_BP_AppearanceIcon", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClickedAppearance__DelegateSignature(UUI_BP_AppearanceIcon_C* AppearanceButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:OnClickedAppearance__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(AppearanceButton, UUI_BP_AppearanceIcon_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUnhoveredAppearance__DelegateSignature(UUI_BP_AppearanceIcon_C* AppearanceButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:OnUnhoveredAppearance__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(AppearanceButton, UUI_BP_AppearanceIcon_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHoveredAppearnace__DelegateSignature(UUI_BP_AppearanceIcon_C* AppearanceButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_AppearanceIcon.UI_BP_AppearanceIcon_C:OnHoveredAppearnace__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(AppearanceButton, UUI_BP_AppearanceIcon_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
