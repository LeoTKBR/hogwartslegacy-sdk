#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/RigUnit_NeckLookAt_ConeConstraint.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_NeckLookAt_ConeConstraintBone
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRigUnit_NeckLookAt_ConeConstraintBone& operator=(const FRigUnit_NeckLookAt_ConeConstraintBone& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Bone{}; // 0x0
        uint8 padding_1[0x8]{}; // 0x8
        FRigUnit_NeckLookAt_ConeConstraint Constraint{}; // 0x10

        // Functions.
    };


}
