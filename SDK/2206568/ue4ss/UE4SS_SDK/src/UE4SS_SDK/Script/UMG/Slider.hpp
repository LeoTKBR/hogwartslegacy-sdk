#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/EOrientation.hpp>
#include <UE4SS_SDK/Script/SlateCore/SliderStyle.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x108
    // Size: 0x4F8 (unaligned: 0x4F8, alignment: 0x8)
    class RC_UE4SS_SDK_API USlider : public WSDK::UWidget
    {
    public:
        // Properties.
        float Value{}; // 0x108
        FScriptDelegate ValueDelegate{}; // 0x10C
        float MinValue{}; // 0x11C
        float MaxValue{}; // 0x120
        uint8 padding_1[0x4]{}; // 0x124
        FSliderStyle WidgetStyle{}; // 0x128
        TEnumAsByte<EOrientation> Orientation{}; // 0x468
        uint8 padding_2[0x3]{}; // 0x469
        FLinearColor SliderBarColor{}; // 0x46C
        FLinearColor SliderHandleColor{}; // 0x47C
        bool IndentHandle{}; // 0x48C
        bool Locked{}; // 0x48D
        bool MouseUsesStep{}; // 0x48E
        bool RequiresControllerLock{}; // 0x48F
        float StepSize{}; // 0x490
        bool IsFocusable{}; // 0x494
        uint8 padding_3[0x3]{}; // 0x495
        FMulticastScriptDelegate OnMouseCaptureBegin{}; // 0x498
        FMulticastScriptDelegate OnMouseCaptureEnd{}; // 0x4A8
        FMulticastScriptDelegate OnControllerCaptureBegin{}; // 0x4B8
        FMulticastScriptDelegate OnControllerCaptureEnd{}; // 0x4C8
        FMulticastScriptDelegate OnValueChanged{}; // 0x4D8
        uint8 padding_4[0x10]{}; // 0x4E8

        // Functions.
        void SetValue(float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Slider:SetValue", 4)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStepSize(float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Slider:SetStepSize", 4)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSliderHandleColor(FLinearColor InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Slider:SetSliderHandleColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetSliderBarColor(FLinearColor InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Slider:SetSliderBarColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetMinValue(float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Slider:SetMinValue", 4)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaxValue(float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Slider:SetMaxValue", 4)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLocked(bool InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Slider:SetLocked", 1)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIndentHandle(bool InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Slider:SetIndentHandle", 1)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Slider:GetValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetNormalizedValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.Slider:GetNormalizedValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
