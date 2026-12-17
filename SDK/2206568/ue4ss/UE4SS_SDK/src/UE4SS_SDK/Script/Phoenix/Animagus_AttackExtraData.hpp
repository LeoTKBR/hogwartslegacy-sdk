#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Spawn.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AttackExtraData.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimagus_AttackExtraData : public WSDK::UEnemy_AttackExtraData
    {
    public:
        // Properties.
        FString SpawnObjectName{}; // 0x28
        ENPC_Spawn SpawnType{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        float AnimagusMorphTime{}; // 0x3C
        float AnimagusMorphTimeLevelMultiplier{}; // 0x40
        float AnimagusWaitTime{}; // 0x44
        float AnimalHealthOverride{}; // 0x48
        bool bForceThisAttack{}; // 0x4C
        bool bAllowSingleAttack{}; // 0x4D
        bool bKillChildrenOnDeath{}; // 0x4E
        uint8 padding_2[0x11]{}; // 0x4F

        // Functions.
    };


}
