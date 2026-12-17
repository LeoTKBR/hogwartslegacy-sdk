#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    class USchedulerTimeProvider;

    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_SetCurrentTime : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        USchedulerTimeProvider* SchedulerTime{}; // 0x88
        int32 Hours{}; // 0x90
        int32 Minutes{}; // 0x94

        // Functions.
    };


}
