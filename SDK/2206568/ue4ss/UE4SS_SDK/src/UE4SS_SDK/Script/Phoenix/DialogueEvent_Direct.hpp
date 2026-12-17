#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueEventProvider.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueEvent_Direct : public WSDK::UDialogueEventProvider
    {
    public:
        // Properties.
        FDialogueConversationReference DialogueEvent{}; // 0x28

        // Functions.
    };


}
