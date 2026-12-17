#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EManagedFacialAnimationPriority.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/FacialAnimation.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UFacialAnimationAnimNotifyState : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        FFacialAnimation FacialAnimation{}; // 0x30
        EManagedFacialAnimationPriority FacialAnimationPriority{}; // 0x60
        uint8 padding_1[0x57]{}; // 0x61

        // Functions.
    };


}
