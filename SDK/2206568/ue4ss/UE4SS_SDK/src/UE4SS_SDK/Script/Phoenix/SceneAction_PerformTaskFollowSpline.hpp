#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPerformTaskFinishAction.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    class UActorProvider;

    // Super Size: 0xA0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_PerformTaskFollowSpline : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        UActorProvider* SplineFollowerActor{}; // 0xA0
        EPerformTaskFinishAction FinishAction{}; // 0xA8
        uint8 padding_1[0x7]{}; // 0xA9

        // Functions.
    };


}
