#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/StormWeatherDecal.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalSetup.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherStormSurfaceParams.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AWeatherAnimationBlueprint;
    class AWeatherCoverageBlueprint;
    class UWeatherDecalSettings;
    class UWeatherDecalUpdate;

    // Super Size: 0x28
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UStormWeatherDecalDefault : public WSDK::UStormWeatherDecal
    {
    public:
        // Properties.
        FWeatherDecalSetup Setup{}; // 0x28
        TSubclassOf<AWeatherAnimationBlueprint> WeatherAnimationClass{}; // 0x48
        TSubclassOf<AWeatherCoverageBlueprint> WeatherCoverageClass{}; // 0x50
        FWeatherStormSurfaceParams SurfaceParameters{}; // 0x58
        TArray<UWeatherDecalSettings*> ExtraSettings{}; // 0xC8
        TArray<UWeatherDecalUpdate*> Updates{}; // 0xD8

        // Functions.
    };


}
