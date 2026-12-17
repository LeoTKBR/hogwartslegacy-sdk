#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0x88
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_PerformTaskFinishCurrentTask : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        UActorProvider* PerformTaskActor{}; // 0x88

        // Functions.
    };


}
