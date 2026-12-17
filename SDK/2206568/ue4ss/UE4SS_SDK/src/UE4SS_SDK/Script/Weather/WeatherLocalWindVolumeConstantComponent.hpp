#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherLocalWindComponent.hpp>
#include <UE4SS_SDK/Script/Weather/WindParametersInstant.hpp>

namespace WSDK
{
    // Super Size: 0x270
    // Size: 0x280 (unaligned: 0x280, alignment: 0x10)
    class RC_UE4SS_SDK_API UDEPRECATED_WeatherLocalWindVolumeConstantComponent : public WSDK::UDEPRECATED_WeatherLocalWindComponent
    {
    public:
        // Properties.
        FWindParametersInstant WindParameters{}; // 0x268
        uint8 padding_1[0x8]{}; // 0x278

        // Functions.
    };


}
