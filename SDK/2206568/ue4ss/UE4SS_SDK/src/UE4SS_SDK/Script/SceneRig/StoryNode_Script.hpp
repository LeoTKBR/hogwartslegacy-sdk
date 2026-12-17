#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigScriptContainer.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRig_StoryGraphNode.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UStoryNode_Script : public WSDK::UTimeRig_StoryGraphNode
    {
    public:
        // Properties.
        FSceneRigScriptContainer Script{}; // 0x98
        bool RegisteredAvailableNextLineIDs{}; // 0xA0
        uint8 padding_1[0x7]{}; // 0xA1
        TArray<FName> AvailableNextLineIDs{}; // 0xA8
        FName RegisteredLastLineID{}; // 0xB8

        // Functions.
    };


}
