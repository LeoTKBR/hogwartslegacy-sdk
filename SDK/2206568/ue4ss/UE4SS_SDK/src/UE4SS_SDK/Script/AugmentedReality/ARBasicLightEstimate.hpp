#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARLightEstimate.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UARBasicLightEstimate : public WSDK::UARLightEstimate
    {
    public:
        // Properties.
        float AmbientIntensityLumens{}; // 0x28
        float AmbientColorTemperatureKelvin{}; // 0x2C
        FLinearColor AmbientColor{}; // 0x30

        // Functions.
        float GetAmbientIntensityLumens()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBasicLightEstimate:GetAmbientIntensityLumens", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetAmbientColorTemperatureKelvin()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBasicLightEstimate:GetAmbientColorTemperatureKelvin", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FLinearColor GetAmbientColor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARBasicLightEstimate:GetAmbientColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
    };


}
