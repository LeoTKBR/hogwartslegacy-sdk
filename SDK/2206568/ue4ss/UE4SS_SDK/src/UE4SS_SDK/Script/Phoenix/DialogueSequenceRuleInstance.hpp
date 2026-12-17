#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UDialogueLineRuleState;
    class USceneAction_Animation;
    class USceneAction_Camera;
    class USceneAction_CameraFixup;
    class USceneAction_Transform;
    class USceneRigProxyActor;
    class UStoryNode_DialogueSequence;

    // Super Size: 0x0
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDialogueSequenceRuleInstance
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x268;
        }

        FDialogueSequenceRuleInstance& operator=(const FDialogueSequenceRuleInstance& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x20]{}; // 0x0
        UStoryNode_DialogueSequence* DSNode{}; // 0x20
        bool CalledFromEditor{}; // 0x28
        bool StopWhenAttachedToDestroyed{}; // 0x29
        bool CreateTransformActions{}; // 0x2A
        bool CreateChracterOptions{}; // 0x2B
        uint8 AudioDialogueFlags{}; // 0x2C
        uint8 padding_2[0x3]{}; // 0x2D
        USceneRigProxyActor* CameraProxyActor{}; // 0x30
        AActor* CameraActor{}; // 0x38
        TArray<FName> CastIDs{}; // 0x40
        TArray<AActor*> CastActors{}; // 0x50
        TMap<FName, USceneRigProxyActor*> IDToElement{}; // 0x60
        TMap<AActor*, USceneRigProxyActor*> ActorToElement{}; // 0xB0
        TMap<FName, AActor*> IDToActor{}; // 0x100
        TMap<AActor*, FName> ActorToID{}; // 0x150
        TArray<UDialogueLineRuleState*> LineRuleStates{}; // 0x1A0
        uint8 padding_3[0x78]{}; // 0x1B0
        TArray<USceneAction_Animation*> CameraAnimationActionHistory{}; // 0x228
        TArray<USceneAction_CameraFixup*> CameraFixupActionHistory{}; // 0x238
        TArray<USceneAction_Transform*> CameraTransformActionHistory{}; // 0x248
        TArray<USceneAction_Camera*> CameraActionHistory{}; // 0x258

        // Functions.
    };


}
