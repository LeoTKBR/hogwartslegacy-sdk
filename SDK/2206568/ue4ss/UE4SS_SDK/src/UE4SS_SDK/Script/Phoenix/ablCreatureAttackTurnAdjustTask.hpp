#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ablTurnAdjustTask.hpp>

namespace WSDK
{
    class UCreatureCombatAttackData;

    // Super Size: 0xC0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UablCreatureAttackTurnAdjustTask : public WSDK::UablTurnAdjustTask
    {
    public:
        // Properties.
        UCreatureCombatAttackData* AttackData{}; // 0xC0

        // Functions.
    };


}
