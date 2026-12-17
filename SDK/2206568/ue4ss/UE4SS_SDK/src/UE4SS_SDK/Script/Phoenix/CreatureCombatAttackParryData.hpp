#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyShieldBreaker.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryCounterStepDirection.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryCounterStyle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryCounterType.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryDodgeStyle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_ParryResponseType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCreatureCombatAttackParryData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FCreatureCombatAttackParryData& operator=(const FCreatureCombatAttackParryData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bUnblockableByPlayer{}; // 0x0
        EEnemyShieldBreaker UnblockableByNPC{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float ParryLeadIn{}; // 0x4
        float ParryToRelease{}; // 0x8
        float ParryPerfectBegin{}; // 0xC
        EEnemy_ParryCounterType ParryCounterType{}; // 0x10
        EEnemy_ParryResponseType ParryResponseType{}; // 0x11
        EEnemy_ParryCounterStepDirection ParryCounterStepDirection{}; // 0x12
        EEnemy_ParryCounterStyle ParryCounterStyle{}; // 0x13
        EEnemy_ParryDodgeStyle ParryDodgeStyle{}; // 0x14
        uint8 padding_2[0x3]{}; // 0x15
        float ParryAbortDistance{}; // 0x18

        // Functions.
    };


}
