#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneActionActorFunctionReference.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_ActorFunction : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        FSceneActionActorFunctionReference FunctionReference{}; // 0xA0

        // Functions.
    };


}
