#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherLocalWindVolume.hpp>
#include <UE4SS_SDK/Script/Weather/WindParametersInstant.hpp>

namespace WSDK
{
    // Super Size: 0x2D0
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API ADEPRECATED_WeatherLocalWindVolumeConstant : public WSDK::ADEPRECATED_WeatherLocalWindVolume
    {
    public:
        // Properties.
        FWindParametersInstant WindParameters{}; // 0x2D0

        // Functions.
    };


}
