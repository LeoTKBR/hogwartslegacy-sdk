#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureTargetPredictionLookAheadOption.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureTargetPredictionStraightLineReachableOption.hpp>

namespace WSDK
{
    class UCreatureCombatAttackData;

    // Super Size: 0x70
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_Creature_TargetPrediction : public WSDK::UBTService
    {
    public:
        // Properties.
        FBlackboardKeySelector TargetActorKey{}; // 0x70
        FBlackboardKeySelector PredictedLocationKey{}; // 0x98
        float LookAheadTime{}; // 0xC0
        bool bUseParameterizedLookAheadTime{}; // 0xC4
        uint8 padding_1[0x3]{}; // 0xC5
        FAIDataProviderFloatValue ParameterizedLookAheadTime{}; // 0xC8
        ECreatureTargetPredictionLookAheadOption LookAheadOption{}; // 0x100
        float TargetVelocityInterpSpeed{}; // 0x104
        bool bCommit{}; // 0x108
        uint8 padding_2[0x3]{}; // 0x109
        float CommitTime{}; // 0x10C
        bool bUseParameterizedCommitTime{}; // 0x110
        uint8 padding_3[0x7]{}; // 0x111
        FAIDataProviderFloatValue ParameterizedCommitTime{}; // 0x118
        bool bSetDesiredDirection{}; // 0x150
        bool bClampToDistanceRange{}; // 0x151
        bool bClampToHeadingRange{}; // 0x152
        bool bClampToStraightLineReachableOnNavmesh{}; // 0x153
        float MaxStraightLineReachableAngleOffset{}; // 0x154
        ECreatureTargetPredictionStraightLineReachableOption StraightLineReachableOption{}; // 0x158
        uint8 padding_4[0x4]{}; // 0x15C
        UCreatureCombatAttackData* AttackData{}; // 0x160

        // Functions.
    };


}
