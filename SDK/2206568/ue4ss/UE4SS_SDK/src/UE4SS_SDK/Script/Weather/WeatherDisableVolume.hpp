#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherVolume.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API AWeatherDisableVolume : public WSDK::AWeatherVolume
    {
    public:
        // Properties.
        bool bDisableWeather{}; // 0x280
        uint8 padding_1[0x7]{}; // 0x281

        // Functions.
    };


}
