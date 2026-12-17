#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDefinitionName.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherPresetVolumeBase.hpp>

namespace WSDK
{
    // Super Size: 0x2A8
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API AWeatherPresetVolume : public WSDK::AWeatherPresetVolumeBase
    {
    public:
        // Properties.
        FWeatherDefinitionName Preset{}; // 0x2A8
        int32 Seasons{}; // 0x2B8
        bool bInstantChange{}; // 0x2BC
        uint8 padding_1[0x3]{}; // 0x2BD

        // Functions.
    };


}
