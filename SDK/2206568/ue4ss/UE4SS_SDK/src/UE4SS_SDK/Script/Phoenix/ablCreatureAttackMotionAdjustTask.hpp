#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ablMotionAdjustTask.hpp>

namespace WSDK
{
    class UCreatureCombatAttackData;

    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UablCreatureAttackMotionAdjustTask : public WSDK::UablMotionAdjustTask
    {
    public:
        // Properties.
        UCreatureCombatAttackData* AttackData{}; // 0xD0

        // Functions.
    };


}
