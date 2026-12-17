#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UWeatherComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        TArray<AActor*> WeatherAnimationArray{}; // 0x218
        TArray<AActor*> WeatherCoverageArray{}; // 0x228
        uint8 padding_1[0x8]{}; // 0x238

        // Functions.
    };


}
