#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalSimpleCondition.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherDecalConditionSeasons : public WSDK::UWeatherDecalSimpleCondition
    {
    public:
        // Properties.
        float Fall{}; // 0x28
        float Winter{}; // 0x2C
        float Spring{}; // 0x30
        float Summer{}; // 0x34
        bool bUseSeasonOverride{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
