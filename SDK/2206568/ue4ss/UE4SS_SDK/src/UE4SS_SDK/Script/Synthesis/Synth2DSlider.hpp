#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Synthesis/Synth2DSliderStyle.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x108
    // Size: 0x478 (unaligned: 0x478, alignment: 0x8)
    class RC_UE4SS_SDK_API USynth2DSlider : public WSDK::UWidget
    {
    public:
        // Properties.
        float ValueX{}; // 0x108
        float ValueY{}; // 0x10C
        FScriptDelegate ValueXDelegate{}; // 0x110
        FScriptDelegate ValueYDelegate{}; // 0x120
        FSynth2DSliderStyle WidgetStyle{}; // 0x130
        FLinearColor SliderHandleColor{}; // 0x3E8
        bool IndentHandle{}; // 0x3F8
        bool Locked{}; // 0x3F9
        uint8 padding_1[0x2]{}; // 0x3FA
        float StepSize{}; // 0x3FC
        bool IsFocusable{}; // 0x400
        uint8 padding_2[0x7]{}; // 0x401
        FMulticastScriptDelegate OnMouseCaptureBegin{}; // 0x408
        FMulticastScriptDelegate OnMouseCaptureEnd{}; // 0x418
        FMulticastScriptDelegate OnControllerCaptureBegin{}; // 0x428
        FMulticastScriptDelegate OnControllerCaptureEnd{}; // 0x438
        FMulticastScriptDelegate OnValueChangedX{}; // 0x448
        FMulticastScriptDelegate OnValueChangedY{}; // 0x458
        uint8 padding_3[0x10]{}; // 0x468

        // Functions.
        void SetValue(FVector2D InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Synthesis.Synth2DSlider:SetValue", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetStepSize(float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Synthesis.Synth2DSlider:SetStepSize", 4)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSliderHandleColor(FLinearColor InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Synthesis.Synth2DSlider:SetSliderHandleColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetLocked(bool InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Synthesis.Synth2DSlider:SetLocked", 1)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIndentHandle(bool InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Synthesis.Synth2DSlider:SetIndentHandle", 1)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        FVector2D GetValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Synthesis.Synth2DSlider:GetValue", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
    };


}
