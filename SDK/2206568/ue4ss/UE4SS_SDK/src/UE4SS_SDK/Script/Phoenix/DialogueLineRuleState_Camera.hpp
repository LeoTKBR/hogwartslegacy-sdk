#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueLineRuleState.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimSequenceBase;
    class UCameraFixupOperations;
    class USceneAction_Animation;
    class USceneAction_CameraFixup;
    class USceneAction_Transform;

    // Super Size: 0x58
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UDialogueLineRuleState_Camera : public WSDK::UDialogueLineRuleState
    {
    public:
        // Properties.
        TArray<USceneAction_Animation*> LastAnimationActions{}; // 0x58
        TArray<UAnimSequenceBase*> LastCameraClips{}; // 0x68
        USceneAction_Transform* LastTransformAction{}; // 0x78
        UCameraFixupOperations* LastCameraFixupOperations{}; // 0x80
        USceneAction_CameraFixup* LastCameraFixupAction{}; // 0x88

        // Functions.
    };


}
