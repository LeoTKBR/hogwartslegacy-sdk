#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/StoryGraphTriggerProvider.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigEventReference.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UStoryGraphTrigger_Event : public WSDK::UStoryGraphTriggerProvider
    {
    public:
        // Properties.
        FTimeRigEventReference SourceEvent{}; // 0x28
        FTimeRigEventReference TargetEvent{}; // 0x60

        // Functions.
    };


}
