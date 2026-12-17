#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalPlacement.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherDecalPlacementLegacy : public WSDK::UWeatherDecalPlacement
    {
    public:
        // Properties.
        FVector Position{}; // 0x28
        FVector Scale{}; // 0x34

        // Functions.
    };


}
