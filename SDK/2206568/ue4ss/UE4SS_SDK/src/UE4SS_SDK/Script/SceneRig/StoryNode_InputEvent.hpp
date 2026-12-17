#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRig_StoryGraphNode.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UStoryNode_InputEvent : public WSDK::UTimeRig_StoryGraphNode
    {
    public:
        // Properties.
        FName EventName{}; // 0x98
        bool bEventCanTriggerMultipleTimes{}; // 0xA0
        uint8 padding_1[0x7]{}; // 0xA1

        // Functions.
    };


}
