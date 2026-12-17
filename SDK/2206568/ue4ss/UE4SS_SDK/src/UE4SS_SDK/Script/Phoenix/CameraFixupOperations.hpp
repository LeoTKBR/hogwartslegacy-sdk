#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCameraFixupActorAction;
    class UCameraFixupOperation;
    class USceneRigStage_SimpleConversation;
    class USceneRig_SimpleConversation;

    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraFixupOperations : public WSDK::UDataAsset
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x30
        TSubclassOf<USceneRigStage_SimpleConversation> StageClass{}; // 0x38
        TSubclassOf<USceneRig_SimpleConversation> SceneRigClass{}; // 0x40
        TArray<UCameraFixupOperation*> Operations{}; // 0x48
        TArray<UCameraFixupActorAction*> ActorActions{}; // 0x58

        // Functions.
    };


}
