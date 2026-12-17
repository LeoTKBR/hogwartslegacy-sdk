#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARSkeletonDefinition.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FARPose2D
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FARPose2D& operator=(const FARPose2D& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FARSkeletonDefinition SkeletonDefinition{}; // 0x0
        TArray<FVector2D> JointLocations{}; // 0x28
        TArray<bool> IsJointTracked{}; // 0x38

        // Functions.
    };


}
