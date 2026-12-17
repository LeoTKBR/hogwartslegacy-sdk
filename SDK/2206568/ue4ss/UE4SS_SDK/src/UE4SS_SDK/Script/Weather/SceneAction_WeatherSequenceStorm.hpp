#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/EWeatherSurfacePrecipitation.hpp>
#include <UE4SS_SDK/Script/Weather/EWeatherSurfaceStormType.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequence.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSurfaceDataAsset.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UWeatherSurfaceDataAsset;

    // Super Size: 0x88
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceStorm : public WSDK::USceneAction_WeatherSequence
    {
    public:
        // Properties.
        EWeatherSurfacePrecipitation PrecipitationType{}; // 0x88
        EWeatherSurfaceStormType Type{}; // 0x89
        uint8 padding_1[0x6]{}; // 0x8A
        TSoftObjectPtr<UWeatherSurfaceDataAsset> Precipitation{}; // 0x90
        UWeatherSurfaceDataAsset* PreloadedPrecipitation{}; // 0xB8

        // Functions.
    };


}
