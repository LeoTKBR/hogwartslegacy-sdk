#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherWindDirectionalSourceComponentBase.hpp>
#include <UE4SS_SDK/Script/Weather/WindParametersInstant.hpp>

namespace WSDK
{
    class UWindGustController;

    // Super Size: 0x240
    // Size: 0x260 (unaligned: 0x260, alignment: 0x10)
    class RC_UE4SS_SDK_API UWeatherWindDirectionalSourceInstantComponent : public WSDK::UWeatherWindDirectionalSourceComponentBase
    {
    public:
        // Properties.
        FWindParametersInstant WindParamsInstant{}; // 0x240
        UWindGustController* WindGustController{}; // 0x250
        float Strength{}; // 0x258
        uint8 padding_1[0x4]{}; // 0x25C

        // Functions.
    };


}
