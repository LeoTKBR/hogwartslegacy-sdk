#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/CheckBoxStyle.hpp>
#include <UE4SS_SDK/Script/SlateCore/EButtonClickMethod.hpp>
#include <UE4SS_SDK/Script/SlateCore/EButtonPressMethod.hpp>
#include <UE4SS_SDK/Script/SlateCore/EButtonTouchMethod.hpp>
#include <UE4SS_SDK/Script/SlateCore/ECheckBoxState.hpp>
#include <UE4SS_SDK/Script/SlateCore/EHorizontalAlignment.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/UMG/ContentWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USlateBrushAsset;
    class USlateWidgetStyleAsset;

    // Super Size: 0x120
    // Size: 0x770 (unaligned: 0x770, alignment: 0x8)
    class RC_UE4SS_SDK_API UCheckBox : public WSDK::UContentWidget
    {
    public:
        // Properties.
        ECheckBoxState CheckedState{}; // 0x120
        uint8 padding_1[0x3]{}; // 0x121
        FScriptDelegate CheckedStateDelegate{}; // 0x124
        uint8 padding_2[0x4]{}; // 0x134
        FCheckBoxStyle WidgetStyle{}; // 0x138
        USlateWidgetStyleAsset* Style{}; // 0x6B8
        USlateBrushAsset* UncheckedImage{}; // 0x6C0
        USlateBrushAsset* UncheckedHoveredImage{}; // 0x6C8
        USlateBrushAsset* UncheckedPressedImage{}; // 0x6D0
        USlateBrushAsset* CheckedImage{}; // 0x6D8
        USlateBrushAsset* CheckedHoveredImage{}; // 0x6E0
        USlateBrushAsset* CheckedPressedImage{}; // 0x6E8
        USlateBrushAsset* UndeterminedImage{}; // 0x6F0
        USlateBrushAsset* UndeterminedHoveredImage{}; // 0x6F8
        USlateBrushAsset* UndeterminedPressedImage{}; // 0x700
        TEnumAsByte<EHorizontalAlignment> HorizontalAlignment{}; // 0x708
        uint8 padding_3[0x3]{}; // 0x709
        FMargin Padding{}; // 0x70C
        uint8 padding_4[0x4]{}; // 0x71C
        FSlateColor BorderBackgroundColor{}; // 0x720
        TEnumAsByte<EButtonClickMethod::Type> ClickMethod{}; // 0x748
        TEnumAsByte<EButtonTouchMethod::Type> TouchMethod{}; // 0x749
        TEnumAsByte<EButtonPressMethod::Type> PressMethod{}; // 0x74A
        bool IsFocusable{}; // 0x74B
        uint8 padding_5[0x4]{}; // 0x74C
        FMulticastScriptDelegate OnCheckStateChanged{}; // 0x750
        uint8 padding_6[0x10]{}; // 0x760

        // Functions.
        void SetTouchMethod(TEnumAsByte<EButtonTouchMethod::Type> InTouchMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.CheckBox:SetTouchMethod", 1)
            UE_COPY_PROPERTY_CUSTOM(InTouchMethod, TEnumAsByte<EButtonTouchMethod::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPressMethod(TEnumAsByte<EButtonPressMethod::Type> InPressMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.CheckBox:SetPressMethod", 1)
            UE_COPY_PROPERTY_CUSTOM(InPressMethod, TEnumAsByte<EButtonPressMethod::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsChecked(bool InIsChecked)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.CheckBox:SetIsChecked", 1)
            UE_COPY_PROPERTY_CUSTOM(InIsChecked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetClickMethod(TEnumAsByte<EButtonClickMethod::Type> InClickMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.CheckBox:SetClickMethod", 1)
            UE_COPY_PROPERTY_CUSTOM(InClickMethod, TEnumAsByte<EButtonClickMethod::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCheckedState(ECheckBoxState InCheckedState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.CheckBox:SetCheckedState", 1)
            UE_COPY_PROPERTY_CUSTOM(InCheckedState, ECheckBoxState, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsPressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.CheckBox:IsPressed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsChecked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.CheckBox:IsChecked", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        ECheckBoxState GetCheckedState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.CheckBox:GetCheckedState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECheckBoxState, 0x0)
        }
    };


}
