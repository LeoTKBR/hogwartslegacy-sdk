#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/ActionParameter_DialogueEvent.hpp>
#include <UE4SS_SDK/Script/SceneRig/AudioDialogueFlags.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UDialogueLineProvider;

    // Super Size: 0xA0
    // Size: 0x178 (unaligned: 0x178, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_Dialogue : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        UDialogueLineProvider* Line{}; // 0xA0
        TMap<FString, FString> AdditionalParameters{}; // 0xA8
        bool StopWhenAttachedToDestroyed{}; // 0xF8
        FAudioDialogueFlags AudioDialogueFlags{}; // 0xF9
        bool CutoffDialogueAtFinish{}; // 0x100
        uint8 padding_1[0x7]{}; // 0x101
        FActionParameter_DialogueEvent Event{}; // 0x108

        // Functions.
    };


}
