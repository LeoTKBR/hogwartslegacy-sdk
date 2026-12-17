#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/ArchitectGameInstance.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ESeasonEnum.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAutoSaveReason.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELoadingScreenLocation.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERespawnReason.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixPersistentAssets.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class APawn;
    class APlayerStart;
    class UFastTravelManager;
    class ULevel;
    class UObject;
    class UPhoenixGameInstance;
    class UPhoenixPersistentAssets;
    class UPhxDbRegistryTypeManager;
    class UWorld;

    // Super Size: 0x230
    // Size: 0x438 (unaligned: 0x438, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixGameInstance : public WSDK::UArchitectGameInstance
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x230
        FMulticastScriptDelegate PlayerSpawnedDelegate{}; // 0x260
        ERespawnReason RespawnReason{}; // 0x270
        uint8 padding_2[0x17]{}; // 0x271
        TSubclassOf<UFastTravelManager> FastTravelManagerClass{}; // 0x288
        bool bAllowHoldPlayerUntilColliding{}; // 0x290
        uint8 padding_3[0x7]{}; // 0x291
        TSoftObjectPtr<UPhoenixPersistentAssets> PersistentAssetsPaths{}; // 0x298
        float RestartingGameTime{}; // 0x2C0
        bool bRequestedNewModdedCharacter{}; // 0x2C4
        uint8 padding_4[0x2B]{}; // 0x2C5
        TArray<UObject*> PersistentAssets{}; // 0x2F0
        uint8 padding_5[0x128]{}; // 0x300
        TArray<UPhxDbRegistryTypeManager*> mRegistryTypeManagers{}; // 0x428

        // Functions.
        void UpdateSaveSpawnLocationEx(FVector PlayerPostion, FRotator PlayerOrientation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:UpdateSaveSpawnLocationEx", 24)
            UE_COPY_VECTOR(PlayerPostion, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PlayerOrientation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PlayerOrientation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PlayerOrientation.Roll, 0xC, 0x8)
            UE_CALL_FUNCTION()
        }
        void UpdateSaveSpawnLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:UpdateSaveSpawnLocation", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateChallengeSpawnLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:UpdateChallengeSpawnLocation", 0)
            UE_CALL_FUNCTION()
        }
        void StartNewGame(bool bInIsIntro)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:StartNewGame", 1)
            UE_COPY_PROPERTY_CUSTOM(bInIsIntro, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSaveSpawnLocationToPlayerStart(APlayerStart* InPlayerStart)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:SetSaveSpawnLocationToPlayerStart", 8)
            UE_COPY_PROPERTY_CUSTOM(InPlayerStart, APlayerStart*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlayingFromFrontend()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:SetPlayingFromFrontend", 0)
            UE_CALL_FUNCTION()
        }
        void SetPlayingFromDeveloperMenu(bool bDeveloperMenu)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:SetPlayingFromDeveloperMenu", 1)
            UE_COPY_PROPERTY_CUSTOM(bDeveloperMenu, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlayingDeveloperOverland(bool DeveloperOverland)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:SetPlayingDeveloperOverland", 1)
            UE_COPY_PROPERTY_CUSTOM(DeveloperOverland, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlayingDemoBuild()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:SetPlayingDemoBuild", 0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentLoadingScreenLocationByLevelName(FName LevelName, FString& PlayerStartTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:SetCurrentLoadingScreenLocationByLevelName", 24)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerStartTag, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCurrentLoadingScreenLocation(ELoadingScreenLocation Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:SetCurrentLoadingScreenLocation", 1)
            UE_COPY_PROPERTY_CUSTOM(Location, ELoadingScreenLocation, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SaveGameOptions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:SaveGameOptions", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void RestartGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:RestartGame", 0)
            UE_CALL_FUNCTION()
        }
        bool PlayOverland()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:PlayOverland", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void PhoenixOpenLevelBySoftObjectPtr(UObject* WorldContextObject, TSoftObjectPtr<UWorld> Level, bool bAbsolute, FString& OPTIONS)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:PhoenixOpenLevelBySoftObjectPtr", 72)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameInstance")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, TSoftObjectPtr<UWorld>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bAbsolute, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(OPTIONS, FString, 0x38)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PhoenixOpenLevel(UObject* WorldContextObject, FName LevelName, bool bAbsolute, FString& OPTIONS)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:PhoenixOpenLevel", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameInstance")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LevelName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bAbsolute, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OPTIONS, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnDBVersionCheck(int32 SaveVersion, int32 SaveChangeList)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:OnDBVersionCheck", 8)
            UE_COPY_PROPERTY_CUSTOM(SaveVersion, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SaveChangeList, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnAcceptEULA(bool Update)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:OnAcceptEULA", 1)
            UE_COPY_PROPERTY_CUSTOM(Update, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnAboutToSaveGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:OnAboutToSaveGame", 0)
            UE_CALL_FUNCTION()
        }
        bool NewGame(bool bInIsIntro)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:NewGame", 2)
            UE_COPY_PROPERTY_CUSTOM(bInIsIntro, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool LoadGameOptions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:LoadGameOptions", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool LoadGame(FString& SlotName, int32 SlotIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:LoadGame", 21)
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SlotIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        void LevelShutdown()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:LevelShutdown", 0)
            UE_CALL_FUNCTION()
        }
        void HoldPlayerUntilColliding(bool bFromHoverDrone)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:HoldPlayerUntilColliding", 1)
            UE_COPY_PROPERTY_CUSTOM(bFromHoverDrone, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool HasLoadSaveData()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:HasLoadSaveData", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FRotator GetSaveRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GetSaveRotation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        FVector GetSavePosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GetSavePosition", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FString GetSaveGameWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GetSaveGameWorld", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FVector GetSafePlayerPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GetSafePlayerPosition", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        bool GetPlayingFromFrontend()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GetPlayingFromFrontend", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetPlayingFromDeveloperMenu()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GetPlayingFromDeveloperMenu", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetPlayingDeveloperOverland()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GetPlayingDeveloperOverland", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetPlayingDemoBuild()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GetPlayingDemoBuild", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FVector GetPlayerPosition()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GetPlayerPosition", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        APawn* GetPlayerPawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GetPlayerPawn", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x0)
        }
        FRotator GetPlayerOrientation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GetPlayerOrientation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        static UPhoenixGameInstance* GetPhoenixGameInstancePure()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GetPhoenixGameInstancePure", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameInstance")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPhoenixGameInstance*, 0x0)
        }
        static UPhoenixGameInstance* GetPhoenixGameInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GetPhoenixGameInstance", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameInstance")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPhoenixGameInstance*, 0x0)
        }
        FString GetCurrentWorldName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GetCurrentWorldName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        ELoadingScreenLocation GetCurrentLoadingScreenLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GetCurrentLoadingScreenLocation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ELoadingScreenLocation, 0x0)
        }
        void GameSaveHorcrux(FString& SaveLabel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GameSaveHorcrux", 16)
            UE_COPY_PROPERTY_CUSTOM(SaveLabel, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLoadHorcrux(FString& SaveLabel, float DestCharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GameLoadHorcrux", 20)
            UE_COPY_PROPERTY_CUSTOM(SaveLabel, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DestCharacterID, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void GameLoadCloudSave(FString& SlotName, bool bNewCharacter, int32 DestCharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:GameLoadCloudSave", 24)
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bNewCharacter, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(DestCharacterID, int32, 0x14)
            UE_CALL_FUNCTION()
        }
        void ForceSeasonUpdate(ESeasonEnum NewSeason)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:ForceSeasonUpdate", 1)
            UE_COPY_PROPERTY_CUSTOM(NewSeason, ESeasonEnum, 0x0)
            UE_CALL_FUNCTION()
        }
        void FadeReset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:FadeReset", 0)
            UE_CALL_FUNCTION()
        }
        void FadeOutToColor(FColor inFadeColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:FadeOutToColor", 4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, inFadeColor.b, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, inFadeColor.G, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, inFadeColor.R, 0x0, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, inFadeColor.A, 0x0, 0x3)
            UE_CALL_FUNCTION()
        }
        void FadeOut()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:FadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void FadeIn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:FadeIn", 0)
            UE_CALL_FUNCTION()
        }
        static ULevel* DetectLevelBelowCamera(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:DetectLevelBelowCamera", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameInstance")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevel*, 0x8)
        }
        bool ContinueGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:ContinueGame", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void ClearPlayerHold()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:ClearPlayerHold", 0)
            UE_CALL_FUNCTION()
        }
        void ClearChallengeSpawnLocationFlag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:ClearChallengeSpawnLocationFlag", 0)
            UE_CALL_FUNCTION()
        }
        void ChangePawnHoldData(FVector PlayerPostion, FRotator PlayerOrientation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:ChangePawnHoldData", 24)
            UE_COPY_VECTOR(PlayerPostion, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PlayerOrientation.Pitch, 0xC, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PlayerOrientation.Yaw, 0xC, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, PlayerOrientation.Roll, 0xC, 0x8)
            UE_CALL_FUNCTION()
        }
        static bool AutoSaveGameData(EAutoSaveReason Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameInstance:AutoSaveGameData", 2)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameInstance")
            UE_COPY_PROPERTY_CUSTOM(Type, EAutoSaveReason, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
    };


}
