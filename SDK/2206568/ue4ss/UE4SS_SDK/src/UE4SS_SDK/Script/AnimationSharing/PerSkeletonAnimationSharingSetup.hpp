#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationSharing/AnimationStateEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAnimSharingAdditiveInstance;
    class UAnimSharingTransitionInstance;
    class UAnimationSharingStateProcessor;
    class USkeletalMesh;
    class USkeleton;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPerSkeletonAnimationSharingSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FPerSkeletonAnimationSharingSetup& operator=(const FPerSkeletonAnimationSharingSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USkeleton* Skeleton{}; // 0x0
        USkeletalMesh* SkeletalMesh{}; // 0x8
        TSubclassOf<UAnimSharingTransitionInstance> BlendAnimBlueprint{}; // 0x10
        TSubclassOf<UAnimSharingAdditiveInstance> AdditiveAnimBlueprint{}; // 0x18
        TSubclassOf<UAnimationSharingStateProcessor> StateProcessorClass{}; // 0x20
        TArray<FAnimationStateEntry> AnimationStates{}; // 0x28

        // Functions.
    };


}
