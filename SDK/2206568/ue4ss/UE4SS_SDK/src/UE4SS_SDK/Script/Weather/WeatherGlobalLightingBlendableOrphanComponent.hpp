#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherOrphanComponent.hpp>

namespace WSDK
{
    class UGlobalLightingBlendable;

    // Super Size: 0x120
    // Size: 0x138 (unaligned: 0x138, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherGlobalLightingBlendableOrphanComponent : public WSDK::UWeatherOrphanComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x120
        UGlobalLightingBlendable* Blendable{}; // 0x128
        float Priority{}; // 0x130
        uint8 padding_2[0x4]{}; // 0x134

        // Functions.
    };


}
