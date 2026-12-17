#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRigUnit_NeckLookAt_SoftAngleLimits
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FRigUnit_NeckLookAt_SoftAngleLimits& operator=(const FRigUnit_NeckLookAt_SoftAngleLimits& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float MinInputAngle{}; // 0x0
        float MaxInputAngle{}; // 0x4
        float MaxOutputAngle{}; // 0x8
        float LoosenessFactor{}; // 0xC

        // Functions.
    };


}
