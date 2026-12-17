#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/EWeatherSurfacePrecipitation.hpp>
#include <UE4SS_SDK/Script/Weather/EWeatherSurfaceStormType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API alignas(0x8) FWeatherStormParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FWeatherStormParams& operator=(const FWeatherStormParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        EWeatherSurfacePrecipitation Precipitation{}; // 0x8
        EWeatherSurfaceStormType Type{}; // 0x9
        uint8 padding_2[0x2]{}; // 0xA
        float Coverage{}; // 0xC
        float Intensity{}; // 0x10
        float StormHeight{}; // 0x14

        // Functions.
    };


}
