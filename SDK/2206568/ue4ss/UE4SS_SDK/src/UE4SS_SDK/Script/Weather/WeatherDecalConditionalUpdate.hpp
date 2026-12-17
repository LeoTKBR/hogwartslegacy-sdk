#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalUpdate.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UWeatherDecalSettings;
    class UWeatherDecalSimpleCondition;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherDecalConditionalUpdate : public WSDK::UWeatherDecalUpdate
    {
    public:
        // Properties.
        TArray<UWeatherDecalSimpleCondition*> Conditions{}; // 0x28
        TArray<UWeatherDecalSettings*> Settings{}; // 0x38
        bool bIncludeOverallBlend{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
