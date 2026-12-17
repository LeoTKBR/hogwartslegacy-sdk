#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ActorMeshStates/ActorMeshSetupDefinition.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_ActorMeshStates.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ActorMeshFullSetup : public WSDK::USceneAction_ActorMeshStates
    {
    public:
        // Properties.
        FActorMeshSetupDefinition Setup{}; // 0xA8

        // Functions.
    };


}
