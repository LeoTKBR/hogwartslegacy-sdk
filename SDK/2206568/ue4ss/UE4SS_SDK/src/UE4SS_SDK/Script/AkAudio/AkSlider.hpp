#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkPropertyToControl.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkWwiseItemToControl.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/SlateCore/EOrientation.hpp>
#include <UE4SS_SDK/Script/SlateCore/SliderStyle.hpp>
#include <UE4SS_SDK/Script/UMG/Widget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x108
    // Size: 0x530 (unaligned: 0x530, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkSlider : public WSDK::UWidget
    {
    public:
        // Properties.
        float Value{}; // 0x108
        FScriptDelegate ValueDelegate{}; // 0x10C
        uint8 padding_1[0x4]{}; // 0x11C
        FSliderStyle WidgetStyle{}; // 0x120
        TEnumAsByte<EOrientation> Orientation{}; // 0x460
        uint8 padding_2[0x3]{}; // 0x461
        FLinearColor SliderBarColor{}; // 0x464
        FLinearColor SliderHandleColor{}; // 0x474
        bool IndentHandle{}; // 0x484
        bool Locked{}; // 0x485
        uint8 padding_3[0x2]{}; // 0x486
        float StepSize{}; // 0x488
        bool IsFocusable{}; // 0x48C
        uint8 padding_4[0x3]{}; // 0x48D
        FAkPropertyToControl ThePropertyToControl{}; // 0x490
        FAkWwiseItemToControl ItemToControl{}; // 0x4A0
        FMulticastScriptDelegate OnValueChanged{}; // 0x4E0
        FMulticastScriptDelegate OnItemDropped{}; // 0x4F0
        FMulticastScriptDelegate OnPropertyDropped{}; // 0x500
        uint8 padding_5[0x20]{}; // 0x510

        // Functions.
        void SetValue(float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkSlider:SetValue", 4)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStepSize(float InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkSlider:SetStepSize", 4)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSliderHandleColor(FLinearColor InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkSlider:SetSliderHandleColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetSliderBarColor(FLinearColor InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkSlider:SetSliderBarColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InValue.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetLocked(bool InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkSlider:SetLocked", 1)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIndentHandle(bool InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkSlider:SetIndentHandle", 1)
            UE_COPY_PROPERTY_CUSTOM(InValue, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAkSliderItemProperty(FString& ItemProperty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkSlider:SetAkSliderItemProperty", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemProperty, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAkSliderItemId(FGuid& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkSlider:SetAkSliderItemId", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemId, FGuid, 0x0)
        }
        float GetValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkSlider:GetValue", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FString GetAkSliderItemProperty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkSlider:GetAkSliderItemProperty", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FGuid GetAkSliderItemId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkSlider:GetAkSliderItemId", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGuid, 0x0)
        }
    };


}
