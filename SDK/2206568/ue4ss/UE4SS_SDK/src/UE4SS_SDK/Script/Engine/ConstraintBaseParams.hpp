#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FConstraintBaseParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FConstraintBaseParams& operator=(const FConstraintBaseParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Stiffness{}; // 0x0
        float Damping{}; // 0x4
        float Restitution{}; // 0x8
        float ContactDistance{}; // 0xC
        uint8 bSoftConstraint : 1{}; // 0x10 (0x1)
        uint8 padding_1[0x3]{}; // 0x11

        // Functions.
    };


}
