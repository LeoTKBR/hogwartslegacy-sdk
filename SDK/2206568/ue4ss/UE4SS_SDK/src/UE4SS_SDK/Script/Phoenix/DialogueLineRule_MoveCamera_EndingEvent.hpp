#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRule_MoveCamera_Event.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_MoveCamera_EndingEvent : public WSDK::UDialogueLineRule_MoveCamera_Event
    {
    public:
        // Properties.
        bool ForChoicesAtEnd{}; // 0xA8
        uint8 padding_1[0x3]{}; // 0xA9
        float OffsetFromEnd{}; // 0xAC
        float MinimumPreviousCameraLength{}; // 0xB0
        uint8 padding_2[0x4]{}; // 0xB4

        // Functions.
    };


}
