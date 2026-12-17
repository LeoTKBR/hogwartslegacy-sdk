#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemyAIAttackState.hpp>
#include <UE4SS_SDK/Script/Phoenix/EnemyAIAttackDistTableData.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemyAIAttackDistTableDataContainer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FEnemyAIAttackDistTableDataContainer& operator=(const FEnemyAIAttackDistTableDataContainer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EEnemyAIAttackState State{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FEnemyAIAttackDistTableData Data{}; // 0x8

        // Functions.
    };


}
