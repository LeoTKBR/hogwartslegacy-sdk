#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/StoryGraphConditionProvider.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UStoryGraphConditionProvider;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UStoryGraphCondition_AND : public WSDK::UStoryGraphConditionProvider
    {
    public:
        // Properties.
        TArray<UStoryGraphConditionProvider*> Conditions{}; // 0x28

        // Functions.
    };


}
