#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/PersistentData/CharacterSaveGameInfo.hpp>
#include <UE4SS_SDK/Script/PersistentData/ESaveType.hpp>
#include <UE4SS_SDK/Script/PersistentData/SaveGameInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPersistentData;

    // Super Size: 0x28
    // Size: 0xE20 (unaligned: 0xE20, alignment: 0x8)
    class RC_UE4SS_SDK_API UPersistentData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnGameToBeSaved{}; // 0x28
        FMulticastScriptDelegate OnSaveFlushed{}; // 0x38
        FMulticastScriptDelegate OnPostGameToBeSaved{}; // 0x48
        FMulticastScriptDelegate PreSaveLoaded{}; // 0x58
        FMulticastScriptDelegate OnSaveGameLoaded{}; // 0x68
        FMulticastScriptDelegate PreCharacterDeleted{}; // 0x78
        FMulticastScriptDelegate OnDBVersionCheck{}; // 0x88
        FMulticastScriptDelegate OnSaveGameComplete{}; // 0x98
        FMulticastScriptDelegate OnCharacterDeleted{}; // 0xA8
        uint8 padding_1[0x70]{}; // 0xB8
        FMulticastScriptDelegate OnCrossGenSaveDataComplete{}; // 0x128
        FMulticastScriptDelegate OnAllCrossGenSaveDataComplete{}; // 0x138
        uint8 padding_2[0xCD8]{}; // 0x148

        // Functions.
        static bool UpdatePlayableCharacterVoice(int32 CharacterID, FString& CharacterVoice)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:UpdatePlayableCharacterVoice", 25)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterVoice, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool UpdatePlayableCharacterPronoun(int32 CharacterID, FString& CharacterPronoun)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:UpdatePlayableCharacterPronoun", 25)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterPronoun, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool UpdatePlayableCharacterPresets(int32 CharacterID, TArray<FName> CharacterPresets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:UpdatePlayableCharacterPresets", 25)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterPresets, TArray<FName>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool UpdatePlayableCharacterName(int32 CharacterID, FString& CharacterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:UpdatePlayableCharacterName", 25)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool UpdatePlayableCharacterLevel(int32 CharacterID, int32 CharacterLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:UpdatePlayableCharacterLevel", 9)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterLevel, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool UpdatePlayableCharacterHouse(int32 CharacterID, FString& CharacterHouse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:UpdatePlayableCharacterHouse", 25)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterHouse, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool UpdatePlayableCharacterGender(int32 CharacterID, FString& CharacterGender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:UpdatePlayableCharacterGender", 25)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterGender, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool UpdatePlayableCharacterClothes(int32 CharacterID, TArray<FName> CharacterClothes, FString& AllGearTags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:UpdatePlayableCharacterClothes", 41)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterClothes, TArray<FName>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AllGearTags, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        static bool UpdateActiveMods(int32 CharacterID, TArray<int64> ActiveMods)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:UpdateActiveMods", 25)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActiveMods, TArray<int64>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static void TryRemoveFavouriteMod(int64 modId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:TryRemoveFavouriteMod", 8)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TryAddFavouriteMod(int64 modId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:TryAddFavouriteMod", 8)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(modId, int64, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SetCharacterPinState(int32 CharacterID, bool bPinCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:SetCharacterPinState", 6)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPinCharacter, bool, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5)
        }
        static bool SaveGameDataOfType(ESaveType SaveType, int32 CharacterID, FString& LocationName, FString& MissionData, bool bCollectSaveData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:SaveGameDataOfType", 42)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(SaveType, ESaveType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(LocationName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MissionData, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bCollectSaveData, bool, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x29)
        }
        static bool SaveGameDataInSlot(FString& SlotName, ESaveType SaveType, int32 CharacterID, FString& LocationName, FString& MissionData, bool bCollectSaveData, FString& CloudLabel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:SaveGameDataInSlot", 81)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SaveType, ESaveType, 0x10)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(LocationName, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MissionData, FString, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bCollectSaveData, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(CloudLabel, FString, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x50)
        }
        static bool RemoveSaveInSlot(FString& SlotName, int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:RemoveSaveInSlot", 21)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool RemovePlayableCharacter(int32 CharacterID, bool bSaveFileListAsync)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:RemovePlayableCharacter", 6)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSaveFileListAsync, bool, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5)
        }
        static bool RemoveAllSavesForCharacter(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:RemoveAllSavesForCharacter", 5)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        static bool RemoveAllSaveData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:RemoveAllSaveData", 1)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void OnCrossGenSaveDataLoaded(bool Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:OnCrossGenSaveDataLoaded", 1)
            UE_COPY_PROPERTY_CUSTOM(Result, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool LoadLastSaveOfType(ESaveType SaveType, int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:LoadLastSaveOfType", 9)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(SaveType, ESaveType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool LoadGameDataInSlot(FString& SlotName, int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:LoadGameDataInSlot", 21)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool LoadCrossGenSaveDataInSlot(FString& SlotName, FString& OldSlotName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:LoadCrossGenSaveDataInSlot", 33)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OldSlotName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        void LoadCrossGenSaveData(int32 fromCharacterIndex, int32 toCharacterIndex, bool SaveFileList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:LoadCrossGenSaveData", 9)
            UE_COPY_PROPERTY_CUSTOM(fromCharacterIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(toCharacterIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SaveFileList, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void LoadAllCrossGenSaveData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:LoadAllCrossGenSaveData", 0)
            UE_CALL_FUNCTION()
        }
        static bool HasEverLaunchedGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:HasEverLaunchedGame", 1)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool HasCreatedPlayableCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:HasCreatedPlayableCharacter", 1)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool HasCompletedModIntroFlow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:HasCompletedModIntroFlow", 1)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool HasCompletedIntro()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:HasCompletedIntro", 1)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool GetWizardingWorldData(FString& Attribute, FString& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GetWizardingWorldData", 33)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(Attribute, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static FCharacterSaveGameInfo GetPlayableCharacter(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GetPlayableCharacter", 888)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCharacterSaveGameInfo, 0x8)
        }
        static FString GetLastSaveSlotLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GetLastSaveSlotLoaded", 16)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FCharacterSaveGameInfo GetLastLoadedPlayableCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GetLastLoadedPlayableCharacter", 880)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCharacterSaveGameInfo, 0x0)
        }
        static bool GetIsPlayableCharacterUsed(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GetIsPlayableCharacterUsed", 5)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        static UPersistentData* GetInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GetInstance", 8)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPersistentData*, 0x0)
        }
        static TArray<int64> GetFavouriteMods()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GetFavouriteMods", 16)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<int64>, 0x0)
        }
        static uint8 GetDefaultDifficulty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GetDefaultDifficulty", 1)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x0)
        }
        static int32 GetCurrentPlayerID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GetCurrentPlayerID", 4)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static FCharacterSaveGameInfo GetCurrentPlayableCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GetCurrentPlayableCharacter", 880)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCharacterSaveGameInfo, 0x0)
        }
        static FString GetCrossGenPlayableCharacterName(FCharacterSaveGameInfo& CharacterInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GetCrossGenPlayableCharacterName", 896)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CharacterInfo, FCharacterSaveGameInfo, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x370)
        }
        static TArray<FCharacterSaveGameInfo> GetCrossGenCharacterList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GetCrossGenCharacterList", 16)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FCharacterSaveGameInfo>, 0x0)
        }
        static TArray<FSaveGameInfo> GetAvailableCrossGenSaveData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GetAvailableCrossGenSaveData", 16)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSaveGameInfo>, 0x0)
        }
        static TArray<FCharacterSaveGameInfo> GetAllPlayableCharacters(bool bIncludeModded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GetAllPlayableCharacters", 24)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(bIncludeModded, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FCharacterSaveGameInfo>, 0x8)
        }
        void GameUserSave(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GameUserSave", 4)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameTestSaveGameList(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GameTestSaveGameList", 4)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameRemoveSaveSlot(FString& SlotName, int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GameRemoveSaveSlot", 20)
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void GameRemovePlayableCharacter(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GameRemovePlayableCharacter", 4)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GamePurgeAllSaveData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GamePurgeAllSaveData", 0)
            UE_CALL_FUNCTION()
        }
        void GameLogSaveGameList(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GameLogSaveGameList", 4)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLogSaveDirList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GameLogSaveDirList", 0)
            UE_CALL_FUNCTION()
        }
        void GameLogPlayableCharacters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GameLogPlayableCharacters", 0)
            UE_CALL_FUNCTION()
        }
        void GameLoadLastUserSave(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GameLoadLastUserSave", 4)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLoadLastSave(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GameLoadLastSave", 4)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLoadLastAutoSave(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GameLoadLastAutoSave", 4)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLoad(int32 CharacterID, FString& SaveNameOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GameLoad", 24)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SaveNameOverride, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void GameDBSave(FString& SaveFileNameOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GameDBSave", 16)
            UE_COPY_PROPERTY_CUSTOM(SaveFileNameOverride, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameDBLoad(FString& SaveFileNameOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GameDBLoad", 16)
            UE_COPY_PROPERTY_CUSTOM(SaveFileNameOverride, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameCreatePlayableCharacter(FString& CharacterName, FString& CharacterHouse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GameCreatePlayableCharacter", 32)
            UE_COPY_PROPERTY_CUSTOM(CharacterName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterHouse, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void GameAutoSave(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:GameAutoSave", 4)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        static void FlushAutoSaveCacheIfNecessary()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:FlushAutoSaveCacheIfNecessary", 0)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
        }
        static bool DoesCrossGenSaveDataExist()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:DoesCrossGenSaveDataExist", 1)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CrossGenSaveDataLog()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:CrossGenSaveDataLog", 0)
            UE_CALL_FUNCTION()
        }
        void CrossGenSaveDataLoad(int32 fromCharacterIndex, int32 toCharacterIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:CrossGenSaveDataLoad", 8)
            UE_COPY_PROPERTY_CUSTOM(fromCharacterIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(toCharacterIndex, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        static int32 CreatePlayableCharacter(FString& CharacterName, FString& CharacterHouse, FString& CharacterUID, FString& CharacterVoice, FString& CharacterPronoun, bool bIsModdedCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:CreatePlayableCharacter", 88)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterHouse, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(CharacterUID, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(CharacterVoice, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(CharacterPronoun, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(bIsModdedCharacter, bool, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x54)
        }
        static bool CreateModdedCharacterCopyFromSlot(FString& SlotName, int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:CreateModdedCharacterCopyFromSlot", 21)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        static bool CreateModdedCharacterCopy(FString& SlotName, int32 CharacterID, FString& OutNewSlotName, int32& OutNewCharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:CreateModdedCharacterCopy", 45)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewSlotName, FString, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNewCharacterID, int32, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2C)
        }
        static bool CopyToModdedSlotFromSlot(FString& SourceSlotName, FString& TargetSlotName, int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:CopyToModdedSlotFromSlot", 37)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(SourceSlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetSlotName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x24)
        }
        static void CompletedModIntroFlow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:CompletedModIntroFlow", 0)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
        }
        static void CompletedIntro()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:CompletedIntro", 0)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
        }
        static bool CanCreateModdedCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:CanCreateModdedCharacter", 1)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool BP_SaveGame(FString& LocationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:BP_SaveGame", 17)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(LocationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool BP_DoesCharacterExistYet()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:BP_DoesCharacterExistYet", 1)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool BP_CreateCharacter(FString& CharacterName, FString& CharacterHouse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:BP_CreateCharacter", 33)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterHouse, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool AsyncRemovePlayableCharacter(int32 CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/PersistentData.PersistentData:AsyncRemovePlayableCharacter", 5)
            UE_SET_STATIC_SELF("/Script/PersistentData.Default__PersistentData")
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
    };


}
