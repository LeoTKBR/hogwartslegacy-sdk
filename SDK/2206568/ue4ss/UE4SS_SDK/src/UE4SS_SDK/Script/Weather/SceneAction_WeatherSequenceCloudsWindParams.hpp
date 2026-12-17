#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsWeatherWindParams.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceCloudsWind.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceCloudsWindParams : public WSDK::USceneAction_WeatherSequenceCloudsWind
    {
    public:
        // Properties.
        FVolumetricCloudsWeatherWindParams WindParams{}; // 0x88
        uint8 padding_1[0x4]{}; // 0xC4

        // Functions.
    };


}
