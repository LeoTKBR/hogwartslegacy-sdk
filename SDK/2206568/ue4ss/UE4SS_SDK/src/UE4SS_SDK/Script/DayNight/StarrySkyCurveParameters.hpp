#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStarrySkyCurveParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FStarrySkyCurveParameters& operator=(const FStarrySkyCurveParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCurveFloat* IntensityMod{}; // 0x0
        UCurveFloat* MagnitudeCutoff{}; // 0x8
        UCurveFloat* MoonFadeRadius{}; // 0x10
        UCurveFloat* MoonFadeHardness{}; // 0x18
        UCurveFloat* Desaturation{}; // 0x20
        UCurveFloat* HorizonFadePower{}; // 0x28
        float TwinkleIntensity{}; // 0x30
        float TwinkleSpeed{}; // 0x34

        // Functions.
    };


}
