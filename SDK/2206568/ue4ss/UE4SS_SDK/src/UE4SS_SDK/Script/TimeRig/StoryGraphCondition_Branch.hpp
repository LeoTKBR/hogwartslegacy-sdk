#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/EStoryGraphBranchIcon.hpp>
#include <UE4SS_SDK/Script/TimeRig/StoryGraphConditionBranchReference.hpp>
#include <UE4SS_SDK/Script/TimeRig/StoryGraphConditionProvider.hpp>

namespace WSDK
{
    class UBoolProvider;
    class UStringProvider;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UStoryGraphCondition_Branch : public WSDK::UStoryGraphConditionProvider
    {
    public:
        // Properties.
        FStoryGraphConditionBranchReference BranchID{}; // 0x28
        UBoolProvider* IsVisible{}; // 0x30
        UBoolProvider* IsSelectable{}; // 0x38
        UStringProvider* DisplayTextID{}; // 0x40
        EStoryGraphBranchIcon DisplayIcon{}; // 0x48
        int32 NonSelectableHandling{}; // 0x4C

        // Functions.
    };


}
