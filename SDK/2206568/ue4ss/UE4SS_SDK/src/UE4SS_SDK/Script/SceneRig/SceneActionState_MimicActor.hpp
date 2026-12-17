#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionState.hpp>

namespace WSDK
{
    class USkeletalMeshComponent;

    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_MimicActor : public WSDK::USceneRigObjectActionState
    {
    public:
        // Properties.
        USkeletalMeshComponent* MeshToModify{}; // 0x70
        USkeletalMeshComponent* MeshToMimic{}; // 0x78

        // Functions.
    };


}
