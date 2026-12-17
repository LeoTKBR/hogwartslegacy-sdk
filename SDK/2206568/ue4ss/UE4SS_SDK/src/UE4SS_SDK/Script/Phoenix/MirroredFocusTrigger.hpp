#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <UE4SS_SDK/Script/Phoenix/FocusTrigger.hpp>

namespace WSDK
{
    // Super Size: 0x498
    // Size: 0x518 (unaligned: 0x518, alignment: 0x8)
    class RC_UE4SS_SDK_API AMirroredFocusTrigger : public WSDK::AFocusTrigger
    {
    public:
        // Properties.
        float MirroredFocusProbablity{}; // 0x498
        float MirroredCalloutProbablity{}; // 0x49C
        float MirroredPlayerFocusProbablity{}; // 0x4A0
        float MirroredPlayerCalloutProbablity{}; // 0x4A4
        FDialogueConversationReference CalloutEvent{}; // 0x4A8
        bool bUseCalloutOffset{}; // 0x4B8
        uint8 padding_1[0x3]{}; // 0x4B9
        FVector CalloutOffset{}; // 0x4BC
        uint8 padding_2[0x50]{}; // 0x4C8

        // Functions.
    };


}
