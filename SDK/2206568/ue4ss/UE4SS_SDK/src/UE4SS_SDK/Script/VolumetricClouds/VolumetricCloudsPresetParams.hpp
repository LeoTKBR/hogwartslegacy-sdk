#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsDetailParams.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsHighAltitudeParams.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsWeatherCoverageParams.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsWeatherPrecipitationParams.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/VolumetricCloudsWeatherTypeParams.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x8
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVolumetricCloudsPresetParams : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x108;
        }

        FVolumetricCloudsPresetParams& operator=(const FVolumetricCloudsPresetParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVolumetricCloudsWeatherCoverageParams WeatherCoverage{}; // 0x8
        FVolumetricCloudsWeatherTypeParams WeatherType{}; // 0x40
        FVolumetricCloudsWeatherPrecipitationParams WeatherPrecipitation{}; // 0x64
        FVolumetricCloudsHighAltitudeParams HighAltitude{}; // 0x88
        FVolumetricCloudsDetailParams Detail{}; // 0xC8
        UTexture2D* OverrideWeather{}; // 0xF0
        UTexture2D* OverrideTypeLut{}; // 0xF8
        uint8 padding_1[0x8]{}; // 0x100

        // Functions.
    };


}
