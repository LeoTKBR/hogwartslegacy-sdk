#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherVolume.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API AWeatherVolumeSortable : public WSDK::AWeatherVolume
    {
    public:
        // Properties.
        float Priority{}; // 0x280
        bool bUnbounded{}; // 0x284
        bool bEnabled{}; // 0x285
        uint8 padding_1[0x2]{}; // 0x286

        // Functions.
    };


}
