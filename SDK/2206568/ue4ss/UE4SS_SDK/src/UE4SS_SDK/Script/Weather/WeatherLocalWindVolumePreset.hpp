#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherLocalWindVolume.hpp>
#include <UE4SS_SDK/Script/Weather/WindDefinitionName.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UWindParams;

    // Super Size: 0x2D0
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API ADEPRECATED_WeatherLocalWindVolumePreset : public WSDK::ADEPRECATED_WeatherLocalWindVolume
    {
    public:
        // Properties.
        FWindDefinitionName Preset{}; // 0x2D0
        TWeakObjectPtr<UWindParams> PresetPtr{}; // 0x2E0

        // Functions.
    };


}
