#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequence.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AWeatherSurfaceWorldFXBlueprint;
    class UTransformProvider;

    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceStormActor : public WSDK::USceneAction_WeatherSequence
    {
    public:
        // Properties.
        TSubclassOf<AWeatherSurfaceWorldFXBlueprint> StormActor{}; // 0x88
        UTransformProvider* Transform{}; // 0x90

        // Functions.
    };


}
