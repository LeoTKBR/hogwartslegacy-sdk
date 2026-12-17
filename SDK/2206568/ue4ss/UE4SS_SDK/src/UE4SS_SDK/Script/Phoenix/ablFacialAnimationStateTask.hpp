#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EManagedFacialAnimationPriority.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/FacialAnimation.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UablFacialAnimationStateTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FFacialAnimation FacialAnimation{}; // 0x70
        EManagedFacialAnimationPriority FacialAnimationPriority{}; // 0xA0
        uint8 padding_1[0x7]{}; // 0xA1

        // Functions.
    };


}
