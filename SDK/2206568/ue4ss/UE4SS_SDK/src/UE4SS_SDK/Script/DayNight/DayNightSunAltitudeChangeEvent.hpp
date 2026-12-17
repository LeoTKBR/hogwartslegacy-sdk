#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EDayNightEventDirectionTrigger.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDayNightSunAltitudeChangeEvent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FDayNightSunAltitudeChangeEvent& operator=(const FDayNightSunAltitudeChangeEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float SunAltitudeChangeDegrees{}; // 0x0
        EDayNightEventDirectionTrigger Direction{}; // 0x4
        uint8 padding_1[0x3]{}; // 0x5
        float SunMinAltitudeDegrees{}; // 0x8
        float SunMaxAltitudeDegrees{}; // 0xC
        bool bAllowFireOnBeginPlay{}; // 0x10
        bool bAllowFireOnDiscontinuity{}; // 0x11
        uint8 padding_2[0x2]{}; // 0x12

        // Functions.
    };


}
