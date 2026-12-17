#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureCombatAttackParryData.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureCombatData.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureCombatAttackData : public WSDK::UCreatureCombatData
    {
    public:
        // Properties.
        FVector2D PatternDistanceRange{}; // 0x38
        FVector2D PatternHeadingRange{}; // 0x40
        FVector2D AttackDistanceRange{}; // 0x48
        FVector2D AttackHeadingRange{}; // 0x50
        FVector2D AttackReachDistanceRange{}; // 0x58
        FVector2D AttackReachHeadingRange{}; // 0x60
        float AttackCommitTime{}; // 0x68
        float AttackPatternWeight{}; // 0x6C
        bool bAttackRequiresStraightLineReachable{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        float StraightLineReachableDistanceThreshold{}; // 0x74
        bool bUseAttackExecutionPathSpec{}; // 0x78
        uint8 padding_2[0x3]{}; // 0x79
        FCreatureCombatAttackParryData ParryData{}; // 0x7C

        // Functions.
    };


}
