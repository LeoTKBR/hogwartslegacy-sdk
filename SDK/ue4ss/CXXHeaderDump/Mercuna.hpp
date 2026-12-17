#ifndef UE4SS_SDK_Mercuna_HPP
#define UE4SS_SDK_Mercuna_HPP

#include "Mercuna_enums.hpp"

struct FMercunaMoveRequest
{
    class AActor* GoalActor;                                                          // 0x0008 (size: 0x8)

}; // Size: 0x40

struct FMercunaNavUsageTypes
{
    uint8 bUsageType0;                                                                // 0x0000 (size: 0x1)
    uint8 bUsageType1;                                                                // 0x0000 (size: 0x1)
    uint8 bUsageType2;                                                                // 0x0000 (size: 0x1)
    uint8 bUsageType3;                                                                // 0x0000 (size: 0x1)
    uint8 bUsageType4;                                                                // 0x0000 (size: 0x1)
    uint8 bUsageType5;                                                                // 0x0000 (size: 0x1)
    uint8 bUsageType6;                                                                // 0x0000 (size: 0x1)
    uint8 bUsageType7;                                                                // 0x0000 (size: 0x1)
    uint8 bUsageType8;                                                                // 0x0001 (size: 0x1)
    uint8 bUsageType9;                                                                // 0x0001 (size: 0x1)
    uint8 bUsageType10;                                                               // 0x0001 (size: 0x1)
    uint8 bUsageType11;                                                               // 0x0001 (size: 0x1)
    uint8 bUsageType12;                                                               // 0x0001 (size: 0x1)
    uint8 bUsageType13;                                                               // 0x0001 (size: 0x1)
    uint8 bUsageType14;                                                               // 0x0001 (size: 0x1)
    uint8 bUsageType15;                                                               // 0x0001 (size: 0x1)
    uint8 bUsageType16;                                                               // 0x0002 (size: 0x1)
    uint8 bUsageType17;                                                               // 0x0002 (size: 0x1)
    uint8 bUsageType18;                                                               // 0x0002 (size: 0x1)
    uint8 bUsageType19;                                                               // 0x0002 (size: 0x1)
    uint8 bUsageType20;                                                               // 0x0002 (size: 0x1)
    uint8 bUsageType21;                                                               // 0x0002 (size: 0x1)
    uint8 bUsageType22;                                                               // 0x0002 (size: 0x1)
    uint8 bUsageType23;                                                               // 0x0002 (size: 0x1)
    uint8 bUsageType24;                                                               // 0x0003 (size: 0x1)
    uint8 bUsageType25;                                                               // 0x0003 (size: 0x1)
    uint8 bUsageType26;                                                               // 0x0003 (size: 0x1)
    uint8 bUsageType27;                                                               // 0x0003 (size: 0x1)
    uint8 bUsageType28;                                                               // 0x0003 (size: 0x1)
    uint8 bUsageType29;                                                               // 0x0003 (size: 0x1)
    uint8 bUsageType30;                                                               // 0x0003 (size: 0x1)
    uint8 bUsageType31;                                                               // 0x0003 (size: 0x1)

}; // Size: 0x4

struct FMercunaNavigationConfiguration
{
    float MaxPitch;                                                                   // 0x0000 (size: 0x4)
    float MaxRoll;                                                                    // 0x0004 (size: 0x4)
    float RollSensitivity;                                                            // 0x0008 (size: 0x4)
    bool MoveOnlyInLookDirection;                                                     // 0x000C (size: 0x1)
    bool StopAtDestination;                                                           // 0x000D (size: 0x1)
    float HeightChangePenalty;                                                        // 0x0010 (size: 0x4)
    bool SmoothPaths;                                                                 // 0x0014 (size: 0x1)
    float LookAheadTime;                                                              // 0x0018 (size: 0x4)
    float RollAnticipationTime;                                                       // 0x001C (size: 0x4)

}; // Size: 0x20

struct FMercunaOctreeData
{
    FRotator Rotation;                                                                // 0x0000 (size: 0xC)
    float CellSize;                                                                   // 0x000C (size: 0x4)
    int32 MinPawnRadius;                                                              // 0x0010 (size: 0x4)
    int32 MaxPawnRadius;                                                              // 0x0014 (size: 0x4)
    bool bAllowOctreeMerging;                                                         // 0x0018 (size: 0x1)
    bool bRecordOctreeDeltas;                                                         // 0x0019 (size: 0x1)

}; // Size: 0x1C

struct FMercunaPawnUsageFlags
{
    FMercunaNavUsageTypes RequiredUsageFlags;                                         // 0x0000 (size: 0x4)
    FMercunaNavUsageTypes AllowedUsageFlags;                                          // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FMercunaWorldData
{
    FString MapPath;                                                                  // 0x0000 (size: 0x10)
    FVector Position;                                                                 // 0x0010 (size: 0xC)
    uint16 Yaw;                                                                       // 0x001C (size: 0x2)

}; // Size: 0x20

class AMercunaNavExclusionVolume : public AVolume
{
    bool bApplyToAllNavOctrees;                                                       // 0x0280 (size: 0x1)
    TArray<AMercunaNavOctree*> NavOctrees;                                            // 0x0288 (size: 0x10)

}; // Size: 0x298

class AMercunaNavModifierVolume : public AVolume
{
    bool bEnabled;                                                                    // 0x0280 (size: 0x1)
    float CostMultiplier;                                                             // 0x0284 (size: 0x4)
    float CostMultipler;                                                              // 0x0288 (size: 0x4)
    FMercunaNavUsageTypes UsageTypes;                                                 // 0x028C (size: 0x4)
    class AMercunaNavOctree* NavOctree;                                               // 0x0290 (size: 0x8)

    void SetUsageTypes(const FMercunaNavUsageTypes& NewUsageTypes);
    void SetSize(FVector size);
    void SetLocationAndSize(FVector Location, FVector size);
    void SetLocation(FVector Location);
    void SetEnabled(bool Enabled);
    void SetCostMultiplier(float NewCostMultiplier);
    void AddToOctree(class AMercunaNavOctree* NavOctree);
}; // Size: 0x298

class AMercunaNavOctree : public AActor
{
    bool bUseOverride;                                                                // 0x0248 (size: 0x1)
    class UMercunaOctreeSettings* SettingsOverride;                                   // 0x0250 (size: 0x8)
    float CellSize;                                                                   // 0x0258 (size: 0x4)
    int32 MinPawnRadius;                                                              // 0x025C (size: 0x4)
    int32 MaxPawnRadius;                                                              // 0x0260 (size: 0x4)
    bool bNeverSave;                                                                  // 0x0264 (size: 0x1)
    bool bAllowOctreeMerging;                                                         // 0x0265 (size: 0x1)
    TEnumAsByte<ECollisionChannel> GeometryCollisionChannel;                          // 0x0266 (size: 0x1)
    bool bRecordOctreeDeltas;                                                         // 0x0267 (size: 0x1)
    FMercunaNavOctreeOnBuildComplete OnBuildComplete;                                 // 0x0268 (size: 0x10)
    void MercunaBuildComplete();
    FMercunaNavOctreeOnBuildLowResReady OnBuildLowResReady;                           // 0x0278 (size: 0x10)
    void MercunaBuildComplete();
    FMercunaNavOctreeOnRebuildComplete OnRebuildComplete;                             // 0x0288 (size: 0x10)
    void MercunaRebuildComplete(class AActor* Volume);
    FMercunaNavOctreeOnRebuildLowResReady OnRebuildLowResReady;                       // 0x0298 (size: 0x10)
    void MercunaRebuildComplete(class AActor* Volume);
    FMercunaNavOctreeOnLoadComplete OnLoadComplete;                                   // 0x02A8 (size: 0x10)
    void MercunaLoadComplete();
    FMercunaNavOctreeOnShortRangeLoadComplete OnShortRangeLoadComplete;               // 0x02B8 (size: 0x10)
    void MercunaLoadComplete();
    EMerOctreeDebugDrawMode DebugDrawMode;                                            // 0x02D0 (size: 0x1)
    class UMerNavOctreeRenderingComponent* MerNavOctreeRenderingComponent;            // 0x02D8 (size: 0x8)
    bool bBuildAsSublevel;                                                            // 0x02E0 (size: 0x1)
    bool bNeedsRebuild;                                                               // 0x02E1 (size: 0x1)

    void UpdateModifierVolumeParams(class AMercunaNavModifierVolume* ModifierVolume);
    void SetNavigationRotation(const FRotator& Rotation);
    void RemoveModifierVolume(class AMercunaNavModifierVolume* ModifierVolume);
    void RebuildVolumes(const TArray<FBox>& Volumes, bool StagedBuild);
    void RebuildActorVolume(class AActor* Volume, bool StagedBuild);
    void Raycast(FVector Start, FVector End, float NavigationRadius, FVector& HitPosition, bool& RayHit);
    void MercunaRebuildComplete__DelegateSignature(class AActor* Volume);
    void MercunaLoadComplete__DelegateSignature();
    void MercunaBuildComplete__DelegateSignature();
    void IsReachableSingle(FVector Start, FVector End, float NavigationRadius, float MaxPathLength);
    void IsReachable(FVector Start, FVector End, float NavigationRadius, float MaxPathLength, bool AccuratePathLength);
    void IsNavigableMulti(const TArray<FVector>& Positions, float NavigationRadius, TArray<bool>& Results);
    void IsNavigable(FVector Position, float NavigationRadius, bool& Result);
    void FindSplineToLocation(FVector Start, FVector End, float NavigationRadius, float MaxSpeed, float MaxAcceleration, bool AllowPartial, float MaxPathLength);
    void FindPathToLocation(FVector Start, FVector End, float NavigationRadius, bool AllowPartial, float MaxPathLength);
    void FindPathToActor(FVector Start, class AActor* GoalActor, float NavigationRadius, bool AllowPartial, float MaxPathLength);
    void ClampToNavigable(FVector Position, float NavigationRadius, float SearchRadius, FVector& ClampedPosition, bool& Result);
    void CheckReachable(FVector Start, FVector End, float NavigationRadius, float MaxPathLength, bool& Result);
    void Build();
}; // Size: 0x310

class AMercunaNavSeed : public AActor
{
}; // Size: 0x248

class AMercunaNavStreamingVolume : public AVolume
{
    TSoftObjectPtr<class UWorld> LevelToStream;                                       // 0x0280 (size: 0x28)
    FVector AdditionalLocation;                                                       // 0x02A8 (size: 0xC)
    FRotator AdditionalRotation;                                                      // 0x02B4 (size: 0xC)
    TWeakObjectPtr<class ULevelStreaming> StreamingLevel;                             // 0x02C0 (size: 0x8)

}; // Size: 0x2C8

class AMercunaNavTestingActor : public AActor
{
    float Radius;                                                                     // 0x0248 (size: 0x4)
    uint8 bSearchStart;                                                               // 0x024C (size: 0x1)
    class AMercunaNavTestingActor* OtherActor;                                        // 0x0250 (size: 0x8)
    FMercunaPawnUsageFlags UsageFlags;                                                // 0x0258 (size: 0x8)
    float HeightChangePenalty;                                                        // 0x0260 (size: 0x4)
    uint8 bContinuouslyRepath;                                                        // 0x0264 (size: 0x1)
    uint8 bDrawSpline;                                                                // 0x0264 (size: 0x1)
    uint8 bDrawToScale;                                                               // 0x0264 (size: 0x1)
    float MaxSpeed;                                                                   // 0x0268 (size: 0x4)
    float MaxAcceleration;                                                            // 0x026C (size: 0x4)
    uint8 bPathExist;                                                                 // 0x0270 (size: 0x1)
    uint8 bPathIsPartial;                                                             // 0x0270 (size: 0x1)
    uint8 bPathIsOutOfNodes;                                                          // 0x0270 (size: 0x1)
    float PathLength;                                                                 // 0x0274 (size: 0x4)
    int32 PathSections;                                                               // 0x0278 (size: 0x4)
    float PathFindTime;                                                               // 0x027C (size: 0x4)
    int32 PathNodesUsed;                                                              // 0x0280 (size: 0x4)
    class USphereComponent* SphereComponent;                                          // 0x0288 (size: 0x8)
    class UMercunaSpline* Spline;                                                     // 0x0290 (size: 0x8)
    class AMercunaNavOctree* Octree;                                                  // 0x0298 (size: 0x8)

    void OnSplineUpdate(TEnumAsByte<EMercunaSplineEvent::Type> SplineEvent);
    void OnOctreeBuildComplete();
}; // Size: 0x2A8

class AMercunaNavVolume : public AVolume
{
    class AMercunaNavOctree* NavOctree;                                               // 0x0280 (size: 0x8)
    bool PreciseBoundaries;                                                           // 0x0288 (size: 0x1)
    EMercunaLevelOfDetail LOD;                                                        // 0x0289 (size: 0x1)
    bool FullDetailBuild;                                                             // 0x028A (size: 0x1)
    TArray<bool> PreciseDirections;                                                   // 0x0290 (size: 0x10)

    void SetSize(FVector size);
    void SetNavigationRotation(const FRotator& Rotation);
    void AddToOctree(class AMercunaNavOctree* NavOctree);
}; // Size: 0x2A0

class UBTDecorator_Mercuna_Reachable : public UBTDecorator
{
    FBlackboardKeySelector Source;                                                    // 0x0068 (size: 0x28)
    FBlackboardKeySelector Destination;                                               // 0x0090 (size: 0x28)
    float MaxPathLength;                                                              // 0x00B8 (size: 0x4)

}; // Size: 0xC0

class UBTTask_Mercuna_MoveTo : public UBTTask_BlackboardBase
{
    float Speed;                                                                      // 0x0098 (size: 0x4)
    float EndDistance;                                                                // 0x009C (size: 0x4)
    uint8 bObserveBlackboardValue;                                                    // 0x00A0 (size: 0x1)
    uint8 bAllowPartialPath;                                                          // 0x00A0 (size: 0x1)

}; // Size: 0xA8

class UEnvQueryGenerator_Mercuna_3DRing : public UEnvQueryGenerator
{
    FAIDataProviderFloatValue InnerRadius;                                            // 0x0050 (size: 0x38)
    FAIDataProviderFloatValue OuterRadius;                                            // 0x0088 (size: 0x38)
    FAIDataProviderIntValue NumberOfRings;                                            // 0x00C0 (size: 0x38)
    FAIDataProviderIntValue PointsPerRing;                                            // 0x00F8 (size: 0x38)
    FAIDataProviderFloatValue MinHeight;                                              // 0x0130 (size: 0x38)
    FAIDataProviderFloatValue MaxHeight;                                              // 0x0168 (size: 0x38)
    FAIDataProviderIntValue NumberOfLayers;                                           // 0x01A0 (size: 0x38)
    TSubclassOf<class UEnvQueryContext> Center;                                       // 0x01D8 (size: 0x8)

}; // Size: 0x1E0

class UEnvQueryGenerator_Mercuna_Sphere : public UEnvQueryGenerator
{
    FAIDataProviderFloatValue InnerRadius;                                            // 0x0050 (size: 0x38)
    FAIDataProviderFloatValue OuterRadius;                                            // 0x0088 (size: 0x38)
    FAIDataProviderIntValue NumberOfShells;                                           // 0x00C0 (size: 0x38)
    FAIDataProviderIntValue PointsPerShell;                                           // 0x00F8 (size: 0x38)
    EMercunaPointDistribution Distribution;                                           // 0x0130 (size: 0x1)
    TSubclassOf<class UEnvQueryContext> Center;                                       // 0x0138 (size: 0x8)

}; // Size: 0x140

class UEnvQueryTest_Mercuna_NavRaycast : public UMercunaQueryTest
{
    TSubclassOf<class UEnvQueryContext> Context;                                      // 0x01F8 (size: 0x8)

}; // Size: 0x200

class UEnvQueryTest_Mercuna_NavigableVolume : public UMercunaQueryTest
{
}; // Size: 0x1F8

class UEnvQueryTest_Mercuna_Project : public UMercunaQueryTest
{
    FAIDataProviderFloatValue MaxSearchRadius;                                        // 0x01F8 (size: 0x38)

}; // Size: 0x230

class UEnvQueryTest_Mercuna_Reachable : public UMercunaQueryTest
{
    FAIDataProviderFloatValue MaxPathLength;                                          // 0x01F8 (size: 0x38)
    TSubclassOf<class UEnvQueryContext> Context;                                      // 0x0230 (size: 0x8)

}; // Size: 0x238

class UMerEditorSettings : public UObject
{
    bool bEnableExtraLogging;                                                         // 0x0028 (size: 0x1)
    FLinearColor NavigableColor;                                                      // 0x002C (size: 0x10)
    FLinearColor HighCostColor;                                                       // 0x003C (size: 0x10)
    FLinearColor UnnavigableColor;                                                    // 0x004C (size: 0x10)

}; // Size: 0x78

class UMerNavOctreeRenderingComponent : public UMeshComponent
{
}; // Size: 0x4B0

class UMerSettings : public UObject
{
    float DebugLengthScale;                                                           // 0x0028 (size: 0x4)
    float NumVoxelsPerSide;                                                           // 0x002C (size: 0x4)
    FVector NumVoxelsEachSide;                                                        // 0x0030 (size: 0xC)
    bool bAlwaysShowErrors;                                                           // 0x003C (size: 0x1)
    float CellSize;                                                                   // 0x0040 (size: 0x4)
    int32 MinPawnRadius;                                                              // 0x0044 (size: 0x4)
    int32 MaxPawnRadius;                                                              // 0x0048 (size: 0x4)
    bool bAutoLinkNavVolumesWithOctrees;                                              // 0x004C (size: 0x1)
    bool bAllowOctreeMerging;                                                         // 0x004D (size: 0x1)
    TArray<FName> ModifierUsageTypes;                                                 // 0x0050 (size: 0x10)

}; // Size: 0x60

class UMercunaClampToNavigableProxy : public UBlueprintAsyncActionBase
{
    FMercunaClampToNavigableProxyOnSuccess OnSuccess;                                 // 0x0030 (size: 0x10)
    void MercunaClampToNavigableResult(FVector ClampedPosition);
    FMercunaClampToNavigableProxyOnFailure OnFailure;                                 // 0x0040 (size: 0x10)
    void MercunaClampToNavigableResult(FVector ClampedPosition);

    void MercunaClampToNavigable(class UObject* WorldContextObject, FVector Position, float NavigationRadius, float SearchRadius);
}; // Size: 0x70

class UMercunaMoveToProxy : public UBlueprintAsyncActionBase
{
    FMercunaMoveToProxyOnSuccess OnSuccess;                                           // 0x0030 (size: 0x10)
    void MercunaNavigationResult();
    FMercunaMoveToProxyOnFailure OnFailure;                                           // 0x0040 (size: 0x10)
    void MercunaNavigationResult();

    void OnMoveComplete(FAIRequestID RequestID, TEnumAsByte<EMercunaMoveResult::Type> Result);
    void MercunaMoveToLocations(class UObject* WorldContextObject, class APawn*& Pawn, const TArray<FVector>& Destinations, float EndDistance, float Speed, bool UsePartialPath);
    void MercunaMoveToLocation(class UObject* WorldContextObject, class APawn* Pawn, const FVector& Destination, float EndDistance, float Speed, bool UsePartialPath);
    void MercunaMoveToActor(class UObject* WorldContextObject, class APawn* Pawn, class AActor* Actor, float EndDistance, float Speed, bool UsePartialPath);
}; // Size: 0xA0

class UMercunaNavSeedComponent : public USceneComponent
{
}; // Size: 0x220

class UMercunaNavStreamingManager : public UObject
{
}; // Size: 0x48

class UMercunaNavigationComponent : public UActorComponent
{
    FMercunaNavigationComponentOnMoveCompleted OnMoveCompleted;                       // 0x00D0 (size: 0x10)
    void MercunaMoveComplete(FAIRequestID RequestID, const TEnumAsByte<EMercunaMoveResult::Type> Result);
    FMercunaNavigationConfiguration Configuration;                                    // 0x00E0 (size: 0x20)
    class AMercunaNavOctree* NavOctree;                                               // 0x0100 (size: 0x8)
    bool Pathfinding;                                                                 // 0x0108 (size: 0x1)
    bool DynamicAvoidance;                                                            // 0x0109 (size: 0x1)
    FMercunaPawnUsageFlags UsageFlags;                                                // 0x010C (size: 0x8)

    void TrackActor(class AActor* Actor, float Distance, float Speed, bool SkipCheckNav);
    void Stop();
    void SetUsageFlags(FMercunaPawnUsageFlags& UsageFlags);
    void SetNavOctree(class AMercunaNavOctree* NavOctree);
    void SetEnabled(bool bEnable);
    void SetAvoidanceAgainst(class AActor* Actor, bool Enable);
    void ResumeNavigation();
    void PauseNavigation();
    void MoveToLocations(const TArray<FVector>& Destinations, float EndDistance, float Speed, bool UsePartialPath, bool SkipCheckNav);
    void MoveToLocation(const FVector& Destination, float EndDistance, float Speed, bool UsePartialPath, bool SkipCheckNav);
    void MoveToActor(class AActor* Actor, float EndDistance, float Speed, bool UsePartialPath, bool SkipCheckNav);
    void MercunaMoveComplete__DelegateSignature(FAIRequestID RequestID, const TEnumAsByte<EMercunaMoveResult::Type> Result);
    void LookInDirection(FVector Direction, float MaxPitch);
    void LookAt(class AActor* Actor, float MaxPitch);
    void IsReachable(FVector Point, bool& Success, class UObject* WorldContextObject, FLatentActionInfo LatentInfo);
    void GetPathInfo(bool& Valid, float& DistanceToEnd, FVector& NextPathPoint, bool& bIsFinalPoint);
    void GetNavOctree();
    void ConfigureMovement(bool bUsePathfinding, bool bUseDynamicAvoidance);
    void Configure(const FMercunaNavigationConfiguration& NewConfiguration);
    void ClearAvoidanceExclusions();
    void CheckReachable(FVector Point, bool& Success, class UObject* WorldContextObject, FLatentActionInfo LatentInfo);
    void CancelMovement();
    void CancelLookAt();
    void AddDestinationLocation(FVector NextDestination);
}; // Size: 0x150

class UMercunaObstacleComponent : public USceneComponent
{
    bool bAutomatic;                                                                  // 0x0218 (size: 0x1)
    float Radius;                                                                     // 0x021C (size: 0x4)

}; // Size: 0x220

class UMercunaOctreeSettings : public UDataAsset
{
    FMercunaOctreeData OctreeData;                                                    // 0x0030 (size: 0x1C)

}; // Size: 0x50

class UMercunaPath : public UObject
{
    FMercunaPathPathUpdated PathUpdated;                                              // 0x0028 (size: 0x10)
    void OnMercunaPathUpdated(TEnumAsByte<EMercunaPathEvent::Type> PathEvent);

    void IsValid();
    void IsReady();
    void IsPartial();
    void GetPoint(int32 i);
    void GetPathLength();
    void GetNumPoints();
    void GetDebugInfo(int32& nodesUsed, bool& bOutOfNodes, float& queryTime);
}; // Size: 0x40

class UMercunaQueryTest : public UEnvQueryTest
{
}; // Size: 0x1F8

class UMercunaRaycastProxy : public UBlueprintAsyncActionBase
{
    FMercunaRaycastProxyOnHit OnHit;                                                  // 0x0030 (size: 0x10)
    void MercunaRaycastResult(FVector HitPosition);
    FMercunaRaycastProxyOnNoHit OnNoHit;                                              // 0x0040 (size: 0x10)
    void MercunaRaycastResult(FVector HitPosition);

    void MercunaRaycast(class UObject* WorldContextObject, FVector Start, FVector End, float NavigationRadius);
}; // Size: 0x78

class UMercunaSpline : public UObject
{
    FMercunaSplineSplineUpdated SplineUpdated;                                        // 0x0028 (size: 0x10)
    void OnMercunaSplineUpdated(TEnumAsByte<EMercunaSplineEvent::Type> SplineEvent);

    void IsValid();
    void IsReady();
    void IsPartial();
    void GetSplinePoints();
    void GetPathPoint(int32 i);
    void GetNumPathPoints();
    void GetLength();
}; // Size: 0x40

class UMercunaTask_MoveTo : public UAITask
{
    FMercunaTask_MoveToOnRequestFailed OnRequestFailed;                               // 0x0070 (size: 0x10)
    void GenericGameplayTaskDelegate();
    FMercunaTask_MoveToOnMoveFinished OnMoveFinished;                                 // 0x0080 (size: 0x10)
    void MercunaMoveTaskCompletedSignature(TEnumAsByte<EMercunaMoveResult::Type> Result, class AAIController* AIController);

    void OnMoveComplete(FAIRequestID RequestID, TEnumAsByte<EMercunaMoveResult::Type> Result);
    void MercunaMoveTo(class AAIController* Controller, FVector GoalLocation, class AActor* GoalActor, float EndDistance, bool AcceptPartialPath, bool bLockAILogic);
}; // Size: 0xE0

class UMercunaTrackActorProxy : public UBlueprintAsyncActionBase
{
    FMercunaTrackActorProxyOnFailure OnFailure;                                       // 0x0030 (size: 0x10)
    void MercunaNavigationResult();

    void OnMoveComplete(FAIRequestID RequestID, TEnumAsByte<EMercunaMoveResult::Type> Result);
    void MercunaTrackActor(class UObject* WorldContextObject, class APawn* Pawn, class AActor* Actor, float Distance, float Speed);
}; // Size: 0x68

#endif
