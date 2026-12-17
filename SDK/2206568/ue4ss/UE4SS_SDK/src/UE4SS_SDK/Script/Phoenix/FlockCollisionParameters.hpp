#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FFlockCollisionParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FFlockCollisionParameters& operator=(const FFlockCollisionParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Radius{}; // 0x0
        int32 PercentageWithCollision{}; // 0x4
        uint32 CollisionsTestsPerFrame{}; // 0x8
        uint32 StartupDelay{}; // 0xC
        bool bTraceComplex{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11

        // Functions.
    };


}
