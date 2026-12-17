#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventCondition.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDefinitionName.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldEventCondition_Weather : public WSDK::UWorldEventCondition
    {
    public:
        // Properties.
        TArray<FWeatherDefinitionName> WeatherToCheck{}; // 0x38

        // Functions.
    };


}
