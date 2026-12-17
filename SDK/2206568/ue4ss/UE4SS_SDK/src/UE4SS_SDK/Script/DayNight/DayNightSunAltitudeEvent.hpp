#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EDayNightEventDirectionTrigger.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDayNightSunAltitudeEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FDayNightSunAltitudeEvent& operator=(const FDayNightSunAltitudeEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float SunAltitudeDegrees{}; // 0x0
        EDayNightEventDirectionTrigger DirectionTrigger{}; // 0x4
        bool bAllowFireOnBeginPlay{}; // 0x5
        bool bAllowFireOnDiscontinuity{}; // 0x6
        uint8 padding_1[0x1]{}; // 0x7

        // Functions.
    };


}
