#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULEDFadeEffect;

    // Super Size: 0xD0
    // Size: 0x148 (unaligned: 0x148, alignment: 0x8)
    class RC_UE4SS_SDK_API ULEDEffects : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0xD0
        TArray<ULEDFadeEffect*> faders{}; // 0xE0
        ULEDFadeEffect* BaseLEDFadeEffect{}; // 0xF0
        uint8 padding_2[0x50]{}; // 0xF8

        // Functions.
        void SetColor(int32& ControllerId, FColor& Color)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.LEDEffects:SetColor", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ControllerId, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Color, FColor, 0x4)
        }
        void ResetLED(int32& ControllerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.LEDEffects:ResetLED", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ControllerId, int32, 0x0)
        }
        void ResetAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.LEDEffects:ResetAll", 0)
            UE_CALL_FUNCTION()
        }
        bool GetActiveColor(FColor& Color)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Toolset.LEDEffects:GetActiveColor", 5)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Color, FColor, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
    };


}
