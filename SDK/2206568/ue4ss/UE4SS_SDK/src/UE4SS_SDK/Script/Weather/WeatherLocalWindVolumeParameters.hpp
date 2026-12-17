#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherLocalWindVolume.hpp>
#include <UE4SS_SDK/Script/Weather/WindParameters.hpp>

namespace WSDK
{
    // Super Size: 0x2D0
    // Size: 0x3F8 (unaligned: 0x3F8, alignment: 0x8)
    class RC_UE4SS_SDK_API ADEPRECATED_WeatherLocalWindVolumeParameters : public WSDK::ADEPRECATED_WeatherLocalWindVolume
    {
    public:
        // Properties.
        FWindParameters WindParameters{}; // 0x2D0

        // Functions.
    };


}
