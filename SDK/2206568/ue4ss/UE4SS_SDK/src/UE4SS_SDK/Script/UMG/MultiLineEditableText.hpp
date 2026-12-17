#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Slate/EVirtualKeyboardDismissAction.hpp>
#include <UE4SS_SDK/Script/Slate/VirtualKeyboardOptions.hpp>
#include <UE4SS_SDK/Script/SlateCore/ETextCommit.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/SlateCore/TextBlockStyle.hpp>
#include <UE4SS_SDK/Script/UMG/TextLayoutWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x128
    // Size: 0x470 (unaligned: 0x470, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiLineEditableText : public WSDK::UTextLayoutWidget
    {
    public:
        // Properties.
        FText Text{}; // 0x128
        FText HintText{}; // 0x140
        FScriptDelegate HintTextDelegate{}; // 0x158
        FTextBlockStyle WidgetStyle{}; // 0x168
        bool bIsReadOnly{}; // 0x3D8
        uint8 padding_1[0x7]{}; // 0x3D9
        FSlateFontInfo font{}; // 0x3E0
        bool SelectAllTextWhenFocused{}; // 0x438
        bool ClearTextSelectionOnFocusLoss{}; // 0x439
        bool RevertTextOnEscape{}; // 0x43A
        bool ClearKeyboardFocusOnCommit{}; // 0x43B
        bool AllowContextMenu{}; // 0x43C
        FVirtualKeyboardOptions VirtualKeyboardOptions{}; // 0x43D
        EVirtualKeyboardDismissAction VirtualKeyboardDismissAction{}; // 0x43E
        uint8 padding_2[0x1]{}; // 0x43F
        FMulticastScriptDelegate OnTextChanged{}; // 0x440
        FMulticastScriptDelegate OnTextCommitted{}; // 0x450
        uint8 padding_3[0x10]{}; // 0x460

        // Functions.
        void SetWidgetStyle(FTextBlockStyle& InWidgetStyle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableText:SetWidgetStyle", 624)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InWidgetStyle, FTextBlockStyle, 0x0)
        }
        void SetText(FText InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableText:SetText", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsReadOnly(bool bReadOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableText:SetIsReadOnly", 1)
            UE_COPY_PROPERTY_CUSTOM(bReadOnly, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHintText(FText InHintText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableText:SetHintText", 24)
            UE_COPY_PROPERTY_CUSTOM(InHintText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMultiLineEditableTextCommittedEvent__DelegateSignature(FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableText:OnMultiLineEditableTextCommittedEvent__DelegateSignature", 25)
            UE_COPY_PROPERTY_CUSTOM(CommitMethod, TEnumAsByte<ETextCommit::Type>, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void OnMultiLineEditableTextChangedEvent__DelegateSignature(FText& Text)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableText:OnMultiLineEditableTextChangedEvent__DelegateSignature", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        FText GetText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableText:GetText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        FText GetHintText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.MultiLineEditableText:GetHintText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
    };


}
