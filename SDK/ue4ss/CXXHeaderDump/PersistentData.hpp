#ifndef UE4SS_SDK_PersistentData_HPP
#define UE4SS_SDK_PersistentData_HPP

#include "PersistentData_enums.hpp"

struct FCharacterSaveGameInfo
{
    int32 CharacterID;                                                                // 0x0000 (size: 0x4)
    FString CharacterName;                                                            // 0x0008 (size: 0x10)
    FString CharacterPronoun;                                                         // 0x0018 (size: 0x10)
    FString CharacterVoice;                                                           // 0x0028 (size: 0x10)
    FString CharacterHouse;                                                           // 0x0038 (size: 0x10)
    FString CharacterGender;                                                          // 0x0048 (size: 0x10)
    int32 CharacterLevel;                                                             // 0x0058 (size: 0x4)
    uint8 CharacterGameDifficulty;                                                    // 0x005C (size: 0x1)
    TArray<FName> CharacterPresetData;                                                // 0x0060 (size: 0x10)
    TArray<FName> CharacterClothesData;                                               // 0x0070 (size: 0x10)
    FString GearTags;                                                                 // 0x0080 (size: 0x10)
    bool bIsUsed;                                                                     // 0x0090 (size: 0x1)
    FString CharacterUID;                                                             // 0x0098 (size: 0x10)
    FUDSPlayerState UDSPlayerState;                                                   // 0x00A8 (size: 0x240)
    FFrontendPlayerState FrontendPlayerState;                                         // 0x02E8 (size: 0x50)
    int32 VoicePitch;                                                                 // 0x0338 (size: 0x4)
    ECharacterNameFormat CurrentFormat;                                               // 0x033C (size: 0x1)
    TArray<uint8> CharacterNameBytes;                                                 // 0x0340 (size: 0x10)
    bool bIsModCharacter;                                                             // 0x0350 (size: 0x1)
    bool bIsPinned;                                                                   // 0x0351 (size: 0x1)
    TArray<int64> ActiveMods;                                                         // 0x0358 (size: 0x10)
    bool bEverHadActiveMods;                                                          // 0x0368 (size: 0x1)

}; // Size: 0x370

struct FFrontendPlayerState
{
    TMap<FString, FString> Values;                                                    // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FMissions
{
    TSet<FString> Missions;                                                           // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FPersistentGameDataListInfo
{
    bool bIsValid;                                                                    // 0x0000 (size: 0x1)
    FString Filename;                                                                 // 0x0008 (size: 0x10)
    int32 AccountUserIndex;                                                           // 0x0018 (size: 0x4)
    FDateTime LastEditTimeStamp;                                                      // 0x0020 (size: 0x8)
    FCharacterSaveGameInfo LastLoadedCharacter;                                       // 0x0028 (size: 0x370)
    FCharacterSaveGameInfo CurrentCharacter;                                          // 0x0398 (size: 0x370)
    TArray<FCharacterSaveGameInfo> CharacterList;                                     // 0x0708 (size: 0x10)
    TArray<FSaveDirectoryEntry> SaveFileList;                                         // 0x0718 (size: 0x10)
    bool bCompletedIntro;                                                             // 0x0728 (size: 0x1)
    bool bCompletedModIntroFlow;                                                      // 0x0729 (size: 0x1)
    TArray<int64> FavouriteMods;                                                      // 0x0730 (size: 0x10)
    TMap<FString, FString> wizardingWorldData;                                        // 0x0740 (size: 0x50)
    TArray<FString> Entitlements;                                                     // 0x0790 (size: 0x10)
    TArray<FString> AnalyticsEvents;                                                  // 0x07A0 (size: 0x10)
    bool bSkippedLanguageCheck;                                                       // 0x07B0 (size: 0x1)

}; // Size: 0x7B8

struct FSaveDirectoryEntry
{
    FString FilenameSlot;                                                             // 0x0000 (size: 0x10)
    int32 AccountUserIndex;                                                           // 0x0010 (size: 0x4)
    int32 CharacterID;                                                                // 0x0014 (size: 0x4)
    ESaveType SaveType;                                                               // 0x0018 (size: 0x1)
    bool bIsUsed;                                                                     // 0x0019 (size: 0x1)
    FDateTime GameTime;                                                               // 0x0020 (size: 0x8)
    FDateTime SaveTime;                                                               // 0x0028 (size: 0x8)
    FString CurrentMap;                                                               // 0x0030 (size: 0x10)
    FString CurrentAction;                                                            // 0x0040 (size: 0x10)
    int32 MajorVersion;                                                               // 0x0050 (size: 0x4)
    int32 MinorVersion;                                                               // 0x0054 (size: 0x4)

}; // Size: 0x58

struct FSaveGameInfo
{
    FString SlotName;                                                                 // 0x0000 (size: 0x10)
    int32 AccountUserIndex;                                                           // 0x0010 (size: 0x4)
    int32 CharacterID;                                                                // 0x0014 (size: 0x4)
    ESaveType SaveType;                                                               // 0x0018 (size: 0x1)
    FString PlayedTime;                                                               // 0x0020 (size: 0x10)
    FString PlatformSaveTime;                                                         // 0x0030 (size: 0x10)
    FString CurrentMap;                                                               // 0x0040 (size: 0x10)
    FString CurrentAction;                                                            // 0x0050 (size: 0x10)
    FString SaveVersion;                                                              // 0x0060 (size: 0x10)
    bool bIsUsed;                                                                     // 0x0070 (size: 0x1)

}; // Size: 0x78

struct FUDSMissionTasks
{
    TSet<FString> AvailableTasks;                                                     // 0x0000 (size: 0x50)
    TSet<FString> ActiveTasks;                                                        // 0x0050 (size: 0x50)
    TSet<FString> CompletedTasks;                                                     // 0x00A0 (size: 0x50)
    FString BranchStallTask;                                                          // 0x00F0 (size: 0x10)
    float BranchStallTaskNumber;                                                      // 0x0100 (size: 0x4)

}; // Size: 0x108

struct FUDSPlayerState
{
    TSet<FString> AvailableMissions;                                                  // 0x0000 (size: 0x50)
    TSet<FString> ActiveMissions;                                                     // 0x0050 (size: 0x50)
    TSet<FString> CompletedMissions;                                                  // 0x00A0 (size: 0x50)
    TMap<EUDSMissionHideReason, FMissions> HiddenMissions;                            // 0x00F0 (size: 0x50)
    TMap<FString, FUDSMissionTasks> MissionToTasksMap;                                // 0x0140 (size: 0x50)
    TSet<FString> AvailableMechanics;                                                 // 0x0190 (size: 0x50)
    TSet<FString> EquippedLoadoutMechanics;                                           // 0x01E0 (size: 0x50)
    FString EquippedInventoryItem;                                                    // 0x0230 (size: 0x10)

}; // Size: 0x240

class UPersistentData : public UObject
{
    FPersistentDataOnGameToBeSaved OnGameToBeSaved;                                   // 0x0028 (size: 0x10)
    void OnGameToBeSaved();
    FPersistentDataOnSaveFlushed OnSaveFlushed;                                       // 0x0038 (size: 0x10)
    void OnSaveFlushed();
    FPersistentDataOnPostGameToBeSaved OnPostGameToBeSaved;                           // 0x0048 (size: 0x10)
    void OnGameToBeSaved();
    FPersistentDataPreSaveLoaded PreSaveLoaded;                                       // 0x0058 (size: 0x10)
    void PreSaveLoaded();
    FPersistentDataOnSaveGameLoaded OnSaveGameLoaded;                                 // 0x0068 (size: 0x10)
    void OnSaveGameLoaded();
    FPersistentDataPreCharacterDeleted PreCharacterDeleted;                           // 0x0078 (size: 0x10)
    void PreCharacterDeleted(int32 CharacterID);
    FPersistentDataOnDBVersionCheck OnDBVersionCheck;                                 // 0x0088 (size: 0x10)
    void OnDBVersionCheck(const int32 DBVersion, const int32 DBChangeList);
    FPersistentDataOnSaveGameComplete OnSaveGameComplete;                             // 0x0098 (size: 0x10)
    void OnSaveGameComplete();
    FPersistentDataOnCharacterDeleted OnCharacterDeleted;                             // 0x00A8 (size: 0x10)
    void PostCharacterDeleted();
    FPersistentDataOnCrossGenSaveDataComplete OnCrossGenSaveDataComplete;             // 0x0128 (size: 0x10)
    void CrossGenSaveDataComplete(bool bResult);
    FPersistentDataOnAllCrossGenSaveDataComplete OnAllCrossGenSaveDataComplete;       // 0x0138 (size: 0x10)
    void CrossGenSaveDataComplete(bool bResult);

    void UpdatePlayableCharacterVoice(int32 CharacterID, FString CharacterVoice);
    void UpdatePlayableCharacterPronoun(int32 CharacterID, FString CharacterPronoun);
    void UpdatePlayableCharacterPresets(int32 CharacterID, TArray<FName> CharacterPresets);
    void UpdatePlayableCharacterName(int32 CharacterID, FString CharacterName);
    void UpdatePlayableCharacterLevel(int32 CharacterID, int32 CharacterLevel);
    void UpdatePlayableCharacterHouse(int32 CharacterID, FString CharacterHouse);
    void UpdatePlayableCharacterGender(int32 CharacterID, FString CharacterGender);
    void UpdatePlayableCharacterClothes(int32 CharacterID, TArray<FName> CharacterClothes, FString AllGearTags);
    void UpdateActiveMods(int32 CharacterID, TArray<int64> ActiveMods);
    void TryRemoveFavouriteMod(int64 modId);
    void TryAddFavouriteMod(int64 modId);
    void SetCharacterPinState(int32 CharacterID, bool bPinCharacter);
    void SaveGameDataOfType(ESaveType SaveType, int32 CharacterID, FString LocationName, FString MissionData, bool bCollectSaveData);
    void SaveGameDataInSlot(FString SlotName, ESaveType SaveType, int32 CharacterID, FString LocationName, FString MissionData, bool bCollectSaveData, FString CloudLabel);
    void RemoveSaveInSlot(FString SlotName, int32 CharacterID);
    void RemovePlayableCharacter(int32 CharacterID, bool bSaveFileListAsync);
    void RemoveAllSavesForCharacter(int32 CharacterID);
    void RemoveAllSaveData();
    void OnCrossGenSaveDataLoaded(bool Result);
    void LoadLastSaveOfType(ESaveType SaveType, int32 CharacterID);
    void LoadGameDataInSlot(FString SlotName, int32 CharacterID);
    void LoadCrossGenSaveDataInSlot(FString SlotName, FString OldSlotName);
    void LoadCrossGenSaveData(int32 fromCharacterIndex, int32 toCharacterIndex, bool SaveFileList);
    void LoadAllCrossGenSaveData();
    void HasEverLaunchedGame();
    void HasCreatedPlayableCharacter();
    void HasCompletedModIntroFlow();
    void HasCompletedIntro();
    void GetWizardingWorldData(FString Attribute, FString& OutValue);
    void GetPlayableCharacter(int32 CharacterID);
    void GetLastSaveSlotLoaded();
    void GetLastLoadedPlayableCharacter();
    void GetIsPlayableCharacterUsed(int32 CharacterID);
    void GetInstance();
    void GetFavouriteMods();
    void GetDefaultDifficulty();
    void GetCurrentPlayerID();
    void GetCurrentPlayableCharacter();
    void GetCrossGenPlayableCharacterName(const FCharacterSaveGameInfo& CharacterInfo);
    void GetCrossGenCharacterList();
    void GetAvailableCrossGenSaveData();
    void GetAllPlayableCharacters(bool bIncludeModded);
    void GameUserSave(int32 CharacterID);
    void GameTestSaveGameList(int32 CharacterID);
    void GameRemoveSaveSlot(FString SlotName, int32 CharacterID);
    void GameRemovePlayableCharacter(int32 CharacterID);
    void GamePurgeAllSaveData();
    void GameLogSaveGameList(int32 CharacterID);
    void GameLogSaveDirList();
    void GameLogPlayableCharacters();
    void GameLoadLastUserSave(int32 CharacterID);
    void GameLoadLastSave(int32 CharacterID);
    void GameLoadLastAutoSave(int32 CharacterID);
    void GameLoad(int32 CharacterID, FString SaveNameOverride);
    void GameDBSave(FString SaveFileNameOverride);
    void GameDBLoad(FString SaveFileNameOverride);
    void GameCreatePlayableCharacter(FString CharacterName, FString CharacterHouse);
    void GameAutoSave(int32 CharacterID);
    void FlushAutoSaveCacheIfNecessary();
    void DoesCrossGenSaveDataExist();
    void CrossGenSaveDataLog();
    void CrossGenSaveDataLoad(int32 fromCharacterIndex, int32 toCharacterIndex);
    void CreatePlayableCharacter(FString CharacterName, FString CharacterHouse, FString CharacterUID, FString CharacterVoice, FString CharacterPronoun, bool bIsModdedCharacter);
    void CreateModdedCharacterCopyFromSlot(FString SlotName, int32 CharacterID);
    void CreateModdedCharacterCopy(FString SlotName, int32 CharacterID, FString& OutNewSlotName, int32& OutNewCharacterID);
    void CopyToModdedSlotFromSlot(FString SourceSlotName, FString TargetSlotName, int32 CharacterID);
    void CompletedModIntroFlow();
    void CompletedIntro();
    void CanCreateModdedCharacter();
    void BP_SaveGame(FString LocationName);
    void BP_DoesCharacterExistYet();
    void BP_CreateCharacter(FString CharacterName, FString CharacterHouse);
    void AsyncRemovePlayableCharacter(int32 CharacterID);
}; // Size: 0xE20

class UPersistentGameData : public USaveGame
{
    int32 Version;                                                                    // 0x0028 (size: 0x4)
    int32 ChangeList;                                                                 // 0x002C (size: 0x4)
    int64 SessionTime;                                                                // 0x0030 (size: 0x8)
    FString Platform;                                                                 // 0x0038 (size: 0x10)
    bool bDBC;                                                                        // 0x0048 (size: 0x1)
    bool bExclusiveMissionActive;                                                     // 0x0049 (size: 0x1)
    int32 ExclusiveVersion;                                                           // 0x004C (size: 0x4)
    int32 ExclusiveChangeList;                                                        // 0x0050 (size: 0x4)
    int64 ExclusiveSessionTime;                                                       // 0x0058 (size: 0x8)
    FString ExclusivePlatform;                                                        // 0x0060 (size: 0x10)
    TArray<uint8> RawDatabaseImage;                                                   // 0x0070 (size: 0x10)
    TArray<uint8> RawExclusiveImage;                                                  // 0x0080 (size: 0x10)
    TArray<uint8> RawMiniMapImage;                                                    // 0x0090 (size: 0x10)
    FCharacterSaveGameInfo CharacterSaveGameInfo;                                     // 0x00A0 (size: 0x370)
    bool bCompletedIntro;                                                             // 0x0410 (size: 0x1)
    bool bCompletedModIntroFlow;                                                      // 0x0411 (size: 0x1)
    TArray<int64> FavouriteMods;                                                      // 0x0418 (size: 0x10)
    TMap<FString, FString> wizardingWorldData;                                        // 0x0428 (size: 0x50)
    TArray<FString> Entitlements;                                                     // 0x0478 (size: 0x10)
    TArray<FString> AnalyticsEvents;                                                  // 0x0488 (size: 0x10)
    bool bSkippedLanguageCheck;                                                       // 0x0498 (size: 0x1)
    FSaveDirectoryEntry DirectoryEntry;                                               // 0x04A0 (size: 0x58)

}; // Size: 0x4F8

class UPersistentGameDataList : public USaveGame
{
    int32 VersionMajor;                                                               // 0x0028 (size: 0x4)
    int32 VersionMinor;                                                               // 0x002C (size: 0x4)
    FPersistentGameDataListInfo Info;                                                 // 0x0030 (size: 0x7B8)

}; // Size: 0x7E8

class UPersistentOffline : public USaveGame
{
    FString EpicAccountID;                                                            // 0x0028 (size: 0x10)

}; // Size: 0x38

#endif
