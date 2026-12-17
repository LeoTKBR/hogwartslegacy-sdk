#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FTentDistribution
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FTentDistribution& operator=(const FTentDistribution& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float TipAltitude{}; // 0x0
        float TipValue{}; // 0x4
        float Width{}; // 0x8

        // Functions.
    };


}
