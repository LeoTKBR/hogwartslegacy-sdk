#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyMovementState.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_AttackRange_DistanceData : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FEnemy_AttackRange_DistanceData& operator=(const FEnemy_AttackRange_DistanceData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EEnemyMovementState EnemyMoveState{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float MinDistance{}; // 0xC
        float MaxDistance{}; // 0x10
        uint8 padding_2[0x4]{}; // 0x14

        // Functions.
    };


}
