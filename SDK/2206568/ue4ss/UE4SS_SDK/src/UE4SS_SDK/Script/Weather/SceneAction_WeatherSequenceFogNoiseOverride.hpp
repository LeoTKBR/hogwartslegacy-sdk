#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/ExpHeightFogVolumetricNoiseParametersOverride.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceFogNoise.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceFogNoiseOverride : public WSDK::USceneAction_WeatherSequenceFogNoise
    {
    public:
        // Properties.
        FExpHeightFogVolumetricNoiseParametersOverride Noise{}; // 0x88

        // Functions.
    };


}
