#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsPresetParams.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequenceCloudsPreset.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x198 (unaligned: 0x198, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceCloudsParams : public WSDK::USceneAction_WeatherSequenceCloudsPreset
    {
    public:
        // Properties.
        FVolumetricCloudsPresetParams Params{}; // 0x88
        float HeightOffset{}; // 0x190
        bool bSuperExpensiveCloudsCinematicOnly{}; // 0x194
        uint8 padding_1[0x3]{}; // 0x195

        // Functions.
    };


}
