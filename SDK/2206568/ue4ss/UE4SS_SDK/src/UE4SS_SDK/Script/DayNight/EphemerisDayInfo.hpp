#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/DayNight/AziAltTime.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEphemerisDayInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FEphemerisDayInfo& operator=(const FEphemerisDayInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDateTime Date{}; // 0x0
        FAziAltTime SunRise{}; // 0x8
        FAziAltTime SunSet{}; // 0x18
        FAziAltTime SolarTransit{}; // 0x28
        FAziAltTime SolarMidnight{}; // 0x38
        FTimespan DayLength{}; // 0x48
        FTimespan SunRiseTime{}; // 0x50
        FTimespan SunSetTime{}; // 0x58
        FTimespan SolarTransitTime{}; // 0x60
        FTimespan SolarMidnightTime{}; // 0x68
        bool bSunRiseValid{}; // 0x70
        bool bSunSetValid{}; // 0x71
        uint8 padding_1[0x6]{}; // 0x72

        // Functions.
    };


}
