#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FUberExposureColorGradingValues
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FUberExposureColorGradingValues& operator=(const FUberExposureColorGradingValues& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ColorSaturationValue{}; // 0x0
        FString ColorContrastValue{}; // 0x10
        FString ColorGammaValue{}; // 0x20
        FString ColorGainValue{}; // 0x30
        FString ColorOffsetValue{}; // 0x40

        // Functions.
    };


}
