#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class USceneRig;

    // Super Size: 0x88
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_PeriodicSRTrigger : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        float MinTriggerTime{}; // 0x88
        float MaxTriggerTime{}; // 0x8C
        TMap<USceneRig*, float> WeightedPeriodicSceneRigs{}; // 0x90
        bool bTriggerImmediately{}; // 0xE0
        bool bStopScenerigsAtEnd{}; // 0xE1
        uint8 padding_1[0x6]{}; // 0xE2

        // Functions.
    };


}
