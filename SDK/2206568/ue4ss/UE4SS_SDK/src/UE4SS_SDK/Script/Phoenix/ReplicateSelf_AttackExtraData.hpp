#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Spawn.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AttackExtraData.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UReplicateSelf_AttackExtraData : public WSDK::UEnemy_AttackExtraData
    {
    public:
        // Properties.
        FString SpawnObjectName{}; // 0x28
        ENPC_Spawn SpawnType{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        int32 MinSpawn{}; // 0x3C
        int32 MaxSpawn{}; // 0x40
        int32 GlobalMaxSpawn{}; // 0x44
        float SpawnRadius{}; // 0x48
        float halfAngle{}; // 0x4C
        float SpawnSpeedMultiplier{}; // 0x50
        float BuffTeamWaitTime{}; // 0x54
        bool bForceThisAttack{}; // 0x58
        bool bFadeReplicaOnDeath{}; // 0x59
        uint8 padding_2[0x2]{}; // 0x5A
        float FadeDelay{}; // 0x5C
        float FadeDuration{}; // 0x60
        float ReplicaHealthOverride{}; // 0x64
        FGameplayTag AttackExclusionTag{}; // 0x68
        bool bStaggerAttack{}; // 0x70
        uint8 padding_3[0x3]{}; // 0x71
        float MinStaggerTime{}; // 0x74
        float MaxStaggerTime{}; // 0x78
        bool bKillChildrenOnDeath{}; // 0x7C
        uint8 padding_4[0x1B]{}; // 0x7D

        // Functions.
    };


}
