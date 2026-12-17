#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/QuartzTimeSignature.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FQuartzClockSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FQuartzClockSettings& operator=(const FQuartzClockSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FQuartzTimeSignature TimeSignature{}; // 0x0
        bool bIgnoreLevelChange{}; // 0x18
        uint8 padding_1[0x7]{}; // 0x19

        // Functions.
    };


}
