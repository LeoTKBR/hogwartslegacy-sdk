#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRule_MoveCamera_Event.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_MoveCamera_SpeakingActorStartEvent : public WSDK::UDialogueLineRule_MoveCamera_Event
    {
    public:
        // Properties.
        float OffsetFromDialogueLine{}; // 0xA8
        float SwitchCameraLengthThreshold{}; // 0xAC

        // Functions.
    };


}
