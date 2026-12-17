#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationTrack.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class USkeletalMeshComponent;

    // Super Size: 0x28
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UAblAvaAnimationTaskScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0x28
        FAnimationTrack AnimationTrack{}; // 0x50
        TWeakObjectPtr<AActor> OwningActor{}; // 0x220
        TWeakObjectPtr<USkeletalMeshComponent> SkeletalMeshComponent{}; // 0x228
        float CurrentBlendWeight{}; // 0x230
        uint8 padding_2[0xC]{}; // 0x234

        // Functions.
    };


}
