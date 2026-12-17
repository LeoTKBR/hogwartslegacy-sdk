#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/RandomStream.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/ESpawnActorCollisionHandlingMethod.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_CharacterState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_Spawn.hpp>
#include <UE4SS_SDK/Script/Phoenix/EUIHealthBarType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class AActor;
    class APerformTasksForAI;
    class ASpawnLocation;
    class UObject;

    // Super Size: 0x0
    // Size: 0x528 (unaligned: 0x528, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDynamicObjectGroupInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x528;
        }

        FDynamicObjectGroupInfo& operator=(const FDynamicObjectGroupInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FDbSingleColumnInfo SpawnCategoryType{}; // 0x0
        FGameplayTag TagRestriction{}; // 0x88
        bool bIsPersistent{}; // 0x90
        bool bSpawnRagdollIfDead{}; // 0x91
        bool bSpawnAllDead{}; // 0x92
        bool bSpawnBlind{}; // 0x93
        bool bSpawnInjured{}; // 0x94
        uint8 padding_1[0x3]{}; // 0x95
        TArray<ASpawnLocation*> SpawnLocations{}; // 0x98
        int32 MinActorCount{}; // 0xA8
        int32 MaxActorCount{}; // 0xAC
        FPerPlatformInt OverrideMinActorCount{}; // 0xB0
        FPerPlatformInt OverrideMaxActorCount{}; // 0xB4
        float MinDelayBetweenSpawns{}; // 0xB8
        float MaxDelayBetweenSpawns{}; // 0xBC
        float SpawnProbability{}; // 0xC0
        bool bApplyDelayOnFirstSpawn{}; // 0xC4
        bool bApplyDelayWhenCulling{}; // 0xC5
        bool SpawnOnlyOneOfTheGroup{}; // 0xC6
        bool bForceSpawnOnFloor{}; // 0xC7
        bool bSpawnOnNavMesh{}; // 0xC8
        ESpawnActorCollisionHandlingMethod CollisionHandlingMethod{}; // 0xC9
        bool bUseScatterSpawn{}; // 0xCA
        uint8 padding_2[0x1]{}; // 0xCB
        float FloorSweepDistanceZ{}; // 0xCC
        float RadiusForNavCheck{}; // 0xD0
        float SpawnTimeout{}; // 0xD4
        int32 GatherDataRetryMax{}; // 0xD8
        float GatherDataTimout{}; // 0xDC
        bool bAllowSyncGatherOnTimout{}; // 0xE0
        ENPC_Spawn SpawnTypeOverride{}; // 0xE1
        EEnemy_CharacterState SpawnStateOverride{}; // 0xE2
        bool bAllowLookOverride{}; // 0xE3
        uint8 padding_3[0x4]{}; // 0xE4
        FDbSingleColumnInfo SpawnLookOverride{}; // 0xE8
        bool bAllowVoiceOverride{}; // 0x170
        uint8 padding_4[0x7]{}; // 0x171
        FDbSingleColumnInfo SpawnVoiceOverride{}; // 0x178
        EUIHealthBarType HealthBarType{}; // 0x200
        uint8 padding_5[0x7]{}; // 0x201
        APerformTasksForAI* PerformTaskTrigger{}; // 0x208
        bool StartPerformTaskWhenSpawned{}; // 0x210
        bool StartPerformTaskWhenResurrected{}; // 0x211
        bool LoopPerformTask{}; // 0x212
        bool ForceSEMode{}; // 0x213
        uint8 padding_6[0x24]{}; // 0x214
        TArray<AActor*> ActiveInstances{}; // 0x238
        TArray<AActor*> AliveInstances{}; // 0x248
        TArray<UObject*> EntityInstances{}; // 0x258
        uint8 padding_7[0x10]{}; // 0x268
        int32 SpawnedActorCount{}; // 0x278
        FRandomStream Randomizer{}; // 0x27C
        uint8 padding_8[0x4]{}; // 0x284
        TMap<uint32, AActor*> PersistentObjectIDs{}; // 0x288
        uint8 padding_9[0x250]{}; // 0x2D8

        // Functions.
    };


}
