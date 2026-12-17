#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <UE4SS_SDK/Script/SceneRig/AudioDialogueFlags.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAvaAudioDialogueEvent;

    // Super Size: 0x70
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblPlayDialogTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FDialogueConversationReference DialogEventReference{}; // 0x70
        UAvaAudioDialogueEvent* DialogEvent{}; // 0x80
        FName EventName{}; // 0x88
        FAudioDialogueFlags AudioDialogueFlags{}; // 0x90
        bool bStopWhenAttachedToDestroyed{}; // 0x97
        bool bStopDialogueOnEndTask{}; // 0x98
        uint8 padding_1[0x7]{}; // 0x99
        TSet<FName> AllowedSubtypeIDs{}; // 0xA0

        // Functions.
    };


}
