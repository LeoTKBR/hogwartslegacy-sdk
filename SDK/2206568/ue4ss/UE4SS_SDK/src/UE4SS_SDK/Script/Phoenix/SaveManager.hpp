#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/PersistentData/ESaveType.hpp>
#include <UE4SS_SDK/Script/PersistentData/SaveGameInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAutoSaveReason.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDifficulty.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESaveBlockReason.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USaveManager;

    // Super Size: 0x28
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API USaveManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FMulticastScriptDelegate OnPreGameSave{}; // 0x30
        FMulticastScriptDelegate OnPostGameSave{}; // 0x40
        FMulticastScriptDelegate OnPreGameLoad{}; // 0x50
        FMulticastScriptDelegate OnPostGameLoad{}; // 0x60
        FMulticastScriptDelegate OnGameDifficultyChanged{}; // 0x70
        uint8 padding_2[0xA8]{}; // 0x80

        // Functions.
        static bool UserSaveGameData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:UserSaveGameData", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool UpdateActiveCharacterProfilePresets(TArray<FName> CharacterPresets)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:UpdateActiveCharacterProfilePresets", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(CharacterPresets, TArray<FName>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool UpdateActiveCharacterProfileClothes(TArray<FName> CharacterClothes, FString& AllGearTags)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:UpdateActiveCharacterProfileClothes", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(CharacterClothes, TArray<FName>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AllGearTags, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        void UnblockSaveGames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:UnblockSaveGames", 0)
            UE_CALL_FUNCTION()
        }
        static void SetPrimaryUserIndex(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:SetPrimaryUserIndex", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SetCurrentVoicePitch(int32 VoicePitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:SetCurrentVoicePitch", 5)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(VoicePitch, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        static bool SetCurrentRigGender(FString& RigGender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:SetCurrentRigGender", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(RigGender, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool SetCurrentGameDifficulty(EDifficulty Difficulty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:SetCurrentGameDifficulty", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(Difficulty, EDifficulty, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool SaveCurrentVoicePitch(int32 VoicePitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:SaveCurrentVoicePitch", 5)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(VoicePitch, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        static bool ResetCurrentGameDifficulty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:ResetCurrentGameDifficulty", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void RemoveBlockRequest(ESaveBlockReason Reason, bool bRemoveAll)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:RemoveBlockRequest", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(Reason, ESaveBlockReason, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRemoveAll, bool, 0x1)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsSaveGameBlocked()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:IsSaveGameBlocked", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsAutoSaveGameBlocked(EAutoSaveReason Reason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:IsAutoSaveGameBlocked", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(Reason, EAutoSaveReason, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static int32 GetPrimaryUserIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:GetPrimaryUserIndex", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetCurrentVoicePitch()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:GetCurrentVoicePitch", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static bool GetCurrentGameDifficulty(EDifficulty& Difficulty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:GetCurrentGameDifficulty", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Difficulty, EDifficulty, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static TArray<FSaveGameInfo> GetAllUserEntries()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:GetAllUserEntries", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSaveGameInfo>, 0x0)
        }
        static TArray<FSaveGameInfo> GetAllSavesOfType_Unsorted_IncludeEmptyUserSaves(ESaveType SaveType, int32 PlayerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:GetAllSavesOfType_Unsorted_IncludeEmptyUserSaves", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(SaveType, ESaveType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSaveGameInfo>, 0x8)
        }
        static TArray<FSaveGameInfo> GetAllSavesOfType(ESaveType SaveType, int32 PlayerId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:GetAllSavesOfType", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(SaveType, ESaveType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSaveGameInfo>, 0x8)
        }
        static TArray<FSaveGameInfo> GetAllAutoEntries()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:GetAllAutoEntries", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSaveGameInfo>, 0x0)
        }
        static USaveManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USaveManager*, 0x0)
        }
        void ExecutePreGameSave()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:ExecutePreGameSave", 0)
            UE_CALL_FUNCTION()
        }
        void ExecutePreGameLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:ExecutePreGameLoad", 0)
            UE_CALL_FUNCTION()
        }
        void ExecutePostGameSave()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:ExecutePostGameSave", 0)
            UE_CALL_FUNCTION()
        }
        void ExecutePostGameLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:ExecutePostGameLoad", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteCombatEnds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:ExecuteCombatEnds", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteCombatBegins()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:ExecuteCombatBegins", 0)
            UE_CALL_FUNCTION()
        }
        void DumpSaveGameBlocks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:DumpSaveGameBlocks", 0)
            UE_CALL_FUNCTION()
        }
        void ClearSaveGameBlocks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:ClearSaveGameBlocks", 0)
            UE_CALL_FUNCTION()
        }
        static bool BP_DoesCharacterExistYet()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:BP_DoesCharacterExistYet", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool BP_CreateModdedCharacter(FString& CharacterName, FString& CharacterHouse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:BP_CreateModdedCharacter", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(CharacterName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterHouse, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static bool BP_CreateCharacter(FString& CharacterName, FString& CharacterHouse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:BP_CreateCharacter", 33)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(CharacterName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterHouse, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static void BP_ContinuePrevSessionClock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:BP_ContinuePrevSessionClock", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_CALL_STATIC_FUNCTION()
        }
        static bool BP_AutoSaveGame(EAutoSaveReason Reason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:BP_AutoSaveGame", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(Reason, EAutoSaveReason, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        void BlockSaveGames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:BlockSaveGames", 0)
            UE_CALL_FUNCTION()
        }
        static bool AutoSaveGameData(EAutoSaveReason Type, bool bCollectSaveData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:AutoSaveGameData", 3)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(Type, EAutoSaveReason, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCollectSaveData, bool, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static bool AutoSaveFlush(bool bAsynchronous)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:AutoSaveFlush", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(bAsynchronous, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static void AddBlockRequest(ESaveBlockReason Reason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveManager:AddBlockRequest", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveManager")
            UE_COPY_PROPERTY_CUSTOM(Reason, ESaveBlockReason, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
