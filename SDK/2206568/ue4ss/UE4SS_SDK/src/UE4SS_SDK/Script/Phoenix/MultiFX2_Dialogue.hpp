#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaAudioDialogueFlags.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UAvaAudioDialogueEvent;

    // Super Size: 0x68
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_Dialogue : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        UAvaAudioDialogueEvent* DialogueEvent{}; // 0x68
        FString DialogueEventName{}; // 0x70
        bool bStopWhenAttachedToDestroyed{}; // 0x80
        AvaAudioDialogueFlags flags{}; // 0x81
        bool bIgnoreDeactivate{}; // 0x82
        uint8 padding_1[0x5]{}; // 0x83

        // Functions.
    };


}
