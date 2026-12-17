#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <UE4SS_SDK/Script/Phoenix/MirroredFocusTrigger.hpp>

namespace WSDK
{
    // Super Size: 0x518
    // Size: 0x548 (unaligned: 0x548, alignment: 0x8)
    class RC_UE4SS_SDK_API AFatLadyMirroredFocusTrigger : public WSDK::AMirroredFocusTrigger
    {
    public:
        // Properties.
        FDialogueConversationReference CalloutEventNight{}; // 0x518
        FDialogueConversationReference CalloutEventGryffindor{}; // 0x528
        FDialogueConversationReference CalloutEventNonGryffindor{}; // 0x538

        // Functions.
    };


}
