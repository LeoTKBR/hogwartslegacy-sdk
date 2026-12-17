#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    class UActorProvider;
    class UPhysicsAsset;

    // Super Size: 0xA0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ClothCollision : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        UActorProvider* CollisionActor{}; // 0xA0
        UPhysicsAsset* PhysicsAsset{}; // 0xA8

        // Functions.
    };


}
