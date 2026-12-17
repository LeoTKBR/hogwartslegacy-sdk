#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/RandomStream.hpp>
#include <UE4SS_SDK/Script/DesignerHelper/ESpawnOnFloorTestType.hpp>
#include <UE4SS_SDK/Script/DesignerHelper/ESpawnerActorSelectionMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ASpawnLocation;
    class UObject;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSpawnLocationGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FSpawnLocationGroup& operator=(const FSpawnLocationGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<ASpawnLocation*> SpawnLocations{}; // 0x0
        ESpawnerActorSelectionMode ActorSelectionMode{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        TArray<UClass*> ActorClassesToSpawn{}; // 0x18
        int32 MinActorCount{}; // 0x28
        int32 MaxActorCount{}; // 0x2C
        float MinDelayBetweenSpawns{}; // 0x30
        float MaxDelayBetweenSpawns{}; // 0x34
        bool bForceSpawnOnFloor{}; // 0x38
        ESpawnOnFloorTestType SpawnOnFloorTest{}; // 0x39
        uint8 padding_2[0x2]{}; // 0x3A
        float FloorSweepDistanceZ{}; // 0x3C
        bool bIsValid{}; // 0x40
        bool bUsesDeterministicSpawning{}; // 0x41
        uint8 padding_3[0x2]{}; // 0x42
        int32 RandomizerSeed{}; // 0x44
        FRandomStream Randomizer{}; // 0x48

        // Functions.
    };


}
