#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayerReference.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRule.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELineRule_LayeredAnimationType.hpp>

namespace WSDK
{
    class UAnimMaskAsset;
    class UFloatProvider;

    // Super Size: 0x38
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_FillerLayeredAnimation : public WSDK::UDialogueLineRule
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38
        FGameplayTagContainer Tags{}; // 0x40
        FAnimationRequestLayerReference Layer{}; // 0x60
        UAnimMaskAsset* Mask{}; // 0x68
        ELineRule_LayeredAnimationType ActiveWhen{}; // 0x70
        uint8 padding_2[0x3]{}; // 0x71
        float BlendWeight{}; // 0x74
        float BlendWeightVariability{}; // 0x78
        uint8 padding_3[0x4]{}; // 0x7C
        UFloatProvider* ComputedBlendWeight{}; // 0x80
        float BlendTime{}; // 0x88
        float BlendTimeVariability{}; // 0x8C
        float PaddingTime{}; // 0x90
        float PaddingTimeVariability{}; // 0x94
        bool FitSmallAnimations{}; // 0x98
        uint8 padding_4[0x7]{}; // 0x99

        // Functions.
    };


}
