#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/UI/Interact/UI_BP_InteractTypeEnum/UI_BP_InteractTypeEnum.hpp>
#include <UE4SS_SDK/Game/UI/Interact/UI_BP_OptionStateEnum/UI_BP_OptionStateEnum.hpp>
#include <UE4SS_SDK/Script/AvaAudioLow/EAvaAudioDialogueMenuItemType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TextButtonWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBorder;
    class UHorizontalBox;
    class UImage;
    class UPhoenixImage;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UScaleBox;
    class UUI_BP_InteractButton_C;
    class UWidgetAnimation;

    // Super Size: 0x3E8
    // Size: 0x5D8 (unaligned: 0x5D5, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_InteractButton_C : public WSDK::UTextButtonWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3E8
        UWidgetAnimation* onHovered_Right{}; // 0x3F0
        UWidgetAnimation* OnSelected{}; // 0x3F8
        UWidgetAnimation* onUnselected{}; // 0x400
        UWidgetAnimation* OnHovered{}; // 0x408
        UScaleBox* bottomBracket{}; // 0x410
        UPhoenixImage* bottomBracketImage{}; // 0x418
        UImage* buttonShadow{}; // 0x420
        UPhoenixTextBlock* disabledText{}; // 0x428
        UPhoenixRichTextBlock* DisplayText{}; // 0x430
        UScaleBox* gradientBack{}; // 0x438
        UBorder* textBorder{}; // 0x440
        UHorizontalBox* TextHorizontalBox{}; // 0x448
        UScaleBox* topBracket{}; // 0x450
        UPhoenixImage* topBracketImage{}; // 0x458
        UImage* typeIcon{}; // 0x460
        FText Key_0{}; // 0x468
        FString Namespace_0{}; // 0x480
        int32 FontSize{}; // 0x490
        uint8 padding_1[0x4]{}; // 0x494
        FSlateColor TextButtonHoveredTextColor{}; // 0x498
        FSlateColor TextButtonUnhoveredTextColor{}; // 0x4C0
        FMulticastScriptDelegate OnClickEventDispatcher{}; // 0x4E8
        float TextWidth{}; // 0x4F8
        uint8 padding_2[0x4]{}; // 0x4FC
        FMulticastScriptDelegate OnButtonHoverDispatcher{}; // 0x500
        FMulticastScriptDelegate OnButtonUnhoverDispatcher{}; // 0x510
        TMap<TEnumAsByte<UI_BP_InteractTypeEnum::Type>, FString> interactTypeMap{}; // 0x520
        TMap<EAvaAudioDialogueMenuItemType, FString> ConversationTypeMap{}; // 0x570
        bool isOptionAvailable{}; // 0x5C0
        uint8 padding_3[0x3]{}; // 0x5C1
        FLinearColor OptionColor{}; // 0x5C4
        bool currentlyActive{}; // 0x5D4

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_InteractButton.UI_BP_InteractButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetDisabledText(FString& Reason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_InteractButton.UI_BP_InteractButton_C:SetDisabledText", 16)
            UE_COPY_PROPERTY_CUSTOM(Reason, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleActive(bool IsActive)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_InteractButton.UI_BP_InteractButton_C:ToggleActive", 1)
            UE_COPY_PROPERTY_CUSTOM(IsActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOptionState(TEnumAsByte<UI_BP_OptionStateEnum::Type> NewState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_InteractButton.UI_BP_InteractButton_C:SetOptionState", 1)
            UE_COPY_PROPERTY_CUSTOM(NewState, TEnumAsByte<UI_BP_OptionStateEnum::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTypeIcon(FString& Type)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_InteractButton.UI_BP_InteractButton_C:SetTypeIcon", 16)
            UE_COPY_PROPERTY_CUSTOM(Type, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ScaleButton(bool IsHoveredOver)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_InteractButton.UI_BP_InteractButton_C:ScaleButton", 1)
            UE_COPY_PROPERTY_CUSTOM(IsHoveredOver, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_29_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_InteractButton.UI_BP_InteractButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_29_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Button_0_K2Node_ComponentBoundEvent_31_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_InteractButton.UI_BP_InteractButton_C:BndEvt__Button_0_K2Node_ComponentBoundEvent_31_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Button_0_K2Node_ComponentBoundEvent_18_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_InteractButton.UI_BP_InteractButton_C:BndEvt__Button_0_K2Node_ComponentBoundEvent_18_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_InteractButton.UI_BP_InteractButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_InteractButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_InteractButton.UI_BP_InteractButton_C:ExecuteUbergraph_UI_BP_InteractButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnButtonUnhoverDispatcher__DelegateSignature(UUI_BP_InteractButton_C* TextButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_InteractButton.UI_BP_InteractButton_C:OnButtonUnhoverDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(TextButton, UUI_BP_InteractButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnButtonHoverDispatcher__DelegateSignature(UUI_BP_InteractButton_C* TextButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_InteractButton.UI_BP_InteractButton_C:OnButtonHoverDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(TextButton, UUI_BP_InteractButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnClickEventDispatcher__DelegateSignature(UUI_BP_InteractButton_C* TextButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interact/UI_BP_InteractButton.UI_BP_InteractButton_C:OnClickEventDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(TextButton, UUI_BP_InteractButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
