#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNoiseParams2D
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FNoiseParams2D& operator=(const FNoiseParams2D& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float LumpinessX{}; // 0x0
        float LumpinessY{}; // 0x4
        float Amplitude{}; // 0x8
        float Seed{}; // 0xC
        bool bTilable{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11

        // Functions.
    };


}
