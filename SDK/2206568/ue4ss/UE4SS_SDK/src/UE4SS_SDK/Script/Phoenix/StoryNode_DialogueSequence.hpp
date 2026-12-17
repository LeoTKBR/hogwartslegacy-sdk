#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueSequenceReference.hpp>
#include <UE4SS_SDK/Script/SceneRig/StoryNode_SceneRig.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UStoryNode_DialogueSequence : public WSDK::UStoryNode_SceneRig
    {
    public:
        // Properties.
        FDialogueSequenceReference DialogueSequence{}; // 0xD0

        // Functions.
    };


}
