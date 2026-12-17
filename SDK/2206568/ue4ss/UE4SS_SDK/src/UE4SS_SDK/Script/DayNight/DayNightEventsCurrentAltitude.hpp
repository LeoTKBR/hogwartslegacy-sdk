#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EDayNightEventDirection.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDayNightEventsCurrentAltitude
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FDayNightEventsCurrentAltitude& operator=(const FDayNightEventsCurrentAltitude& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Altitude{}; // 0x0
        EDayNightEventDirection Direction{}; // 0x4
        bool bValid{}; // 0x5
        uint8 padding_1[0x2]{}; // 0x6

        // Functions.
    };


}
