#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/DialogueScriptEventCommand.hpp>
#include <UE4SS_SDK/Script/SceneRig/ECommandForType.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EFacialEmotion.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueScriptEventEmotionCommand : public WSDK::UDialogueScriptEventCommand
    {
    public:
        // Properties.
        EFacialEmotion Emotion{}; // 0x38
        ECommandForType For{}; // 0x39
        bool ForFacial{}; // 0x3A
        bool ForFullBody{}; // 0x3B
        float BlendInTime{}; // 0x3C
        bool UseBeforeSpeaking{}; // 0x40
        bool UseAfterSpeaking{}; // 0x41
        uint8 padding_1[0x2]{}; // 0x42
        float PostLineActiveTime{}; // 0x44
        bool OverrideHoldTime{}; // 0x48
        uint8 padding_2[0x3]{}; // 0x49
        float HoldTime{}; // 0x4C

        // Functions.
    };


}
