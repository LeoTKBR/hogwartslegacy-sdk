#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Slate/ETextJustify.hpp>
#include <UE4SS_SDK/Script/SlateCore/ETextCommit.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateFontInfo.hpp>
#include <UE4SS_SDK/Script/SlateCore/SpinBoxStyle.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class USlateWidgetStyleAsset;

    // Super Size: 0x108
    // Size: 0x520 (unaligned: 0x520, alignment: 0x8)
    class RC_UE4SS_SDK_API USpinBox : public WSDK::UWidget
    {
    public:
        // Properties.
        float Value{}; // 0x108
        FScriptDelegate ValueDelegate{}; // 0x10C
        uint8 padding_1[0x4]{}; // 0x11C
        FSpinBoxStyle WidgetStyle{}; // 0x120
        USlateWidgetStyleAsset* Style{}; // 0x408
        int32 MinFractionalDigits{}; // 0x410
        int32 MaxFractionalDigits{}; // 0x414
        bool bAlwaysUsesDeltaSnap{}; // 0x418
        uint8 padding_2[0x3]{}; // 0x419
        float Delta{}; // 0x41C
        float SliderExponent{}; // 0x420
        uint8 padding_3[0x4]{}; // 0x424
        FSlateFontInfo font{}; // 0x428
        TEnumAsByte<ETextJustify::Type> Justification{}; // 0x480
        uint8 padding_4[0x3]{}; // 0x481
        float MinDesiredWidth{}; // 0x484
        bool ClearKeyboardFocusOnCommit{}; // 0x488
        bool SelectAllTextOnCommit{}; // 0x489
        uint8 padding_5[0x6]{}; // 0x48A
        FSlateColor ForegroundColor{}; // 0x490
        FMulticastScriptDelegate OnValueChanged{}; // 0x4B8
        FMulticastScriptDelegate OnValueCommitted{}; // 0x4C8
        FMulticastScriptDelegate OnBeginSliderMovement{}; // 0x4D8
        FMulticastScriptDelegate OnEndSliderMovement{}; // 0x4E8
        uint8 bOverride_MinValue : 1{}; // 0x4F8 (0x1)
        uint8 bOverride_MaxValue : 1{}; // 0x4F8 (0x2)
        uint8 bOverride_MinSliderValue : 1{}; // 0x4F8 (0x4)
        uint8 bOverride_MaxSliderValue : 1{}; // 0x4F8 (0x8)
        uint8 padding_6 : 1{}; // 0x4F8 (0x10)
        uint8 padding_7 : 1{}; // 0x4F8 (0x20)
        uint8 padding_8 : 1{}; // 0x4F8 (0x40)
        uint8 padding_9 : 1{}; // 0x4F8 (0x80)
        uint8 padding_10[0x3]{}; // 0x4F9
        float MinValue{}; // 0x4FC
        float MaxValue{}; // 0x500
        float MinSliderValue{}; // 0x504
        float MaxSliderValue{}; // 0x508
        uint8 padding_11[0x14]{}; // 0x50C

        // Functions.
        void SetValue(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:SetValue", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMinValue(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:SetMinValue", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMinSliderValue(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:SetMinSliderValue", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMinFractionalDigits(int32 NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:SetMinFractionalDigits", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaxValue(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:SetMaxValue", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaxSliderValue(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:SetMaxSliderValue", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaxFractionalDigits(int32 NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:SetMaxFractionalDigits", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetForegroundColor(FSlateColor InForegroundColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:SetForegroundColor", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLinearColor, InForegroundColor.SpecifiedColor, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TEnumAsByte<ESlateColorStylingMode::Type>, InForegroundColor.ColorUseRule, 0x0, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetDelta(float NewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:SetDelta", 4)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAlwaysUsesDeltaSnap(bool bNewValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:SetAlwaysUsesDeltaSnap", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSpinBoxValueCommittedEvent__DelegateSignature(float InValue, TEnumAsByte<ETextCommit::Type> CommitMethod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:OnSpinBoxValueCommittedEvent__DelegateSignature", 5)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CommitMethod, TEnumAsByte<ETextCommit::Type>, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnSpinBoxValueChangedEvent__DelegateSignature(float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:OnSpinBoxValueChangedEvent__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSpinBoxBeginSliderMovement__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:OnSpinBoxBeginSliderMovement__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        float GetValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:GetValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMinValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:GetMinValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMinSliderValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:GetMinSliderValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetMinFractionalDigits()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:GetMinFractionalDigits", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetMaxValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:GetMaxValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetMaxSliderValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:GetMaxSliderValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetMaxFractionalDigits()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:GetMaxFractionalDigits", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetDelta()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:GetDelta", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetAlwaysUsesDeltaSnap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:GetAlwaysUsesDeltaSnap", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ClearMinValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:ClearMinValue", 0)
            UE_CALL_FUNCTION()
        }
        void ClearMinSliderValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:ClearMinSliderValue", 0)
            UE_CALL_FUNCTION()
        }
        void ClearMaxValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:ClearMaxValue", 0)
            UE_CALL_FUNCTION()
        }
        void ClearMaxSliderValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.SpinBox:ClearMaxSliderValue", 0)
            UE_CALL_FUNCTION()
        }
    };


}
