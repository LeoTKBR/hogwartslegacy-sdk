#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRule_PickCamera_Event.hpp>

namespace WSDK
{
    // Super Size: 0xB8
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_PickCamera_SpeakingActorStartEvent : public WSDK::UDialogueLineRule_PickCamera_Event
    {
    public:
        // Properties.
        float OffsetFromDialogueLine{}; // 0xB8
        float SwitchCameraLengthThreshold{}; // 0xBC

        // Functions.
    };


}
