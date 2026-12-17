#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimSequenceBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class UAnimationAsset;
    class UAnimationProvider;
    class UPoseGroup;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPoseGroupTransition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FPoseGroupTransition& operator=(const FPoseGroupTransition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UPoseGroup* EndState{}; // 0x0
        UAnimationAsset* TransitionAnim{}; // 0x8
        UAnimationProvider* TransitionAnimation{}; // 0x10
        TArray<TSoftObjectPtr<UAnimSequenceBase>> TransitionAnimationClips{}; // 0x18
        bool bBlockLayeredAnimations{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29

        // Functions.
    };


}
