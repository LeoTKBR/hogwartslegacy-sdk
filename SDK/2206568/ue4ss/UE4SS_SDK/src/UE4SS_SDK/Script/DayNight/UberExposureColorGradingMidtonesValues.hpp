#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/UberExposureColorGradingValues.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUberExposureColorGradingMidtonesValues : public WSDK::FUberExposureColorGradingValues
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FUberExposureColorGradingMidtonesValues& operator=(const FUberExposureColorGradingMidtonesValues& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
