#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/TransformProvider.hpp>

namespace WSDK
{
    class UAnimationClipProvider;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationTransformProvider : public WSDK::UTransformProvider
    {
    public:
        // Properties.
        UAnimationClipProvider* AnimationProvider{}; // 0x28
        bool bUseAnimationTime{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float PlaybackFraction{}; // 0x34

        // Functions.
    };


}
