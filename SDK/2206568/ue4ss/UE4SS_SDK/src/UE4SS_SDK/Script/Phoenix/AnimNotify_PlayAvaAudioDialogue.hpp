#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAvaAudioDialogueEvent;

    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimNotify_PlayAvaAudioDialogue : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        FDialogueConversationReference DialogueEventReference{}; // 0x38
        UAvaAudioDialogueEvent* DialogueEvent{}; // 0x48
        FString DialogueEventName{}; // 0x50

        // Functions.
    };


}
