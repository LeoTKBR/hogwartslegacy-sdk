#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EDateTimeMonth.hpp>
#include <UE4SS_SDK/Script/DayNight/EHourAmPm.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FDateTimeInput
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FDateTimeInput& operator=(const FDateTimeInput& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EDateTimeMonth Month{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        int32 Day{}; // 0x4
        int32 Year{}; // 0x8
        int32 Hour{}; // 0xC
        EHourAmPm AmPm{}; // 0x10
        uint8 padding_2[0x3]{}; // 0x11
        int32 Minute{}; // 0x14

        // Functions.
    };


}
