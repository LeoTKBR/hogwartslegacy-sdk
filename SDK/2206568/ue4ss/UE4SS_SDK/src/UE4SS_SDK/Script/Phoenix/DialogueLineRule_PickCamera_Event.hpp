#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRule_PickCameraItem.hpp>
#include <UE4SS_SDK/Script/SceneRig/CameraActionTransitionSettings.hpp>
#include <UE4SS_SDK/Script/SceneRig/EManagedCameraPriority.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_ActorReference.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_PickCamera_Event : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool Enabled{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FSceneRigStage_ActorReference Actor{}; // 0x30
        TArray<FDialogueLineRule_PickCameraItem> CameraList{}; // 0x40
        EManagedCameraPriority Priority{}; // 0x50
        uint8 padding_2[0x7]{}; // 0x51
        FCameraActionTransitionSettings TransitionInSettings{}; // 0x58
        FCameraActionTransitionSettings TransitionOutSettings{}; // 0x88

        // Functions.
    };


}
