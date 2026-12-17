#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_AttackExtraData.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API USpiderSpawn_AttackExtraData : public WSDK::UEnemy_AttackExtraData
    {
    public:
        // Properties.
        int32 MinSpawn{}; // 0x28
        int32 MaxSpawn{}; // 0x2C
        int32 MinToAttack{}; // 0x30
        int32 TotalSpawn{}; // 0x34
        float SpawnEligibleWaitTime{}; // 0x38
        uint8 padding_1[0xC]{}; // 0x3C

        // Functions.
    };


}
