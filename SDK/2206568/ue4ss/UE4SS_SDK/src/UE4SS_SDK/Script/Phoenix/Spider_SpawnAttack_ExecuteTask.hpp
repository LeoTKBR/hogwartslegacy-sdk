#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ExecuteTask.hpp>

namespace WSDK
{
    class UEnemy_SpawnSpiders;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API USpider_SpawnAttack_ExecuteTask : public WSDK::UExecuteTask
    {
    public:
        // Properties.
        bool bDeathSpawn{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        int32 bDeathSpawnCount{}; // 0x2C
        int32 bDeathSpawnDeviation{}; // 0x30
        float SpawnInterval{}; // 0x34
        float SpawnAngleFromRange{}; // 0x38
        float SpawnAngleDeviation{}; // 0x3C
        float SpawnDist{}; // 0x40
        float SpawnLandDist{}; // 0x44
        float SpawnLandDistVariance{}; // 0x48
        uint8 padding_2[0x4]{}; // 0x4C
        UEnemy_SpawnSpiders* SpawnSpidersPtr{}; // 0x50

        // Functions.
    };


}
