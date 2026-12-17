#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationClipProvider.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationClip_RandomEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimationClip_Random : public WSDK::UAnimationClipProvider
    {
    public:
        // Properties.
        bool AvoidPickingSameTwice{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        TArray<FAnimationClip_RandomEntry> Entries{}; // 0x30
        uint8 padding_2[0x8]{}; // 0x40

        // Functions.
    };


}
