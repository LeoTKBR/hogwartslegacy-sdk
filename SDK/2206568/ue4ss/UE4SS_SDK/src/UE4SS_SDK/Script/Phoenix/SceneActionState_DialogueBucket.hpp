#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_DialogueBucket : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        TArray<FDialogueConversationReference> EventBucket{}; // 0x70
        int32 AudioHandle{}; // 0x80
        uint8 padding_1[0x4]{}; // 0x84
        bool bHasValidEnter{}; // 0x88
        uint8 padding_2[0xF]{}; // 0x89

        // Functions.
    };


}
