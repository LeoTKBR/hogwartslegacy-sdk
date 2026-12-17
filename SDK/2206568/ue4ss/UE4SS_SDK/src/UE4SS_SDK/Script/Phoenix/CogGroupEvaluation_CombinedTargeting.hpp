#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/CogGroupEvaluation_CombinedBase.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UCogGroupEvaluation_CombinedTargeting : public WSDK::UCogGroupEvaluation_CombinedBase
    {
    public:
        // Properties.
        float MaxFOVForScoringEnemies{}; // 0x50
        float MinFOVScoreForEnemies{}; // 0x54
        float MinHeightScore{}; // 0x58
        float NearDistanceBoostPctNonCombat{}; // 0x5C
        float NearDistanceBoostPctCombatGamepad{}; // 0x60
        float NearDistanceBoostPctCombatMouse{}; // 0x64
        float BelowMouseCursorBoostPct{}; // 0x68
        float SpellComboBoostPct{}; // 0x6C
        float StickyBoostPct{}; // 0x70
        uint8 padding_1[0x4]{}; // 0x74

        // Functions.
    };


}
