#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRule_PickCamera_Event.hpp>

namespace WSDK
{
    // Super Size: 0xB8
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_PickCamera_EndingEvent : public WSDK::UDialogueLineRule_PickCamera_Event
    {
    public:
        // Properties.
        bool ForChoicesAtEnd{}; // 0xB8
        bool ForBeforeEmbeddedSequence{}; // 0xB9
        uint8 padding_1[0x2]{}; // 0xBA
        float OffsetFromEnd{}; // 0xBC
        float MinimumOffsetFromEnd{}; // 0xC0
        float MinimumPreviousCameraLength{}; // 0xC4

        // Functions.
    };


}
