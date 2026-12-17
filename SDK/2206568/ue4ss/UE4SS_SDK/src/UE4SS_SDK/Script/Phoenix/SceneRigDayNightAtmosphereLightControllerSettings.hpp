#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightSkyAtmosphereComputeParams.hpp>
#include <UE4SS_SDK/Script/DayNight/EDayNightLightControllerOp.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneActionDayNightLightControllerSettings.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x38
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigDayNightAtmosphereLightControllerSettings : public WSDK::USceneActionDayNightLightControllerSettings
    {
    public:
        // Properties.
        FDayNightLightSkyAtmosphereComputeParams SkyParams{}; // 0x38
        UCurveFloat* Intensity{}; // 0xB0
        float BaseIntensityFactor{}; // 0xB8
        uint8 padding_1[0x4]{}; // 0xBC
        UCurveFloat* Desaturation{}; // 0xC0
        EDayNightLightControllerOp ColorOp{}; // 0xC8
        EDayNightLightControllerOp IntensityOp{}; // 0xC9
        uint8 padding_2[0x6]{}; // 0xCA

        // Functions.
    };


}
