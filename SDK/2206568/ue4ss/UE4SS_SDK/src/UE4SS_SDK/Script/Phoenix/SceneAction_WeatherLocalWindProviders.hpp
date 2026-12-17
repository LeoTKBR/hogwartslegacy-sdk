#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_WeatherLocalWind.hpp>

namespace WSDK
{
    class UFloatProvider;
    class UVectorProvider;

    // Super Size: 0xD0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherLocalWindProviders : public WSDK::USceneAction_WeatherLocalWind
    {
    public:
        // Properties.
        UVectorProvider* Direction{}; // 0xD0
        UFloatProvider* Speed{}; // 0xD8

        // Functions.
    };


}
