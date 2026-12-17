#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorProvider.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActorMemberReference.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASceneRigActor;

    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UActor_SceneRigActorMember : public WSDK::UActorProvider
    {
    public:
        // Properties.
        TSubclassOf<ASceneRigActor> ActorClass{}; // 0x38
        FSceneRigActorMemberReference Member{}; // 0x40

        // Functions.
    };


}
