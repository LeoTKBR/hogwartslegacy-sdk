#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/StoryGraphConditionNodeReference.hpp>
#include <UE4SS_SDK/Script/TimeRig/StoryGraphConditionProvider.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UStoryGraphCondition_NodeIsActive : public WSDK::UStoryGraphConditionProvider
    {
    public:
        // Properties.
        FStoryGraphConditionNodeReference Node{}; // 0x28

        // Functions.
    };


}
