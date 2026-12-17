#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/TimeRig/ETimeRig_StoryGraphEdgeFeedbackType.hpp>
#include <UE4SS_SDK/Script/TimeRig/ETimeRig_StoryGraphEdgeInitType.hpp>
#include <UE4SS_SDK/Script/TimeRig/ETimeRig_StoryGraphEdgeTriggerType.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigEventReference.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UStoryGraphConditionProvider;
    class UStoryGraphTriggerProvider;
    class UTimeRig_StoryGraphNode;

    // Super Size: 0x28
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRig_StoryGraphEdge : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UStoryGraphConditionProvider* Condition{}; // 0x28
        UStoryGraphTriggerProvider* Trigger{}; // 0x30
        ETimeRig_StoryGraphEdgeInitType InitializationType{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39
        FTimeRigEventReference InitializationEvent{}; // 0x40
        ETimeRig_StoryGraphEdgeTriggerType TriggerType{}; // 0x78
        uint8 padding_2[0x3]{}; // 0x79
        FName BranchID{}; // 0x7C
        uint8 padding_3[0x4]{}; // 0x84
        FTimeRigEventReference ActivationEvent{}; // 0x88
        ETimeRig_StoryGraphEdgeFeedbackType FeedbackType{}; // 0xC0
        uint8 padding_4[0x7]{}; // 0xC1
        FTimeRigEventReference FeedbackEvent{}; // 0xC8
        UTimeRig_StoryGraphNode* StartNode{}; // 0x100
        UTimeRig_StoryGraphNode* EndNode{}; // 0x108

        // Functions.
    };


}
