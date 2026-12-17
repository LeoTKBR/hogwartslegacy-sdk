#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FStarrySkyHighlightParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FStarrySkyHighlightParameters& operator=(const FStarrySkyHighlightParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float HighlightIntensity{}; // 0x0
        float HighlightMagnitudeEmphasis{}; // 0x4
        float HighlightDesaturate{}; // 0x8
        float HighlightUseSurge{}; // 0xC
        float HighlightSurgeSpeed{}; // 0x10
        float HighlightStarOnlyFactor{}; // 0x14

        // Functions.
    };


}
