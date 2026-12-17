#ifndef UE4SS_SDK_StreamingComplexityToolRuntime_HPP
#define UE4SS_SDK_StreamingComplexityToolRuntime_HPP

#include "StreamingComplexityToolRuntime_enums.hpp"

class APackagesStatsFetchLevelController : public AActor
{
    class UPackageStatsCaptureSettings* PackageStatsCaptureSettings;                  // 0x0248 (size: 0x8)
    class UWorldStructureDescGenerator* WorldStructureGenerator;                      // 0x02E0 (size: 0x8)

}; // Size: 0x300

class ASCT_LevelController : public AActor
{
    TSoftObjectPtr<class UWorld> LevelToAnalyzePtr;                                   // 0x0248 (size: 0x28)
    TArray<TSoftObjectPtr<class UWorld>> ConstLevelsToStream;                         // 0x0270 (size: 0x10)
    bool bUseBlockingStreaming;                                                       // 0x0280 (size: 0x1)
    bool bRunLevelMiners;                                                             // 0x0281 (size: 0x1)
    TArray<FName> MinerNamesToRun;                                                    // 0x0288 (size: 0x10)
    bool bFlushAsyncThreadBeforeStreaming;                                            // 0x0298 (size: 0x1)
    bool bStreamLevelsIndependently;                                                  // 0x0299 (size: 0x1)
    bool bUnloadLevelsPriorExit;                                                      // 0x029A (size: 0x1)
    bool bExitAtEnd;                                                                  // 0x029B (size: 0x1)
    TArray<USCT_StreamingEventWrapper*> StreamingEvents;                              // 0x02C8 (size: 0x10)
    class UWorld* LevelToAnalyze;                                                     // 0x02D8 (size: 0x8)

}; // Size: 0x2E8

class ULevelTransformsDataAsset : public UDataAsset
{
    TMap<TSoftObjectPtr<UWorld>, int32> LevelsTransforms;                             // 0x0030 (size: 0x50)
    TArray<FTransform> Transform;                                                     // 0x0080 (size: 0x10)
    TSet<TSoftObjectPtr<class UWorld>> LevelsWithStreamingVolumes;                    // 0x0090 (size: 0x50)
    TMap<TSoftObjectPtr<class UWorld>, EStreamingBehaviorType> ForcedStreamingBehaviorType; // 0x00E0 (size: 0x50)
    TSet<TSoftObjectPtr<class UWorld>> ForceExcludeLevels;                            // 0x0130 (size: 0x50)
    TSet<TSoftObjectPtr<class UWorld>> AdditionalPersistentLevels;                    // 0x0180 (size: 0x50)
    TMap<FName, FBox> NamedWorldRegions;                                              // 0x01D0 (size: 0x50)

}; // Size: 0x220

class UPackageStatsCaptureSettings : public UDataAsset
{
    TArray<FString> RawPackages;                                                      // 0x0030 (size: 0x10)

}; // Size: 0x40

class USCT_StreamingEventWrapper : public UObject
{
    class ASCT_LevelController* LevelController;                                      // 0x0028 (size: 0x8)
    class ULevelStreaming* LevelStreaming;                                            // 0x0030 (size: 0x8)

    void OnLevelUnloaded();
    void OnLevelShown();
    void OnLevelLoaded();
    void OnLevelHidden();
}; // Size: 0x50

class UStreamingComplexityToolContext : public UObject
{
    TMap<FName, ULevel*> Levels;                                                      // 0x0028 (size: 0x50)

}; // Size: 0x78

class UWorldStructureDescGenerator : public UObject
{
    TArray<UWorld*> PendingParses;                                                    // 0x01C8 (size: 0x10)

}; // Size: 0x1D8

#endif
