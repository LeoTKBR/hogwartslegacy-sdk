#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/UI/Interact/UI_BP_InteractTypeEnum/UI_BP_InteractTypeEnum.hpp>
#include <UE4SS_SDK/Script/AvaAudioLow/EAvaAudioDialogueMenuItemType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TextButtonWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBorder;
    class UImage;
    class UPhoenixRichTextBlock;
    class UUI_BP_StationInteractButton_C;
    class UWidgetAnimation;

    // Super Size: 0x3E8
    // Size: 0x570 (unaligned: 0x570, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_StationInteractButton_C : public WSDK::UTextButtonWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3E8
        UWidgetAnimation* OnUnhovered{}; // 0x3F0
        UWidgetAnimation* OnHovered{}; // 0x3F8
        UPhoenixRichTextBlock* ButtonCalloutText{}; // 0x400
        UPhoenixRichTextBlock* DisplayText{}; // 0x408
        UBorder* textBorder{}; // 0x410
        UImage* typeIcon{}; // 0x418
        FText Key_0{}; // 0x420
        FString Namespace_0{}; // 0x438
        int32 FontSize{}; // 0x448
        uint8 padding_1[0x4]{}; // 0x44C
        FSlateColor TextButtonHoveredTextColor{}; // 0x450
        FSlateColor TextButtonUnhoveredTextColor{}; // 0x478
        float TextWidth{}; // 0x4A0
        uint8 padding_2[0x4]{}; // 0x4A4
        TMap<TEnumAsByte<UI_BP_InteractTypeEnum::Type>, FString> interactTypeMap{}; // 0x4A8
        TMap<EAvaAudioDialogueMenuItemType, FString> ConversationTypeMap{}; // 0x4F8
        bool isOptionAvailable{}; // 0x548
        uint8 padding_3[0x3]{}; // 0x549
        FLinearColor OptionColor{}; // 0x54C
        uint8 padding_4[0x4]{}; // 0x55C
        FMulticastScriptDelegate OnStationButtonSelected{}; // 0x560

        // Functions.
        void ToggleActive(bool IsActive)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_StationInteractButton.UI_BP_StationInteractButton_C:ToggleActive", 1)
            UE_COPY_PROPERTY_CUSTOM(IsActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTypeIcon(FString& Type)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_StationInteractButton.UI_BP_StationInteractButton_C:SetTypeIcon", 16)
            UE_COPY_PROPERTY_CUSTOM(Type, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ScaleButton(bool IsHoveredOver)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_StationInteractButton.UI_BP_StationInteractButton_C:ScaleButton", 1)
            UE_COPY_PROPERTY_CUSTOM(IsHoveredOver, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_StationInteractButton.UI_BP_StationInteractButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__theButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_StationInteractButton.UI_BP_StationInteractButton_C:BndEvt__theButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_StationInteractButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_StationInteractButton.UI_BP_StationInteractButton_C:ExecuteUbergraph_UI_BP_StationInteractButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnStationButtonSelected__DelegateSignature(UUI_BP_StationInteractButton_C* SelectedOption)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_StationInteractButton.UI_BP_StationInteractButton_C:OnStationButtonSelected__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SelectedOption, UUI_BP_StationInteractButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
