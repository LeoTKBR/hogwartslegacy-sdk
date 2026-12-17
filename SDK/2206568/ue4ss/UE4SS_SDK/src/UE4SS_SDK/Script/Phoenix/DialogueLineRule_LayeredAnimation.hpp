#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayerReference.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRule.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELineRule_LayeredAnimationLipSyncIntensityType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELineRule_LayeredAnimationStartFromType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELineRule_LayeredAnimationType.hpp>

namespace WSDK
{
    class UAnimMaskAsset;
    class UFloatProvider;

    // Super Size: 0x38
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_LayeredAnimation : public WSDK::UDialogueLineRule
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38
        FGameplayTagContainer Tags{}; // 0x40
        FAnimationRequestLayerReference Layer{}; // 0x60
        UAnimMaskAsset* Mask{}; // 0x68
        ELineRule_LayeredAnimationType ActiveWhen{}; // 0x70
        ELineRule_LayeredAnimationStartFromType StartsFrom{}; // 0x71
        ELineRule_LayeredAnimationLipSyncIntensityType LipSyncIntensity{}; // 0x72
        uint8 padding_2[0x1]{}; // 0x73
        float BlendWeight{}; // 0x74
        float BlendWeightVariability{}; // 0x78
        uint8 padding_3[0x4]{}; // 0x7C
        UFloatProvider* ComputedBlendWeight{}; // 0x80
        float BlendTime{}; // 0x88
        float BlendTimeVariability{}; // 0x8C
        bool Blocking{}; // 0x90
        uint8 padding_4[0x7]{}; // 0x91

        // Functions.
    };


}
