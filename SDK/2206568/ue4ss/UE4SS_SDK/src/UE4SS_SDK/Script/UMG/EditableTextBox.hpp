#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Slate/ETextJustify.hpp>
#include <UE4SS_SDK/Script/Slate/EVirtualKeyboardDismissAction.hpp>
#include <UE4SS_SDK/Script/Slate/EVirtualKeyboardTrigger.hpp>
#include <UE4SS_SDK/Script/Slate/VirtualKeyboardOptions.hpp>
#include <UE4SS_SDK/Script/SlateCore/ETextCommit.hpp>
#include <UE4SS_SDK/Script/SlateCore/EditableTextBoxStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/UMG/EVirtualKeyboardType.hpp>
#include <UE4SS_SDK/Script/UMG/ShapedTextOptions.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USlateWidgetStyleAsset;

    // Super Size: 0x108
    // Size: 0xA38 (unaligned: 0xA38, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditableTextBox : public WSDK::UWidget
    {
    public:
        // Properties.
        FText Text{}; // 0x108
        FScriptDelegate TextDelegate{}; // 0x120
        FEditableTextBoxStyle WidgetStyle{}; // 0x130
        USlateWidgetStyleAsset* Style{}; // 0x928
        FText HintText{}; // 0x930
        FScriptDelegate HintTextDelegate{}; // 0x948
        FSlateFontInfo font{}; // 0x958
        FLinearColor ForegroundColor{}; // 0x9B0
        FLinearColor BackgroundColor{}; // 0x9C0
        FLinearColor ReadOnlyForegroundColor{}; // 0x9D0
        bool IsReadOnly{}; // 0x9E0
        bool IsPassword{}; // 0x9E1
        uint8 padding_1[0x2]{}; // 0x9E2
        float MinimumDesiredWidth{}; // 0x9E4
        FMargin Padding{}; // 0x9E8
        bool IsCaretMovedWhenGainFocus{}; // 0x9F8
        bool SelectAllTextWhenFocused{}; // 0x9F9
        bool RevertTextOnEscape{}; // 0x9FA
        bool ClearKeyboardFocusOnCommit{}; // 0x9FB
        bool SelectAllTextOnCommit{}; // 0x9FC
        bool AllowContextMenu{}; // 0x9FD
        TEnumAsByte<EVirtualKeyboardType::Type> KeyboardType{}; // 0x9FE
        FVirtualKeyboardOptions VirtualKeyboardOptions{}; // 0x9FF
        EVirtualKeyboardTrigger VirtualKeyboardTrigger{}; // 0xA00
        EVirtualKeyboardDismissAction VirtualKeyboardDismissAction{}; // 0xA01
        TEnumAsByte<ETextJustify::Type> Justification{}; // 0xA02
        FShapedTextOptions ShapedTextOptions{}; // 0xA03
        uint8 padding_2[0x2]{}; // 0xA06
        FMulticastScriptDelegate OnTextChanged{}; // 0xA08
        FMulticastScriptDelegate OnTextCommitted{}; // 0xA18
        uint8 padding_3[0x10]{}; // 0xA28

        // Functions.
        void SetText(FText InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableTextBox:SetText", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetJustification(TEnumAsByte<ETextJustify::Type> InJustification)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableTextBox:SetJustification", 1)
            UE_COPY_PROPERTY_CUSTOM(InJustification, TEnumAsByte<ETextJustify::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsReadOnly(bool bReadOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableTextBox:SetIsReadOnly", 1)
            UE_COPY_PROPERTY_CUSTOM(bReadOnly, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsPassword(bool bIsPassword)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableTextBox:SetIsPassword", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsPassword, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHintText(FText InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableTextBox:SetHintText", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetError(FText InError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableTextBox:SetError", 24)
            UE_COPY_PROPERTY_CUSTOM(InError, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEditableTextBoxCommittedEvent__DelegateSignature(FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableTextBox:OnEditableTextBoxCommittedEvent__DelegateSignature", 25)
            UE_COPY_PROPERTY_CUSTOM(CommitMethod, TEnumAsByte<ETextCommit::Type>, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void OnEditableTextBoxChangedEvent__DelegateSignature(FText& Text)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableTextBox:OnEditableTextBoxChangedEvent__DelegateSignature", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        bool HasError()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableTextBox:HasError", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FText GetText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableTextBox:GetText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void ClearError()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableTextBox:ClearError", 0)
            UE_CALL_FUNCTION()
        }
    };


}
