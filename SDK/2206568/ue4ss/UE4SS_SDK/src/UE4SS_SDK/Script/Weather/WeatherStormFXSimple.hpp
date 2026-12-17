#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherStormFXBase.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherStormTypeFXSettings.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherStormTypeFXSettingsState.hpp>

namespace WSDK
{
    // Super Size: 0x258
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API AWeatherStormFXSimple : public WSDK::AWeatherStormFXBase
    {
    public:
        // Properties.
        FWeatherStormTypeFXSettings Settings{}; // 0x258
        FWeatherStormTypeFXSettingsState State{}; // 0x278

        // Functions.
    };


}
