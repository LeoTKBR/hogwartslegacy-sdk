#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SlateCore/Typeface.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCompositeFallbackFont
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCompositeFallbackFont& operator=(const FCompositeFallbackFont& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTypeface Typeface{}; // 0x0
        float ScalingFactor{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14

        // Functions.
    };


}
