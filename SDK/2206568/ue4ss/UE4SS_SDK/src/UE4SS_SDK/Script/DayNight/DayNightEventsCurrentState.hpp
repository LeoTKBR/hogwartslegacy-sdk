#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightEventsCurrentAltitude.hpp>
#include <UE4SS_SDK/Script/DayNight/EMoonPhaseName.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDayNightEventsCurrentState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FDayNightEventsCurrentState& operator=(const FDayNightEventsCurrentState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float NormalizedTime{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        FDateTime GameDateTime{}; // 0x8
        FTimespan DeltaTime{}; // 0x10
        FDayNightEventsCurrentAltitude Sun{}; // 0x18
        FDayNightEventsCurrentAltitude Moon{}; // 0x20
        EMoonPhaseName MoonPhase{}; // 0x28
        bool bValid{}; // 0x29
        uint8 padding_2[0x6]{}; // 0x2A

        // Functions.
    };


}
