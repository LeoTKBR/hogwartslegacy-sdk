#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/LiveWeatherSequenceInfo.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSequence.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UWeatherSequence;

    // Super Size: 0x98
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWeatherSequencePendingLoad : public WSDK::ULiveWeatherSequenceInfo
    {
    public:
        // Properties.
        TSoftObjectPtr<UWeatherSequence> Asset{}; // 0x98
        uint8 padding_1[0x10]{}; // 0xC0

        // Functions.
    };


}
