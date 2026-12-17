#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimationRequestLayerReference.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogLineRule_CameraAnimation.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogLineRule_CameraFixup.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_ActorReference.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_TransformReference.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDialogLineRule_CameraCharacter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FDialogLineRule_CameraCharacter& operator=(const FDialogLineRule_CameraCharacter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSceneRigStage_ActorReference Actor{}; // 0x0
        TArray<FDialogLineRule_CameraAnimation> Animations{}; // 0x10
        FDialogLineRule_CameraFixup CameraFixup{}; // 0x20
        FSceneRigStage_TransformReference Placement{}; // 0x68
        UTransformProvider* PlacementTransform{}; // 0x78
        FAnimationRequestLayerReference PlacementLayer{}; // 0x80
        float OffsetFromDialogueLine{}; // 0x88
        float SwitchCameraLengthThreshold{}; // 0x8C
        bool UseWhenSpeaking{}; // 0x90
        bool UseAtEnd{}; // 0x91
        uint8 padding_1[0x2]{}; // 0x92
        float OffsetFromEnd{}; // 0x94
        float MinimumPreviousCameraLength{}; // 0x98
        uint8 padding_2[0x4]{}; // 0x9C

        // Functions.
    };


}
