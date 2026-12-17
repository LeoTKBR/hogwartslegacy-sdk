#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ACreatureMountHandler;
    class UActorProvider;

    // Super Size: 0xA0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_MountCreature : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        UActorProvider* Creature{}; // 0xA0
        TSubclassOf<ACreatureMountHandler> MountHandlerClass{}; // 0xA8
        bool bForceMountOnEnter{}; // 0xB0
        bool bForceDismountOnExit{}; // 0xB1
        bool bUseDismountTransition{}; // 0xB2
        bool bStartFlying{}; // 0xB3
        bool bStopFlying{}; // 0xB4
        uint8 padding_1[0x3]{}; // 0xB5
        UActorProvider* PathNode{}; // 0xB8

        // Functions.
    };


}
