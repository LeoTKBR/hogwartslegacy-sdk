#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherStormFXBase.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherStormTypeFXSettings.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherStormTypeFXSettingsState.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x258
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API AWeatherStormFXMulti : public WSDK::AWeatherStormFXBase
    {
    public:
        // Properties.
        TArray<FWeatherStormTypeFXSettings> Settings{}; // 0x258
        TArray<FWeatherStormTypeFXSettingsState> States{}; // 0x268

        // Functions.
    };


}
