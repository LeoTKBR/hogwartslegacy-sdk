#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneRigRule_RuleAsset.hpp>
#include <UE4SS_SDK/Script/SceneRig/ActionParameter_DialogueEvent.hpp>
#include <UE4SS_SDK/Script/SceneRig/ActionParameter_FString.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigRule.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_IntReference.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_StringReference.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigOutputSymbol.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UDialogueLineRule;
    class UDialogueSequenceReferenceProvider;
    class UDialogueSequenceRule;
    class USceneRig;

    // Super Size: 0xA0
    // Size: 0x1C8 (unaligned: 0x1C8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigRule_DialogueSequence : public WSDK::USceneRigRule
    {
    public:
        // Properties.
        UDialogueSequenceReferenceProvider* DialogueSequenceReference{}; // 0xA0
        FSceneRigStage_StringReference DialogueEventName{}; // 0xA8
        FSceneRigStage_StringReference DialogueSequenceName{}; // 0xB8
        FSceneRigStage_IntReference DialogueFlags{}; // 0xC8
        FActionParameter_DialogueEvent DialogEvent{}; // 0xD8
        FActionParameter_FString DialogueSequence{}; // 0x148
        USceneRig* TemplateSceneRig{}; // 0x160
        bool CreateTransformActions{}; // 0x168
        bool CreateChracterOptions{}; // 0x169
        uint8 padding_1[0x6]{}; // 0x16A
        UDialogueSequenceRule* Rule{}; // 0x170
        TArray<FSceneRigRule_RuleAsset> RuleAssets{}; // 0x178
        TArray<UDialogueLineRule*> LineRules{}; // 0x188
        FTimeRigOutputSymbol DialogueFinish{}; // 0x198
        FTimeRigOutputSymbol ForceFinish{}; // 0x1B0

        // Functions.
    };


}
