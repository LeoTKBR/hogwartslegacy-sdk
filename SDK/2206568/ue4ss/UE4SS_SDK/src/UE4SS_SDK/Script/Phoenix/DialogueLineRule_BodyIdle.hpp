#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayerReference.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRule.hpp>

namespace WSDK
{
    class UBaseArchitectAsset;
    class UPoseGroupProvider;

    // Super Size: 0x38
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_BodyIdle : public WSDK::UDialogueLineRule
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x38
        UPoseGroupProvider* DefaultPoseGroup{}; // 0x40
        UBaseArchitectAsset* PoseGroupLookup{}; // 0x48
        FGameplayTagContainer PoseGroupTags{}; // 0x50
        FAnimationRequestLayerReference IdleLayer{}; // 0x70
        FAnimationRequestLayerReference TransitionLayer{}; // 0x78
        float BlendTime{}; // 0x80
        float BlendInTime{}; // 0x84
        float BlendOutTime{}; // 0x88
        uint8 padding_2[0x4]{}; // 0x8C

        // Functions.
    };


}
