#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EScheduleEnableDisable.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_DisableSchedule : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        EScheduleEnableDisable ActionOnEnter{}; // 0xA0
        EScheduleEnableDisable ActionOnExit{}; // 0xA1
        uint8 padding_1[0x6]{}; // 0xA2

        // Functions.
    };


}
