#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherOrphanComponent.hpp>

namespace WSDK
{
    // Super Size: 0x120
    // Size: 0x740 (unaligned: 0x740, alignment: 0x10)
    class RC_UE4SS_SDK_API UWeatherPostProcessingOrphanComponent : public WSDK::UWeatherOrphanComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x120
        FPostProcessSettings PostProcessSettings{}; // 0x130
        uint8 padding_2[0x20]{}; // 0x720

        // Functions.
    };


}
