#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/EWeatherSequenceProbability.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSequenceInfo.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherSequenceInfoWithProbability : public WSDK::FWeatherSequenceInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FWeatherSequenceInfoWithProbability& operator=(const FWeatherSequenceInfoWithProbability& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EWeatherSequenceProbability Probability{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39

        // Functions.
    };


}
