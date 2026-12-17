#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerCondition.hpp>
#include <UE4SS_SDK/Script/FXUtil/FXAutoTriggerFXSpawnInfo.hpp>

namespace WSDK
{
    class UFXAutoTriggerBool;

    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAutoTriggerConditionBool : public WSDK::UFXAutoTriggerCondition
    {
    public:
        // Properties.
        UFXAutoTriggerBool* Condition{}; // 0x30
        FFXAutoTriggerFXSpawnInfo SpawnInfo{}; // 0x38
        bool bUseSpawnInfo{}; // 0x60
        uint8 padding_1[0x7]{}; // 0x61

        // Functions.
    };


}
