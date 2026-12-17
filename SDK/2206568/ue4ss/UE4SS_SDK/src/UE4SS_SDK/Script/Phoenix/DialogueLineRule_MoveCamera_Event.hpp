#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayerReference.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogLineRule_CameraAnimation.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogLineRule_CameraFixup.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_ActorReference.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRule_MoveCamera_Event : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool Enabled{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FSceneRigStage_ActorReference Actor{}; // 0x30
        TArray<FDialogLineRule_CameraAnimation> Animations{}; // 0x40
        FDialogLineRule_CameraFixup CameraFixup{}; // 0x50
        UTransformProvider* PlacementTransform{}; // 0x98
        FAnimationRequestLayerReference PlacementLayer{}; // 0xA0

        // Functions.
    };


}
