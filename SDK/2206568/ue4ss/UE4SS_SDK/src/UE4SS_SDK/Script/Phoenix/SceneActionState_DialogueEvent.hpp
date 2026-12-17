#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_DialogueEvent : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x70
        FDialogueConversationReference Event{}; // 0x78
        int32 AudioHandle{}; // 0x88
        uint8 padding_2[0x4]{}; // 0x8C

        // Functions.
    };


}
