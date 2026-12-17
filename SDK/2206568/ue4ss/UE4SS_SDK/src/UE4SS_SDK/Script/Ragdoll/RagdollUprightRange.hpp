#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ragdoll/ERagdollBodyLineUprightEnum.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRagdollUprightRange
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FRagdollUprightRange& operator=(const FRagdollUprightRange& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ERagdollBodyLineUprightEnum CompareWorldUpTo{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float Min{}; // 0x4
        float Max{}; // 0x8

        // Functions.
    };


}
