#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnemy_AttackIDData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FEnemy_AttackIDData& operator=(const FEnemy_AttackIDData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Level{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        FDbSingleColumnInfo EnemyDatabaseIDs{}; // 0x8

        // Functions.
    };


}
