#ifndef UE4SS_SDK_CachedLevelBounds_HPP
#define UE4SS_SDK_CachedLevelBounds_HPP

#include "CachedLevelBounds_enums.hpp"

struct FCompositeLevelBounds
{
    FComputedLevelBounds Bounds;                                                      // 0x0000 (size: 0x58)
    FGameFriendlyLevelName LevelName;                                                 // 0x0058 (size: 0x10)
    FTimespan Timestamp;                                                              // 0x0068 (size: 0x8)
    bool bMarkedRemoved;                                                              // 0x0070 (size: 0x1)

}; // Size: 0x78

struct FComputedLevelBounds
{
    FBox Total;                                                                       // 0x0000 (size: 0x1C)
    FBox Actors;                                                                      // 0x001C (size: 0x1C)
    FBox Landscape;                                                                   // 0x0038 (size: 0x1C)
    bool bUsedLevelBoundsActor;                                                       // 0x0054 (size: 0x1)

}; // Size: 0x58

struct FGameFriendlyLevelName
{
    FName RawName;                                                                    // 0x0000 (size: 0x8)
    FName GameFriendlyName;                                                           // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FInsideOfLevel : public FGameFriendlyLevelName
{
    TWeakObjectPtr<class ULevel> Level;                                               // 0x0010 (size: 0x8)
    FBox Bounds;                                                                      // 0x0018 (size: 0x1C)

}; // Size: 0x34

struct FInsideOfLevelRanked : public FInsideOfLevel
{
    float Rank;                                                                       // 0x0034 (size: 0x4)

}; // Size: 0x38

struct FLevelBoundsSources
{
    int32 Sources;                                                                    // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FWorldLevelsBounds
{
    TMap<TWeakObjectPtr<class ULevel>, FCompositeLevelBounds> Bounds;                 // 0x0000 (size: 0x50)
    int32 TickInitialized;                                                            // 0x0050 (size: 0x4)

}; // Size: 0x58

class UCachedLevelBounds : public UObject
{
    TMap<TWeakObjectPtr<class UWorld>, FWorldLevelsBounds> Worlds;                    // 0x0028 (size: 0x50)

}; // Size: 0x78

class UachedLevelBoundsBlueprintLibrary : public UBlueprintFunctionLibrary
{

    void UncachedTotalWorldBounds(class UObject* WorldContextObject, FLevelBoundsSources LevelBoundsSources, FBox& WorldBounds);
    void TotalWorldBounds(class UObject* WorldContextObject, FLevelBoundsSources LevelBoundsSources, bool bRefresh, FBox& WorldBounds);
    void GetInsideOfLevelsSummary(class UObject* WorldContextObject, FVector Position, ELevelBoundsBestHeuristic BestHeuristic, FLevelBoundsSources LevelBoundsSources, FString& SummaryInsideList, int32 MaxLevelsToShow, FString Separator, EGameFriendlyLevelNameFormat LevelNameFormat, bool bRemoveIgnoredLevels);
    void GetInsideOfLevelsList(class UObject* WorldContextObject, FVector Position, ELevelBoundsBestHeuristic BestHeuristic, FLevelBoundsSources LevelBoundsSources, TArray<FInsideOfLevel>& InsideOfLevelList);
    void GetInsideOfLevels(class UObject* WorldContextObject, FVector Position, ELevelBoundsBestHeuristic BestHeuristic, FLevelBoundsSources LevelBoundsSources, FString& InsideList, FString Separator, EGameFriendlyLevelNameFormat LevelNameFormat, bool bRemoveIgnoredLevels);
    void GetInsideOfLevel(class UObject* WorldContextObject, FVector Position, ELevelBoundsBestHeuristic BestHeuristic, FLevelBoundsSources LevelBoundsSources, FInsideOfLevel& InsideOfLevel);
}; // Size: 0x28

#endif
