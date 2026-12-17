#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIAttackState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIAttackStateType.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemyAIAttackDistTableData : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FEnemyAIAttackDistTableData& operator=(const FEnemyAIAttackDistTableData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EEnemyAIAttackStateType m_stateType{}; // 0x8
        EEnemyAIAttackState m_state{}; // 0x9
        uint8 padding_1[0x2]{}; // 0xA
        float AttackMinRange{}; // 0xC
        float ApproachMinRange{}; // 0x10
        float ApproachMaxRange{}; // 0x14
        float AttackMaxRange{}; // 0x18
        float ApproachTolerance{}; // 0x1C
        float AttackRangeTolerance{}; // 0x20
        uint8 padding_2[0x4]{}; // 0x24

        // Functions.
    };


}
