#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRule.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_Dialog : public WSDK::UDialogueLineRule
    {
    public:
        // Properties.
        bool UseSameSpeakerPreAndPostRoll{}; // 0x38
        bool UseDifferentSpeakerPreAndPostRoll{}; // 0x39
        uint8 padding_1[0x2]{}; // 0x3A
        float SameSpeakerDelayBetweenLines{}; // 0x3C
        float DifferentSpeakerDelayBetweenLines{}; // 0x40
        float FirstConversationDelay{}; // 0x44
        float LaterConversationDelay{}; // 0x48
        bool bEnableDialogueSkipping{}; // 0x4C
        bool bEnableGameOptions{}; // 0x4D
        uint8 padding_2[0x2]{}; // 0x4E

        // Functions.
    };


}
