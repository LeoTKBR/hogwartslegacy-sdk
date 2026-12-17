#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/StoryNode_Custom.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UStoryNode_HermesMessage : public WSDK::UStoryNode_Custom
    {
    public:
        // Properties.
        FString MessageName{}; // 0x98
        bool bEventCanTriggerMultipleTimes{}; // 0xA8
        uint8 padding_1[0x7]{}; // 0xA9

        // Functions.
    };


}
