#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/BroomPreviewLocator.hpp>

namespace WSDK
{
    class USceneComponent;
    class USceneRigRegisteredActorComponent;
    class USkeletalMeshComponent;

    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_BroomPreviewLocator_C : public WSDK::ABroomPreviewLocator
    {
    public:
        // Properties.
        USceneRigRegisteredActorComponent* SceneRigRegisteredActor{}; // 0x248
        USkeletalMeshComponent* BroomPreviewMesh{}; // 0x250
        USceneComponent* DefaultSceneRoot{}; // 0x258

        // Functions.
    };


}
