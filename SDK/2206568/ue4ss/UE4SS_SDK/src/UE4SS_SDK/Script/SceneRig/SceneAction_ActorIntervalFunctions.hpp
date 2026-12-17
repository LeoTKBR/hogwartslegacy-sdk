#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneActionActorFunctionReference.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneActionActorTickFunctionReference.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0x130 (unaligned: 0x130, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ActorIntervalFunctions : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        FSceneActionActorFunctionReference OnEnterFunction{}; // 0xA0
        FSceneActionActorTickFunctionReference TickFunction{}; // 0xD0
        FSceneActionActorFunctionReference OnExitFunction{}; // 0x100

        // Functions.
    };


}
