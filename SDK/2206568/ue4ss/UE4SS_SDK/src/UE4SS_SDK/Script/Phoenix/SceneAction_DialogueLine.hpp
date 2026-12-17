#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/AudioDialogueFlags.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    class UDialogueLineProvider;
    class UTransformProvider;

    // Super Size: 0xA0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_DialogueLine : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        UDialogueLineProvider* Line{}; // 0xA0
        bool CutoffDialogueAtFinish{}; // 0xA8
        FAudioDialogueFlags AudioDialogueFlags{}; // 0xA9
        UTransformProvider* AtLocation{}; // 0xB0

        // Functions.
    };


}
