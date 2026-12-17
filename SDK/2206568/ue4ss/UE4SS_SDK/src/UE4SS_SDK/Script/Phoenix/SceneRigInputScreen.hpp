#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFeedbackAnim.hpp>
#include <UE4SS_SDK/Script/SlateCore/EHorizontalAlignment.hpp>
#include <UE4SS_SDK/Script/SlateCore/EVerticalAlignment.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigInputScreen : public WSDK::UUserWidget
    {
    public:
        // Properties.

        // Functions.
        void TriggerVoLine(FDialogueConversationReference SoundEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigInputScreen:TriggerVoLine", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, SoundEvent.EventID, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void TriggerSoundEvent(FString& SoundEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigInputScreen:TriggerSoundEvent", 16)
            UE_COPY_PROPERTY_CUSTOM(SoundEvent, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTextKey(FString& TextKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigInputScreen:SetTextKey", 16)
            UE_COPY_PROPERTY_CUSTOM(TextKey, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPromptImage(FString& PromptImageName, FLinearColor PromptImageColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigInputScreen:SetPromptImage", 32)
            UE_COPY_PROPERTY_CUSTOM(PromptImageName, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PromptImageColor.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PromptImageColor.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PromptImageColor.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PromptImageColor.A, 0x10, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetPressAndHold(bool IsPressAndHold, float HoldDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigInputScreen:SetPressAndHold", 8)
            UE_COPY_PROPERTY_CUSTOM(IsPressAndHold, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPositionAndPadding(TEnumAsByte<EHorizontalAlignment> HAlign, TEnumAsByte<EVerticalAlignment> VAlign, FMargin InPadding)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigInputScreen:SetPositionAndPadding", 20)
            UE_COPY_PROPERTY_CUSTOM(HAlign, TEnumAsByte<EHorizontalAlignment>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VAlign, TEnumAsByte<EVerticalAlignment>, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPadding.Left, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPadding.Top, 0x4, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPadding.Right, 0x4, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InPadding.Bottom, 0x4, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetModifierButtonCallout(FString& ModButtonLegend, bool DisplayModifierFirst)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigInputScreen:SetModifierButtonCallout", 17)
            UE_COPY_PROPERTY_CUSTOM(ModButtonLegend, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DisplayModifierFirst, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetFeedbackAnimation(EFeedbackAnim FeedbackAnim)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigInputScreen:SetFeedbackAnimation", 1)
            UE_COPY_PROPERTY_CUSTOM(FeedbackAnim, EFeedbackAnim, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetButtonCallout(FString& ButtonLegend)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigInputScreen:SetButtonCallout", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonLegend, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPrimaryInputStateChanged(bool IsDown)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigInputScreen:OnPrimaryInputStateChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDown, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPressAndHoldStateChanged(bool IsDown)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigInputScreen:OnPressAndHoldStateChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDown, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnModifierStateChanged(bool IsDown)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigInputScreen:OnModifierStateChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDown, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEndInteraction(bool Success)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigInputScreen:OnEndInteraction", 1)
            UE_COPY_PROPERTY_CUSTOM(Success, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCorrectInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigInputScreen:OnCorrectInput", 0)
            UE_CALL_FUNCTION()
        }
        void InitInputScreen(FMargin Margins, FString& PromptImageName, FString& ButtonLegend, FString& ModifierButtonLegend, bool DisplayModifierFirst, FString& TextKey, EFeedbackAnim FeedbackAnim, TEnumAsByte<EHorizontalAlignment> HAlign, TEnumAsByte<EVerticalAlignment> VAlign, FLinearColor PromptImageColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SceneRigInputScreen:InitInputScreen", 108)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Margins.Left, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Margins.Top, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Margins.Right, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Margins.Bottom, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(PromptImageName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ButtonLegend, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ModifierButtonLegend, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(DisplayModifierFirst, bool, 0x40)
            UE_COPY_PROPERTY_CUSTOM(TextKey, FString, 0x48)
            UE_COPY_PROPERTY_CUSTOM(FeedbackAnim, EFeedbackAnim, 0x58)
            UE_COPY_PROPERTY_CUSTOM(HAlign, TEnumAsByte<EHorizontalAlignment>, 0x59)
            UE_COPY_PROPERTY_CUSTOM(VAlign, TEnumAsByte<EVerticalAlignment>, 0x5A)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PromptImageColor.R, 0x5C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PromptImageColor.G, 0x5C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PromptImageColor.b, 0x5C, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PromptImageColor.A, 0x5C, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
