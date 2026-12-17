#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/UberExposureColorGrading.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUberExposureColorGradingGlobal : public WSDK::FUberExposureColorGrading
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FUberExposureColorGradingGlobal& operator=(const FUberExposureColorGradingGlobal& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
