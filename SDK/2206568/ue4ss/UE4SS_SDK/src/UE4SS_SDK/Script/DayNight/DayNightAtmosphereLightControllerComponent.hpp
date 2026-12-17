#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightControllerComponent.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightSkyAtmosphereComputeParams.hpp>
#include <UE4SS_SDK/Script/DayNight/EDayNightLightControllerOp.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x290
    // Size: 0x360 (unaligned: 0x360, alignment: 0x10)
    class RC_UE4SS_SDK_API UDayNightAtmosphereLightControllerComponent : public WSDK::UDayNightLightControllerComponent
    {
    public:
        // Properties.
        FDayNightLightSkyAtmosphereComputeParams SkyParams{}; // 0x288
        UCurveFloat* Intensity{}; // 0x300
        float BaseIntensityFactor{}; // 0x308
        uint8 padding_1[0x4]{}; // 0x30C
        UCurveFloat* Desaturation{}; // 0x310
        EDayNightLightControllerOp ColorOp{}; // 0x318
        EDayNightLightControllerOp IntensityOp{}; // 0x319
        uint8 padding_2[0x1E]{}; // 0x31A
        FLinearColor CachedZenithTransmission{}; // 0x338
        FVector AllLightsDirection{}; // 0x348
        bool bCheckedLightsSameDirection{}; // 0x354
        uint8 padding_3[0xB]{}; // 0x355

        // Functions.
    };


}
