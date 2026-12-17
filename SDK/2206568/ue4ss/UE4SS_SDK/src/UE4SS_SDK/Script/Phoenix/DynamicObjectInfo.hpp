#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Phoenix/ObjectHabitatFoliageType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ObjectSpawnTime.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicObjectInfo : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSubclassOf<AActor> ClassToSpawn{}; // 0x28
        int32 MaxInstances{}; // 0x30
        int32 ActiveInstanceCount{}; // 0x34
        int32 MaxGeneratedSpawners{}; // 0x38
        bool bCreateDefaultSpawner{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D
        float ObjectSpawnChance{}; // 0x40
        int32 MinPerSpawn{}; // 0x44
        int32 MaxPerSpawn{}; // 0x48
        int32 SpawnVariance{}; // 0x4C
        float InstanceSpawnChance{}; // 0x50
        float SpawnRadius{}; // 0x54
        FRotator SpawnRotation{}; // 0x58
        bool bUseRandomYawRotation{}; // 0x64
        bool bSpawnOnGround{}; // 0x65
        bool bSharedActorCount{}; // 0x66
        uint8 padding_2[0x1]{}; // 0x67
        float MinDelayBetweenSpawns{}; // 0x68
        float MaxDelayBetweenSpawns{}; // 0x6C
        bool bUseSpawningLimits{}; // 0x70
        uint8 padding_3[0x3]{}; // 0x71
        FObjectSpawnTime SpawnStartTimeOfDay{}; // 0x74
        FObjectSpawnTime SpawnStopTimeOfDay{}; // 0x80
        bool bReverseTimeCheck{}; // 0x8C
        uint8 padding_4[0x3]{}; // 0x8D
        int32 SpawnStartDayOfYear{}; // 0x90
        int32 SpawnStopDayOfYear{}; // 0x94
        int32 SpawnDaysAllowed{}; // 0x98
        int32 SpawnMonthsAllowed{}; // 0x9C
        int32 SpawnSeasonsAllowed{}; // 0xA0
        int32 SpawnSpecialEventEnum{}; // 0xA4
        float SpawnOffset{}; // 0xA8
        float MinAltitude{}; // 0xAC
        float MaxAltitude{}; // 0xB0
        uint8 padding_5[0x4]{}; // 0xB4
        TArray<FObjectHabitatFoliageType> HabitatFoliage{}; // 0xB8
        float MinFoliageDensity{}; // 0xC8
        bool bFoliageRequired{}; // 0xCC
        bool bAllowNoFoliage{}; // 0xCD
        uint8 padding_6[0x2]{}; // 0xCE
        float MaxGroundAngle{}; // 0xD0
        int32 MaxAngleIterations{}; // 0xD4
        int32 MaxRuntimeSlopeRetries{}; // 0xD8
        bool bVisualiseSpawners{}; // 0xDC
        uint8 padding_7[0x3]{}; // 0xDD
        FColor ObjectSpawnerActiveColor{}; // 0xE0
        FColor ObjectSpawnerInactiveColor{}; // 0xE4
        bool bVisualiseSlopeRejects{}; // 0xE8
        uint8 padding_8[0x7]{}; // 0xE9

        // Functions.
    };


}
