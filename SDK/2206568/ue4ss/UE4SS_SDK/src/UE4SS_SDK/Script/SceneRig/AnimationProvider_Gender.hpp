#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationProvider.hpp>

namespace WSDK
{
    class UAnimationProvider;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationProvider_Gender : public WSDK::UAnimationProvider
    {
    public:
        // Properties.
        UAnimationProvider* MaleAnimation{}; // 0x28
        UAnimationProvider* FemaleAnimation{}; // 0x30

        // Functions.
    };


}
