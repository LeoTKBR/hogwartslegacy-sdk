#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/UberExposureColorGradingValues.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUberExposureColorGradingShadowsValues : public WSDK::FUberExposureColorGradingValues
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FUberExposureColorGradingShadowsValues& operator=(const FUberExposureColorGradingShadowsValues& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ShadowsMaxValue{}; // 0x50

        // Functions.
    };


}
