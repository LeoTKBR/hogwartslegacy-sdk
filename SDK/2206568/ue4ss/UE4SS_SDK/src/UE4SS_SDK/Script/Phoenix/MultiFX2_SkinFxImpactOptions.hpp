#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1 (unaligned: 0x1, alignment: 0x1)
    struct RC_UE4SS_SDK_API FMultiFX2_SkinFxImpactOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1;
        }

        FMultiFX2_SkinFxImpactOptions& operator=(const FMultiFX2_SkinFxImpactOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bWorldPoint : 1{}; // 0x0 (0x1)
        uint8 bWorldNormal : 1{}; // 0x0 (0x2)
        uint8 bWorldFullBasis : 1{}; // 0x0 (0x4)
        uint8 bAttachedPoint : 1{}; // 0x0 (0x8)
        uint8 bAttachedNormal : 1{}; // 0x0 (0x10)
        uint8 bAttachedUseClosestBone : 1{}; // 0x0 (0x20)
        uint8 bAttachedFullBasis : 1{}; // 0x0 (0x40)

        // Functions.
    };


}
