#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Synthesis/SynthKnobStyle.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x108
    // Size: 0x400 (unaligned: 0x400, alignment: 0x8)
    class RC_UE4SS_SDK_API USynthKnob : public WSDK::UWidget
    {
    public:
        // Properties.
        float Value{}; // 0x108
        float StepSize{}; // 0x10C
        float MouseSpeed{}; // 0x110
        float MouseFineTuneSpeed{}; // 0x114
        uint8 ShowTooltipInfo : 1{}; // 0x118 (0x1)
        uint8 padding_1 : 1{}; // 0x118 (0x2)
        uint8 padding_2 : 1{}; // 0x118 (0x4)
        uint8 padding_3 : 1{}; // 0x118 (0x8)
        uint8 padding_4 : 1{}; // 0x118 (0x10)
        uint8 padding_5 : 1{}; // 0x118 (0x20)
        uint8 padding_6 : 1{}; // 0x118 (0x40)
        uint8 padding_7 : 1{}; // 0x118 (0x80)
        uint8 padding_8[0x7]{}; // 0x119
        FText ParameterName{}; // 0x120
        FText ParameterUnits{}; // 0x138
        FScriptDelegate ValueDelegate{}; // 0x150
        FSynthKnobStyle WidgetStyle{}; // 0x160
        bool Locked{}; // 0x398
        bool IsFocusable{}; // 0x399
        uint8 padding_9[0x6]{}; // 0x39A
        FMulticastScriptDelegate OnMouseCaptureBegin{}; // 0x3A0
        FMulticastScriptDelegate OnMouseCaptureEnd{}; // 0x3B0
        FMulticastScriptDelegate OnControllerCaptureBegin{}; // 0x3C0
        FMulticastScriptDelegate OnControllerCaptureEnd{}; // 0x3D0
        FMulticastScriptDelegate OnValueChanged{}; // 0x3E0
        uint8 padding_10[0x10]{}; // 0x3F0

        // Functions.
        void SetValue(float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Synthesis.SynthKnob:SetValue", 4)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStepSize(float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Synthesis.SynthKnob:SetStepSize", 4)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLocked(bool InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Synthesis.SynthKnob:SetLocked", 1)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Synthesis.SynthKnob:GetValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
