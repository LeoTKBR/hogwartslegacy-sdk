#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Spawn.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AttackExtraData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API URaiseDead_AttackExtraData : public WSDK::UEnemy_AttackExtraData
    {
    public:
        // Properties.
        int32 MinSpawn{}; // 0x28
        int32 MaxSpawn{}; // 0x2C
        int32 MyMaxSpawn{}; // 0x30
        int32 GlobalMaxSpawn{}; // 0x34
        int32 MyLiftimeMaxSpawn{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C
        FString SpawnTeamName{}; // 0x40
        bool bUseMyTeamName{}; // 0x50
        uint8 padding_2[0x3]{}; // 0x51
        float SpawnRadius{}; // 0x54
        float halfAngle{}; // 0x58
        uint8 padding_3[0x4]{}; // 0x5C
        FString SpawnObjectName{}; // 0x60
        TArray<FString> SpawnObjectNames{}; // 0x70
        ENPC_Spawn SpawnType{}; // 0x80
        uint8 padding_4[0x3]{}; // 0x81
        float SpawnEligibleWaitTime{}; // 0x84
        bool bForceThisAttack{}; // 0x88
        bool bStaggerAttack{}; // 0x89
        uint8 padding_5[0x2]{}; // 0x8A
        float MinStaggerTime{}; // 0x8C
        float MaxStaggerTime{}; // 0x90
        bool bLimitSpawns{}; // 0x94
        bool bKillChildrenOnDeath{}; // 0x95
        uint8 padding_6[0x1A]{}; // 0x96

        // Functions.
        void SetSpawnEligible(bool bspawnEligible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RaiseDead_AttackExtraData:SetSpawnEligible", 1)
            UE_COPY_PROPERTY_CUSTOM(bspawnEligible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
