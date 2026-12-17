#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/AudioDialogueFlags.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigOutputSymbol.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UDialogueEventProvider;
    class UFloatProvider;
    class UTransformProvider;

    // Super Size: 0xA0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_DialogueBucket : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        TArray<UDialogueEventProvider*> EventBucket{}; // 0xA0
        UFloatProvider* RepeatDelay{}; // 0xB0
        FTimeRigOutputSymbol DialogueStart{}; // 0xB8
        FTimeRigOutputSymbol DialogueFinish{}; // 0xD0
        bool CutoffDialogueAtFinish{}; // 0xE8
        FAudioDialogueFlags AudioDialogueFlags{}; // 0xE9
        UTransformProvider* AtLocation{}; // 0xF0
        bool RestrictDialogueByProximity{}; // 0xF8
        uint8 padding_1[0x3]{}; // 0xF9
        float ProximityRadius{}; // 0xFC

        // Functions.
    };


}
