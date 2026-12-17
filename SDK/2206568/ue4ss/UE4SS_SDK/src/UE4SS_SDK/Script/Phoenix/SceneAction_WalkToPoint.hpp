#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPerformTaskFinishAction.hpp>
#include <UE4SS_SDK/Script/Phoenix/EPerformTaskSpeedMode.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0xA0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WalkToPoint : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        UTransformProvider* WorldSpaceTransform{}; // 0xA0
        bool bForceTravelSpeed{}; // 0xA8
        EPerformTaskSpeedMode TravelSpeed{}; // 0xA9
        uint8 padding_1[0x2]{}; // 0xAA
        float ArrivalRadius{}; // 0xAC
        EPerformTaskFinishAction FinishAction{}; // 0xB0
        uint8 padding_2[0x7]{}; // 0xB1

        // Functions.
    };


}
