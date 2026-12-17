#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/DW_RaiseDead_AttackChoice_GameChanger.hpp>

namespace WSDK
{
    class UEnemyAIAttackData;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API USummonSpider_Backup_AttackChoice : public WSDK::UDW_RaiseDead_AttackChoice_GameChanger
    {
    public:
        // Properties.
        UEnemyAIAttackData* DovSpawnAttackData{}; // 0x28

        // Functions.
    };


}
