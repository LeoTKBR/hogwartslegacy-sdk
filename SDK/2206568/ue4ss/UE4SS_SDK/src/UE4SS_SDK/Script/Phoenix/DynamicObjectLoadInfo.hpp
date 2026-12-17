#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureSpawnOverrides.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_CharacterParams.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x5E0 (unaligned: 0x5E0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FDynamicObjectLoadInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x5E0;
        }

        FDynamicObjectLoadInfo& operator=(const FDynamicObjectLoadInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIsPersistent{}; // 0x0
        bool bFindValidPostion{}; // 0x1
        bool bIsQuestRelevant{}; // 0x2
        uint8 padding_1[0xD]{}; // 0x3
        FTransform InTransform{}; // 0x10
        FEnemy_CharacterParams EnemyParams{}; // 0x40
        FCreatureSpawnOverrides CreatureSpawnOverrides{}; // 0x4E8
        float SearchRadius{}; // 0x568
        int32 ParentID{}; // 0x56C
        int32 ObjectID{}; // 0x570
        uint8 padding_2[0x4]{}; // 0x574
        FString TeamAssignment{}; // 0x578
        FString LootGroupOverride{}; // 0x588
        FString ScheduleFilter{}; // 0x598
        FString ScheduleTable{}; // 0x5A8
        FString WorldID{}; // 0x5B8
        FString LevelOverride{}; // 0x5C8
        uint8 padding_3[0x8]{}; // 0x5D8

        // Functions.
    };


}
