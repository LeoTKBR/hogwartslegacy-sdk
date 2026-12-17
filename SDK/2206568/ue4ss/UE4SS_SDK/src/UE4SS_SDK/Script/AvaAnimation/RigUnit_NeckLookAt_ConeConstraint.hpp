#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FRigUnit_NeckLookAt_ConeConstraint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FRigUnit_NeckLookAt_ConeConstraint& operator=(const FRigUnit_NeckLookAt_ConeConstraint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float YawLimit{}; // 0x0
        float PitchLimit{}; // 0x4
        float RollLimit{}; // 0x8
        FRotator ConeRotation{}; // 0xC
        uint8 padding_1[0x18]{}; // 0x18

        // Functions.
    };


}
