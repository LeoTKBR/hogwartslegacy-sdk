#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Slate/ETextJustify.hpp>
#include <UE4SS_SDK/Script/Slate/EVirtualKeyboardDismissAction.hpp>
#include <UE4SS_SDK/Script/Slate/EVirtualKeyboardTrigger.hpp>
#include <UE4SS_SDK/Script/Slate/VirtualKeyboardOptions.hpp>
#include <UE4SS_SDK/Script/SlateCore/ETextCommit.hpp>
#include <UE4SS_SDK/Script/SlateCore/EditableTextStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/UMG/EVirtualKeyboardType.hpp>
#include <UE4SS_SDK/Script/UMG/ShapedTextOptions.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USlateBrushAsset;
    class USlateWidgetStyleAsset;

    // Super Size: 0x108
    // Size: 0x460 (unaligned: 0x460, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditableText : public WSDK::UWidget
    {
    public:
        // Properties.
        FText Text{}; // 0x108
        FScriptDelegate TextDelegate{}; // 0x120
        FText HintText{}; // 0x130
        FScriptDelegate HintTextDelegate{}; // 0x148
        FEditableTextStyle WidgetStyle{}; // 0x158
        USlateWidgetStyleAsset* Style{}; // 0x378
        USlateBrushAsset* BackgroundImageSelected{}; // 0x380
        USlateBrushAsset* BackgroundImageComposing{}; // 0x388
        USlateBrushAsset* CaretImage{}; // 0x390
        FSlateFontInfo font{}; // 0x398
        FSlateColor ColorAndOpacity{}; // 0x3F0
        bool IsReadOnly{}; // 0x418
        bool IsPassword{}; // 0x419
        uint8 padding_1[0x2]{}; // 0x41A
        float MinimumDesiredWidth{}; // 0x41C
        bool IsCaretMovedWhenGainFocus{}; // 0x420
        bool SelectAllTextWhenFocused{}; // 0x421
        bool RevertTextOnEscape{}; // 0x422
        bool ClearKeyboardFocusOnCommit{}; // 0x423
        bool SelectAllTextOnCommit{}; // 0x424
        bool AllowContextMenu{}; // 0x425
        TEnumAsByte<EVirtualKeyboardType::Type> KeyboardType{}; // 0x426
        FVirtualKeyboardOptions VirtualKeyboardOptions{}; // 0x427
        EVirtualKeyboardTrigger VirtualKeyboardTrigger{}; // 0x428
        EVirtualKeyboardDismissAction VirtualKeyboardDismissAction{}; // 0x429
        TEnumAsByte<ETextJustify::Type> Justification{}; // 0x42A
        FShapedTextOptions ShapedTextOptions{}; // 0x42B
        uint8 padding_2[0x2]{}; // 0x42E
        FMulticastScriptDelegate OnTextChanged{}; // 0x430
        FMulticastScriptDelegate OnTextCommitted{}; // 0x440
        uint8 padding_3[0x10]{}; // 0x450

        // Functions.
        void SetText(FText InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableText:SetText", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetJustification(TEnumAsByte<ETextJustify::Type> InJustification)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableText:SetJustification", 1)
            UE_COPY_PROPERTY_CUSTOM(InJustification, TEnumAsByte<ETextJustify::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsReadOnly(bool InbIsReadyOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableText:SetIsReadOnly", 1)
            UE_COPY_PROPERTY_CUSTOM(InbIsReadyOnly, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsPassword(bool InbIsPassword)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableText:SetIsPassword", 1)
            UE_COPY_PROPERTY_CUSTOM(InbIsPassword, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHintText(FText InHintText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableText:SetHintText", 24)
            UE_COPY_PROPERTY_CUSTOM(InHintText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnEditableTextCommittedEvent__DelegateSignature(FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableText:OnEditableTextCommittedEvent__DelegateSignature", 25)
            UE_COPY_PROPERTY_CUSTOM(CommitMethod, TEnumAsByte<ETextCommit::Type>, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void OnEditableTextChangedEvent__DelegateSignature(FText& Text)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableText:OnEditableTextChangedEvent__DelegateSignature", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        FText GetText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.EditableText:GetText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
    };


}
