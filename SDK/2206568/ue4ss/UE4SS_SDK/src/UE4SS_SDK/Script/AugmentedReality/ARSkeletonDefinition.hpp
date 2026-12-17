#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FARSkeletonDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FARSkeletonDefinition& operator=(const FARSkeletonDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 NumJoints{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<FName> JointNames{}; // 0x8
        TArray<int32> ParentIndices{}; // 0x18

        // Functions.
    };


}
