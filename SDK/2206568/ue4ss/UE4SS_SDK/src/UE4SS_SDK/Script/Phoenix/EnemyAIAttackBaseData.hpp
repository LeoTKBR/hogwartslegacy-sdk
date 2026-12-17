#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/EnemyAIAttackDistData.hpp>
#include <UE4SS_SDK/Script/Phoenix/EnemyAIAttackDistTableDataContainer.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemyAIAttackBaseData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        float MaxMoveAngle{}; // 0x30
        bool bOverrideMobilityMoveThreshold{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        float MoveDistThreshold{}; // 0x38
        float MoveDistThresholdNoMansLandScale{}; // 0x3C
        float MoveDistThresholdNoMansLandScaleCloser{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x44
        TArray<FEnemyAIAttackDistTableDataContainer> ApproachDataList{}; // 0x48
        FEnemyAIAttackDistData AttackData{}; // 0x58

        // Functions.
    };


}
