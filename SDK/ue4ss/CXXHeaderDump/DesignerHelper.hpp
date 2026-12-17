#ifndef UE4SS_SDK_DesignerHelper_HPP
#define UE4SS_SDK_DesignerHelper_HPP

#include "DesignerHelper_enums.hpp"

struct FObjectVisualizationInfo
{
    bool bDrawObject;                                                                 // 0x0000 (size: 0x1)
    FColor ObjectActiveColor;                                                         // 0x0004 (size: 0x4)
    FColor ObjectInactiveColor;                                                       // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FSpawnLocationGroup
{
    TArray<ASpawnLocation*> SpawnLocations;                                           // 0x0000 (size: 0x10)
    ESpawnerActorSelectionMode ActorSelectionMode;                                    // 0x0010 (size: 0x1)
    TArray<UClass*> ActorClassesToSpawn;                                              // 0x0018 (size: 0x10)
    int32 MinActorCount;                                                              // 0x0028 (size: 0x4)
    int32 MaxActorCount;                                                              // 0x002C (size: 0x4)
    float MinDelayBetweenSpawns;                                                      // 0x0030 (size: 0x4)
    float MaxDelayBetweenSpawns;                                                      // 0x0034 (size: 0x4)
    bool bForceSpawnOnFloor;                                                          // 0x0038 (size: 0x1)
    ESpawnOnFloorTestType SpawnOnFloorTest;                                           // 0x0039 (size: 0x1)
    float FloorSweepDistanceZ;                                                        // 0x003C (size: 0x4)
    bool bIsValid;                                                                    // 0x0040 (size: 0x1)
    bool bUsesDeterministicSpawning;                                                  // 0x0041 (size: 0x1)
    int32 RandomizerSeed;                                                             // 0x0044 (size: 0x4)
    FRandomStream Randomizer;                                                         // 0x0048 (size: 0x8)

}; // Size: 0x50

struct FSpawnProperties
{
    ESpawnerActorSelectionMode ActorSelectionMode;                                    // 0x0000 (size: 0x1)
    TArray<FSpawnableActorData> SpawnableActorData;                                   // 0x0008 (size: 0x10)
    int32 MinActorCount;                                                              // 0x0018 (size: 0x4)
    int32 MaxActorCount;                                                              // 0x001C (size: 0x4)
    float MinDelayBetweenSpawns;                                                      // 0x0020 (size: 0x4)
    float MaxDelayBetweenSpawns;                                                      // 0x0024 (size: 0x4)
    bool bApplyAdditionalDelay;                                                       // 0x0028 (size: 0x1)
    float AdditionalDelay;                                                            // 0x002C (size: 0x4)
    bool bAllowUseStoredValues;                                                       // 0x0030 (size: 0x1)

}; // Size: 0x40

struct FSpawnableActorData
{
    UClass* ActorClass;                                                               // 0x0000 (size: 0x8)
    FBoxSphereBounds ActorBounds;                                                     // 0x0008 (size: 0x1C)
    bool bSpawnOnNavMesh;                                                             // 0x0024 (size: 0x1)
    bool bForceSpawnOnFloor;                                                          // 0x0025 (size: 0x1)
    ESpawnOnFloorTestType SpawnOnFloorTest;                                           // 0x0026 (size: 0x1)
    float FloorSweepDistanceZ;                                                        // 0x0028 (size: 0x4)
    float NavSearchRadius;                                                            // 0x002C (size: 0x4)
    FRotator InitialRotation;                                                         // 0x0030 (size: 0xC)

}; // Size: 0x40

class ASpawnLocation : public ATargetPoint
{
    FSpawnLocationOnActorSpawned OnActorSpawned;                                      // 0x0248 (size: 0x10)
    void SpawnerActorSpawnedSignature(class AActor* SpawnedActor, const FName& GroupName);
    FSpawnLocationOnFinishedSpawning OnFinishedSpawning;                              // 0x0258 (size: 0x10)
    void SpawnerFinishedSpawningSignature(const FName& GroupName);
    FDbSingleColumnInfo SpawnCategoryType;                                            // 0x0280 (size: 0x88)
    TArray<FDbSingleColumnInfo> AdditionalSpawnCategoryTypes;                         // 0x0308 (size: 0x10)
    FText Description;                                                                // 0x0318 (size: 0x18)
    ESpawnVolumeType SpawnVolumeType;                                                 // 0x0330 (size: 0x1)
    class UPrimitiveComponent* SpawnVolume;                                           // 0x0338 (size: 0x8)
    bool bEnableScatterSampling;                                                      // 0x0340 (size: 0x1)
    bool bEnableRandomRotation;                                                       // 0x0341 (size: 0x1)
    bool bSpawnOnNavMesh;                                                             // 0x0342 (size: 0x1)
    bool bForceSpawnOnFloor;                                                          // 0x0343 (size: 0x1)
    int32 GridCols;                                                                   // 0x0344 (size: 0x4)
    int32 GridRows;                                                                   // 0x0348 (size: 0x4)
    FVector2D ScatterVariance;                                                        // 0x034C (size: 0x8)
    FVector StoredVolumeLocation;                                                     // 0x0354 (size: 0xC)
    FVector StoredVolumeBounds;                                                       // 0x0360 (size: 0xC)
    FCustomButtonWidget UpdateStoredPositionButton;                                   // 0x0370 (size: 0x30)
    class UTextRenderComponent* DebugTextVisualizer;                                  // 0x0430 (size: 0x8)

    void StopSpawning(const FName& GroupIn);
    void StartSpawningUsingProbability(const FSpawnProperties& SpawnProperiesIn, const FName& GroupIn, float& SpawnProbability, const int32& NumActorsPerClassIn, int32 InFirstActorGroupIndex);
    void StartSpawning(const FSpawnProperties& SpawnProperiesIn, const FName& GroupIn);
    void SetSpawnCategorySelection(FString InSpawnCatType);
    void IsSpawning(const FName& GroupIn);
    void InitScatterGrid();
    void CacheVolumeBounds();
}; // Size: 0x450

class USpawnerComponent : public UActorComponent
{
    TMap<FName, FSpawnLocationGroup> SpawnLocationGroups;                             // 0x00D0 (size: 0x50)
    FSpawnerComponentOnActorSpawned OnActorSpawned;                                   // 0x0120 (size: 0x10)
    void SpawnerActorSpawnedSignature(class AActor* SpawnedActor, const FName& GroupName);
    FSpawnerComponentOnFinishedSpawning OnFinishedSpawning;                           // 0x0130 (size: 0x10)
    void SpawnerFinishedSpawningSignature(const FName& GroupName);

    void StopSpawning(const FName& GroupName);
    void StartSpawning(const FName& GroupName);
    void IsSpawning(const FName& GroupName);
    void EventOnFinishedSpawningAtSpawnLocation(const FName& GroupName);
    void EventOnActorSpawnedAtSpawnLocation(class AActor* SpawnedActor, const FName& GroupName);
}; // Size: 0x140

#endif
