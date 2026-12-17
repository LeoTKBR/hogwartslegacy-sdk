#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalSetup.hpp>
#include <UE4SS_SDK/Script/Weather/WorldWeatherDecal.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UWeatherDecalCondition;
    class UWeatherDecalSettings;
    class UWeatherDecalUpdate;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldWeatherDecalDefault : public WSDK::UWorldWeatherDecal
    {
    public:
        // Properties.
        FWeatherDecalSetup Setup{}; // 0x28
        TArray<UWeatherDecalSettings*> InitialSettings{}; // 0x48
        TArray<UWeatherDecalCondition*> ShowConditions{}; // 0x58
        TArray<UWeatherDecalUpdate*> Updates{}; // 0x68
        float BlendThreshold{}; // 0x78
        bool bEditorOnly{}; // 0x7C
        uint8 padding_1[0x3]{}; // 0x7D

        // Functions.
    };


}
