#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationClipProvider.hpp>

namespace WSDK
{
    class UAnimSequenceBase;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationClip_Direct : public WSDK::UAnimationClipProvider
    {
    public:
        // Properties.
        UAnimSequenceBase* AnimationClip{}; // 0x28

        // Functions.
    };


}
