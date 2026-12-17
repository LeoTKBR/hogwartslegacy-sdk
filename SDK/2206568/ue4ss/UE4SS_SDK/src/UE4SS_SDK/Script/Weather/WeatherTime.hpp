#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherTimeBase.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherTimeSyncTime.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherWorldTime.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherTime : public WSDK::FWeatherTimeBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FWeatherTime& operator=(const FWeatherTime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float RealDeltaTime{}; // 0x10
        float AccumulationDeltaTime{}; // 0x14
        FWeatherWorldTime GameTime{}; // 0x18
        FWeatherTimeSyncTime SyncTime{}; // 0x38
        FDateTime SequenceStart{}; // 0x50
        FTimespan SequenceDuration{}; // 0x58
        uint8 padding_1[0x8]{}; // 0x60

        // Functions.
    };


}
