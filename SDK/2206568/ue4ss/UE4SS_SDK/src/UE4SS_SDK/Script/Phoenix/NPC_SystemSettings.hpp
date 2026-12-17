#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPC_OptimizationSettings.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UNPC_SystemSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        FNPC_OptimizationSettings Settings{}; // 0x38
        float PlayerRelTargetProximityDist{}; // 0x60
        float PlayerRelTargetTrackingChangeTime{}; // 0x64
        float TeleportMoveGlobalTimer{}; // 0x68
        float TeleportMoveStuckTimer{}; // 0x6C
        float TooCloseCounterAttackGlobalTimer{}; // 0x70
        float TooCloseCounterAttackConsiderationTimer{}; // 0x74
        float CombatQBUpdateBudget{}; // 0x78
        float PlayerSpawnRadius{}; // 0x7C
        int32 MaxEnemySpawnCount{}; // 0x80
        uint8 padding_1[0x4]{}; // 0x84

        // Functions.
    };


}
