#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FStarrySkyParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FStarrySkyParameters& operator=(const FStarrySkyParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float IntensityMod{}; // 0x0
        float MagnitudeCutoff{}; // 0x4
        float MoonFadeRadius{}; // 0x8
        float MoonFadeHardness{}; // 0xC
        float Desaturation{}; // 0x10
        float HorizonFadePower{}; // 0x14
        float TwinkleIntensity{}; // 0x18
        float TwinkleSpeed{}; // 0x1C

        // Functions.
    };


}
