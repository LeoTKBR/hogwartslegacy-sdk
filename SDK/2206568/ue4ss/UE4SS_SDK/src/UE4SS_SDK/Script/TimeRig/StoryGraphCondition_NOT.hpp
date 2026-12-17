#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/StoryGraphConditionProvider.hpp>

namespace WSDK
{
    class UStoryGraphConditionProvider;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UStoryGraphCondition_NOT : public WSDK::UStoryGraphConditionProvider
    {
    public:
        // Properties.
        UStoryGraphConditionProvider* ConditionToInvert{}; // 0x28

        // Functions.
    };


}
