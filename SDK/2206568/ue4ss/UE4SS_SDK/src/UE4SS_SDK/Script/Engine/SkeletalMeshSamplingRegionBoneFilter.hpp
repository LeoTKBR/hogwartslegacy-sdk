#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkeletalMeshSamplingRegionBoneFilter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FSkeletalMeshSamplingRegionBoneFilter& operator=(const FSkeletalMeshSamplingRegionBoneFilter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName BoneName{}; // 0x0
        uint8 bIncludeOrExclude : 1{}; // 0x8 (0x1)
        uint8 bApplyToChildren : 1{}; // 0x8 (0x2)
        uint8 padding_1[0x3]{}; // 0x9

        // Functions.
    };


}
