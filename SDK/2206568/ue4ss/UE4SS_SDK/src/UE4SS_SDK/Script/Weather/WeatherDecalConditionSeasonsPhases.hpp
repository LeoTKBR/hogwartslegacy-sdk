#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalCondition.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x170 (unaligned: 0x170, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherDecalConditionSeasonsPhases : public WSDK::UWeatherDecalCondition
    {
    public:
        // Properties.
        TMap<int32, float> FallPhases{}; // 0x28
        TMap<int32, float> WinterPhases{}; // 0x78
        TMap<int32, float> SpringPhases{}; // 0xC8
        TMap<int32, float> SummerPhases{}; // 0x118
        bool bOnInFall{}; // 0x168
        bool bOnInWinter{}; // 0x169
        bool bOnInSpring{}; // 0x16A
        bool bOnInSummer{}; // 0x16B
        bool bUseSeasonOverride{}; // 0x16C
        uint8 padding_1[0x3]{}; // 0x16D

        // Functions.
    };


}
