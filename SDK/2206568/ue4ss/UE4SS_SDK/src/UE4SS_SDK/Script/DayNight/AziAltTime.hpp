#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/DayNight/AzimuthAltitude.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAziAltTime
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FAziAltTime& operator=(const FAziAltTime& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAzimuthAltitude AziAlt{}; // 0x0
        FDateTime DateTime{}; // 0x8

        // Functions.
    };


}
