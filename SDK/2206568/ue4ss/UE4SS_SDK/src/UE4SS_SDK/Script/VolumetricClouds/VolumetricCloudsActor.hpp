#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/DataTableRowHandle.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsLightingParams.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsWeatherWindParams.hpp>

namespace WSDK
{
    class UVolumetricCloudsComponent;

    // Super Size: 0x248
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API AVolumetricCloudsActor : public WSDK::AActor
    {
    public:
        // Properties.
        UVolumetricCloudsComponent* Component{}; // 0x248
        FDataTableRowHandle Preset{}; // 0x250
        FVolumetricCloudsLightingParams Lighting{}; // 0x260
        FVolumetricCloudsWeatherWindParams WeatherWind{}; // 0x2D0
        float GroundShadowsStrength{}; // 0x30C
        bool bUsePresetLighting{}; // 0x310
        bool bUsePresetWeatherWind{}; // 0x311
        uint8 padding_1[0x6]{}; // 0x312

        // Functions.
    };


}
