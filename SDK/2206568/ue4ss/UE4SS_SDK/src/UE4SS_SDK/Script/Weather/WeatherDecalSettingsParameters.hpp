#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalParameters.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalSettings.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x118 (unaligned: 0x118, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherDecalSettingsParameters : public WSDK::UWeatherDecalSettings
    {
    public:
        // Properties.
        FWeatherDecalParameters Parameters{}; // 0x28

        // Functions.
    };


}
