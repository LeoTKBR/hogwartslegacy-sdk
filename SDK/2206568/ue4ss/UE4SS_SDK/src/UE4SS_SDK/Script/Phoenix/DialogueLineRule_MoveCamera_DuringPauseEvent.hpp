#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRule_MoveCamera_Event.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_MoveCamera_DuringPauseEvent : public WSDK::UDialogueLineRule_MoveCamera_Event
    {
    public:
        // Properties.
        float DurationThreshold{}; // 0xA8
        float DurationVariability{}; // 0xAC
        float ShowBeforePause{}; // 0xB0
        float ShowBeforePauseVariability{}; // 0xB4
        float ShowAfterPause{}; // 0xB8
        float ShowAfterPauseVariability{}; // 0xBC
        float CombinePausesThreshold{}; // 0xC0
        float CombinePauseThresholdVariability{}; // 0xC4

        // Functions.
    };


}
