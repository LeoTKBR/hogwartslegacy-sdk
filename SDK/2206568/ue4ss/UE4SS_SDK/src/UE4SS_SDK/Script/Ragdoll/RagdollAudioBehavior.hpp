#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ragdoll/RagdollBehaviorBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAvaAudioDialogueEvent;
    class URagdollAudioBehavior;

    // Super Size: 0xC0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API URagdollAudioBehavior : public WSDK::URagdollBehaviorBase
    {
    public:
        // Properties.
        UAvaAudioDialogueEvent* Event{}; // 0xC0
        bool StopOnExit{}; // 0xC8
        bool AlwaysInterrupt{}; // 0xC9
        uint8 padding_1[0x6]{}; // 0xCA
        TArray<URagdollAudioBehavior*> CanInterruptAudioBehaviors{}; // 0xD0

        // Functions.
    };


}
