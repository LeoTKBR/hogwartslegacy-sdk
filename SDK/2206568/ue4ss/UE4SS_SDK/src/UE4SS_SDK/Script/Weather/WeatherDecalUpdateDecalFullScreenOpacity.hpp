#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherDecalUpdateSingleParameterFlex.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherDecalUpdateDecalFullScreenOpacity : public WSDK::UWeatherDecalUpdateSingleParameterFlex
    {
    public:
        // Properties.
        bool bIncludeWeatherblendDomainOpacity{}; // 0x48
        bool bToggleVisibilityBasedOnOpacity{}; // 0x49
        uint8 padding_1[0x6]{}; // 0x4A

        // Functions.
    };


}
