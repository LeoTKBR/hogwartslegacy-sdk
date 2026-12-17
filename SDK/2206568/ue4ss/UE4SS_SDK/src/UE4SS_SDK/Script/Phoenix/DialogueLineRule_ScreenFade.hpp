#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRule.hpp>
#include <UE4SS_SDK/Script/TimeRig/ETimeRigFadeEventType.hpp>

namespace WSDK
{
    class UBoolProvider;
    class UFloatProvider;

    // Super Size: 0x38
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_ScreenFade : public WSDK::UDialogueLineRule
    {
    public:
        // Properties.
        float OffsetFromDialogueLine{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C
        UFloatProvider* InitialScreenFade{}; // 0x40
        UFloatProvider* FinalScreenFade{}; // 0x48
        UFloatProvider* BlendTime{}; // 0x50
        ETimeRigFadeEventType FadeEventType{}; // 0x58
        uint8 padding_2[0x7]{}; // 0x59
        UBoolProvider* KeepStateOnCompletion{}; // 0x60
        UBoolProvider* KeepFadeAfterSceneRigCompletion{}; // 0x68
        UBoolProvider* EnableFading{}; // 0x70
        FColor FadeColor{}; // 0x78
        uint8 padding_3[0x4]{}; // 0x7C

        // Functions.
    };


}
