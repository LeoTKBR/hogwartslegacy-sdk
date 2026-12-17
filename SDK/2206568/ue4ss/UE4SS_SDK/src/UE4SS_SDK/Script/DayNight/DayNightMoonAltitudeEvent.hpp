#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EDayNightEventDirectionTrigger.hpp>
#include <UE4SS_SDK/Script/DayNight/EMoonPhaseName.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDayNightMoonAltitudeEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FDayNightMoonAltitudeEvent& operator=(const FDayNightMoonAltitudeEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MoonAltitudeDegrees{}; // 0x0
        EMoonPhaseName MoonPhase{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        float NightThreshold{}; // 0x8
        EDayNightEventDirectionTrigger DirectionTrigger{}; // 0xC
        bool bAllowFireOnBeginPlay{}; // 0xD
        bool bAllowFireOnDiscontinuity{}; // 0xE
        bool bUseMoonPhase{}; // 0xF
        bool bUseNightThreshold{}; // 0x10
        uint8 padding_2[0x3]{}; // 0x11

        // Functions.
    };


}
