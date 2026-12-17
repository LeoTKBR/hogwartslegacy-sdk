#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/EStoryGraphTriggerActive_InitializeType.hpp>
#include <UE4SS_SDK/Script/TimeRig/EStoryGraphTrigger_ActivateType.hpp>
#include <UE4SS_SDK/Script/TimeRig/ETimeRig_StoryGraphEdgeFeedbackType.hpp>
#include <UE4SS_SDK/Script/TimeRig/StoryGraphTriggerProvider.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigEventReference.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UStoryGraphTrigger_Activate : public WSDK::UStoryGraphTriggerProvider
    {
    public:
        // Properties.
        EStoryGraphTriggerActive_InitializeType InitializationType{}; // 0x28
        EStoryGraphTrigger_ActivateType ActivationType{}; // 0x29
        uint8 padding_1[0x6]{}; // 0x2A
        FTimeRigEventReference ActivationEvent{}; // 0x30
        ETimeRig_StoryGraphEdgeFeedbackType FeedbackType{}; // 0x68
        uint8 padding_2[0x7]{}; // 0x69
        FTimeRigEventReference FeedbackEvent{}; // 0x70

        // Functions.
    };


}
