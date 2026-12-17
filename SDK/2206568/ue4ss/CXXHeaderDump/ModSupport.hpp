#ifndef UE4SS_SDK_ModSupport_HPP
#define UE4SS_SDK_ModSupport_HPP

#include "ModSupport_enums.hpp"

struct FDungeonName
{
    FName DungeonName;                                                                // 0x0000 (size: 0x8)
    class UDataTable* DataTable;                                                      // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FModDetails
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    int64 ID;                                                                         // 0x0010 (size: 0x8)
    FString CategoryName;                                                             // 0x0018 (size: 0x10)
    int64 categoryId;                                                                 // 0x0028 (size: 0x8)
    FString AuthorName;                                                               // 0x0030 (size: 0x10)
    int64 authorId;                                                                   // 0x0040 (size: 0x8)
    bool isFeatured;                                                                  // 0x0048 (size: 0x1)

}; // Size: 0x50

struct FUIModConfig
{
    int64 modId;                                                                      // 0x0000 (size: 0x8)
    bool bStaged;                                                                     // 0x0008 (size: 0x1)
    int32 Order;                                                                      // 0x000C (size: 0x4)

}; // Size: 0x10

class ADungeonEntrancePlacement : public AActor
{
    FDungeonName DungeonName;                                                         // 0x0248 (size: 0x10)
    int32 EntranceIndex;                                                              // 0x0258 (size: 0x4)

}; // Size: 0x260

class UGameModManagerSubsystem : public UObject
{
    FString ActiveModPath;                                                            // 0x0030 (size: 0x10)

    void UpdateInstalledModCache(FUpdateInstalledModCacheCompletionCallback CompletionCallback);
    void UnstageMod(int64 modId);
    void UnstageAllMods();
    void StageMod(int64 modId);
    void SetRequestedNewModdedCharacter(bool bRequestNewCharacter);
    void SetRequestedNewCharacter(bool bRequestNewCharacter);
    void SetRequestedLoadSaveSlot(FString SlotToLoad);
    void SetRequestedLoadCharacterId(int32 CharacterID);
    void SetModLoadOrders(TMap<int64, int32> ModOrders);
    void OnUnstageComplete(bool bSuccess, int64 modId);
    void OnStageComplete(bool bSuccess, int64 modId);
    void IsModStaged(int64 modId);
    void IsGameModSupportAvailable();
    void InstalledModIsValid(FString InstalledModRootDirectory);
    void GetRequestedNewModdedCharacter();
    void GetRequestedNewCharacter();
    void GetRequestedLoadSaveSlot();
    void GetRequestedLoadCharacterId();
    void GetModLoadOrders(TMap<int64, int32>& ModOrders);
    void GetInstalledModIds(TArray<int64>& modIds);
    void DoesModConfigRequireRestart(TArray<int64> SaveGameModIds);
    void ApplyModConfig(const TArray<FUIModConfig>& ModConfigs);
    void AnyModsUsedBP();
}; // Size: 0x168

class UModStateSaveGame : public USaveGame
{
    FString LoadSlotName;                                                             // 0x0028 (size: 0x10)
    int32 LoadCharacterId;                                                            // 0x0038 (size: 0x4)
    bool bRequestedNewModdedCharacter;                                                // 0x003C (size: 0x1)

}; // Size: 0x40

#endif
