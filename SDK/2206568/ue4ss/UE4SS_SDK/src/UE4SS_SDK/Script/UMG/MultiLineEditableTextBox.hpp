#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Slate/EVirtualKeyboardDismissAction.hpp>
#include <UE4SS_SDK/Script/Slate/VirtualKeyboardOptions.hpp>
#include <UE4SS_SDK/Script/SlateCore/ETextCommit.hpp>
#include <UE4SS_SDK/Script/SlateCore/EditableTextBoxStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/SlateCore/TextBlockStyle.hpp>
#include <UE4SS_SDK/Script/UMG/TextLayoutWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USlateWidgetStyleAsset;

    // Super Size: 0x128
    // Size: 0xC98 (unaligned: 0xC98, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiLineEditableTextBox : public WSDK::UTextLayoutWidget
    {
    public:
        // Properties.
        FText Text{}; // 0x128
        FText HintText{}; // 0x140
        FScriptDelegate HintTextDelegate{}; // 0x158
        FEditableTextBoxStyle WidgetStyle{}; // 0x168
        FTextBlockStyle TextStyle{}; // 0x960
        bool bIsReadOnly{}; // 0xBD0
        bool AllowContextMenu{}; // 0xBD1
        FVirtualKeyboardOptions VirtualKeyboardOptions{}; // 0xBD2
        EVirtualKeyboardDismissAction VirtualKeyboardDismissAction{}; // 0xBD3
        uint8 padding_1[0x4]{}; // 0xBD4
        USlateWidgetStyleAsset* Style{}; // 0xBD8
        FSlateFontInfo font{}; // 0xBE0
        FLinearColor ForegroundColor{}; // 0xC38
        FLinearColor BackgroundColor{}; // 0xC48
        FLinearColor ReadOnlyForegroundColor{}; // 0xC58
        FMulticastScriptDelegate OnTextChanged{}; // 0xC68
        FMulticastScriptDelegate OnTextCommitted{}; // 0xC78
        uint8 padding_2[0x10]{}; // 0xC88

        // Functions.
        void SetTextStyle(FTextBlockStyle& InTextStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableTextBox:SetTextStyle", 624)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTextStyle, FTextBlockStyle, 0x0)
        }
        void SetText(FText InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableTextBox:SetText", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsReadOnly(bool bReadOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableTextBox:SetIsReadOnly", 1)
            UE_COPY_PROPERTY_CUSTOM(bReadOnly, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHintText(FText InHintText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableTextBox:SetHintText", 24)
            UE_COPY_PROPERTY_CUSTOM(InHintText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetError(FText InError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableTextBox:SetError", 24)
            UE_COPY_PROPERTY_CUSTOM(InError, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMultiLineEditableTextBoxCommittedEvent__DelegateSignature(FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableTextBox:OnMultiLineEditableTextBoxCommittedEvent__DelegateSignature", 25)
            UE_COPY_PROPERTY_CUSTOM(CommitMethod, TEnumAsByte<ETextCommit::Type>, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void OnMultiLineEditableTextBoxChangedEvent__DelegateSignature(FText& Text)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableTextBox:OnMultiLineEditableTextBoxChangedEvent__DelegateSignature", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        FText GetText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableTextBox:GetText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        FText GetHintText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableTextBox:GetHintText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
    };


}
