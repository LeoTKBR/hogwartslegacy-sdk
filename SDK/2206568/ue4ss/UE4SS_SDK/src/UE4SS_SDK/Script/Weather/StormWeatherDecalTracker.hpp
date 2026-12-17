#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalTracker.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherStormState.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AWeatherAnimationBlueprint;
    class AWeatherCoverageBlueprint;
    class UWorld;

    // Super Size: 0x50
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UStormWeatherDecalTracker : public WSDK::UWeatherDecalTracker
    {
    public:
        // Properties.
        TWeakObjectPtr<UWorld> OwningWorld{}; // 0x50
        FWeatherStormState StormState{}; // 0x58
        AWeatherAnimationBlueprint* AnimationActor{}; // 0x78
        AWeatherCoverageBlueprint* CoverageActor{}; // 0x80

        // Functions.
    };


}
