#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/SceneActionState_WeatherSequence.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AWeatherSurfaceWorldFXBlueprint;

    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_WeatherSequenceStormActor : public WSDK::USceneActionState_WeatherSequence
    {
    public:
        // Properties.
        TWeakObjectPtr<AWeatherSurfaceWorldFXBlueprint> SpawnedActor{}; // 0x50

        // Functions.
    };


}
