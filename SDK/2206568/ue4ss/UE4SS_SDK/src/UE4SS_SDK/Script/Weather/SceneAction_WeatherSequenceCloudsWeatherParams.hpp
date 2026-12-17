#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsWeatherState.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceCloudsPreset.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceCloudsWeatherParams : public WSDK::USceneAction_WeatherSequenceCloudsPreset
    {
    public:
        // Properties.
        FVolumetricCloudsWeatherState WeatherState{}; // 0x88
        float HeightOffset{}; // 0xA8
        uint8 padding_1[0x4]{}; // 0xAC

        // Functions.
    };


}
