#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureIdleOverrideState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureStance.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESceneAction_CreatureFlyingOption.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigObjectActionBase.hpp>

namespace WSDK
{
    // Super Size: 0xA0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_CreatureAI : public WSDK::USceneRigObjectActionBase
    {
    public:
        // Properties.
        bool bSet_IdleOverrideState{}; // 0xA0
        ECreatureIdleOverrideState IdleOverrideState{}; // 0xA1
        bool bSet_StationaryForNurtureInteract{}; // 0xA2
        bool bStationaryForNurtureInteract{}; // 0xA3
        bool bSet_FlyingOption{}; // 0xA4
        ESceneAction_CreatureFlyingOption FlyingOption{}; // 0xA5
        bool bSet_EnablePerception{}; // 0xA6
        bool bEnablePerception{}; // 0xA7
        bool bSet_DesiredStance{}; // 0xA8
        ECreatureStance DesiredStance{}; // 0xA9
        uint8 padding_1[0x6]{}; // 0xAA

        // Functions.
    };


}
