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
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USummonReinforcements_AttackExtraData : public WSDK::UEnemy_AttackExtraData
    {
    public:
        // Properties.
        FString SpawnObjectName{}; // 0x28
        ENPC_Spawn SpawnType{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        float InitialWaitTime{}; // 0x3C
        float ReinCooldownWaitTime{}; // 0x40
        int32 ReinMinTeamCount{}; // 0x44
        int32 MinReinforcementCount{}; // 0x48
        int32 MaxReinforcementCount{}; // 0x4C
        int32 GlobalMaxReinCount{}; // 0x50
        float SpawnRadius{}; // 0x54
        float MinDelayTime{}; // 0x58
        float MaxDelayTime{}; // 0x5C
        bool bStaggerAttack{}; // 0x60
        uint8 padding_2[0x3]{}; // 0x61
        float MinStaggerTime{}; // 0x64
        float MaxStaggerTime{}; // 0x68
        bool bDoDebugDraw{}; // 0x6C
        bool bForceThisAttack{}; // 0x6D
        uint8 padding_3[0x1A]{}; // 0x6E

        // Functions.
    };


}
