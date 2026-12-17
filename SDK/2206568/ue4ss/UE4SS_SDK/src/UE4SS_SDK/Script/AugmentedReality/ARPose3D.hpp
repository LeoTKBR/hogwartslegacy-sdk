#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARSkeletonDefinition.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARJointTransformSpace.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FARPose3D
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FARPose3D& operator=(const FARPose3D& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FARSkeletonDefinition SkeletonDefinition{}; // 0x0
        TArray<FTransform> JointTransforms{}; // 0x28
        TArray<bool> IsJointTracked{}; // 0x38
        EARJointTransformSpace JointTransformSpace{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
