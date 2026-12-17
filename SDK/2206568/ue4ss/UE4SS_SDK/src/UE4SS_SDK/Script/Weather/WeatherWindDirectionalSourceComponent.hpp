#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherWindDirectionalSourceInstantComponent.hpp>
#include <UE4SS_SDK/Script/Weather/WindParameters.hpp>
#include <UE4SS_SDK/Script/Weather/WindParametersSampleTime.hpp>

namespace WSDK
{
    // Super Size: 0x260
    // Size: 0x390 (unaligned: 0x390, alignment: 0x10)
    class RC_UE4SS_SDK_API UWeatherWindDirectionalSourceComponent : public WSDK::UWeatherWindDirectionalSourceInstantComponent
    {
    public:
        // Properties.
        FWindParameters WindParams{}; // 0x260
        FWindParametersSampleTime SampleTime{}; // 0x388

        // Functions.
    };


}
