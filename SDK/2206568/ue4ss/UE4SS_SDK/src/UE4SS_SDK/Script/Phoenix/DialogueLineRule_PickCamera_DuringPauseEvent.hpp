#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRule_PickCamera_Event.hpp>

namespace WSDK
{
    // Super Size: 0xB8
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_PickCamera_DuringPauseEvent : public WSDK::UDialogueLineRule_PickCamera_Event
    {
    public:
        // Properties.
        float DurationThreshold{}; // 0xB8
        float DurationVariability{}; // 0xBC
        float ShowBeforePause{}; // 0xC0
        float ShowBeforePauseVariability{}; // 0xC4
        float ShowAfterPause{}; // 0xC8
        float ShowAfterPauseVariability{}; // 0xCC
        float CombinePausesThreshold{}; // 0xD0
        float CombinePauseThresholdVariability{}; // 0xD4

        // Functions.
    };


}
