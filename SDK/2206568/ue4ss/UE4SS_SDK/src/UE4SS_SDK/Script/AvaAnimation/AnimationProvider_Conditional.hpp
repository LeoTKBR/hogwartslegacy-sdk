#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationProvider.hpp>

namespace WSDK
{
    class UAnimationProvider;
    class UBoolProvider;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationProvider_Conditional : public WSDK::UAnimationProvider
    {
    public:
        // Properties.
        UBoolProvider* Condition{}; // 0x28
        UAnimationProvider* AnimationIfTrue{}; // 0x30
        UAnimationProvider* AnimationIfFalse{}; // 0x38

        // Functions.
    };


}
