#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Spawn.hpp>

namespace WSDK
{
    class UBehaviorTree;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPC_SpawnData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FNPC_SpawnData& operator=(const FNPC_SpawnData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ENPC_Spawn Type{}; // 0x0
        bool bHideOnSpawnStart{}; // 0x1
        uint8 padding_1[0x2]{}; // 0x2
        float bUnhideOnSpawnStartDelay{}; // 0x4
        bool bApplyForceOnSpawn{}; // 0x8
        bool bTurnToTargetOnSpawn{}; // 0x9
        uint8 padding_2[0x6]{}; // 0xA
        FGameplayTagContainer IATags{}; // 0x10
        FGameplayTagContainer AATags{}; // 0x30
        UBehaviorTree* SpawnBehaviorTree{}; // 0x50

        // Functions.
    };


}
