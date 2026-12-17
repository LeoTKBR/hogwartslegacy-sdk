#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalUpdate.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UWeatherDecalSettings;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherDecalUpdateSeasonsPhases : public WSDK::UWeatherDecalUpdate
    {
    public:
        // Properties.
        TArray<UWeatherDecalSettings*> FallPhases{}; // 0x28
        TArray<UWeatherDecalSettings*> WinterPhases{}; // 0x38
        TArray<UWeatherDecalSettings*> SpringPhases{}; // 0x48
        TArray<UWeatherDecalSettings*> SummerPhases{}; // 0x58
        bool bUseSeasonOverride{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69

        // Functions.
    };


}
