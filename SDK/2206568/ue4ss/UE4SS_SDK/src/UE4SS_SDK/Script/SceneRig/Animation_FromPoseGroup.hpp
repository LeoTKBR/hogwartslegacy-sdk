#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationProvider.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimationArchitectTagProvider;
    class UPoseGroupProvider;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimation_FromPoseGroup : public WSDK::UAnimationProvider
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        bool TransitionFromPreviousPose{}; // 0x30
        uint8 padding_2[0x7]{}; // 0x31
        UPoseGroupProvider* TransitionFromPoseGroupOverride{}; // 0x38
        FGameplayTagContainer Tags{}; // 0x40
        TArray<UAnimationArchitectTagProvider*> TagProviders{}; // 0x60

        // Functions.
    };


}
