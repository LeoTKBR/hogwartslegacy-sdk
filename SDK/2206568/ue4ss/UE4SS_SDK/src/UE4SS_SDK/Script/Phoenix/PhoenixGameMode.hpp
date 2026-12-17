#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/Able_GameMode.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class APhoenixGameMode;
    class APlayerStart;
    class UInstancedStaticMeshComponent;
    class ULevelStreaming;
    class UObject;
    class UWorld;

    // Super Size: 0x350
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API APhoenixGameMode : public WSDK::AAble_GameMode
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnAsyncLoadAssetListComplete{}; // 0x350
        uint8 padding_1[0x8]{}; // 0x360
        APlayerStart* ProgrammaticPlayerStart{}; // 0x368
        TArray<AActor*> InterestPointActors{}; // 0x370

        // Functions.
        void YeeTest()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:YeeTest", 0)
            UE_CALL_FUNCTION()
        }
        void VCGetContents(FString& ContainerID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:VCGetContents", 16)
            UE_COPY_PROPERTY_CUSTOM(ContainerID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnregisterInterestPointActor(FString& ActorName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:UnregisterInterestPointActor", 16)
            UE_COPY_PROPERTY_CUSTOM(ActorName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetProgrammaticPlayerStartInfo(FVector& InLocation, FRotator& InRotation, bool bForceUse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:SetProgrammaticPlayerStartInfo", 25)
            UE_COPY_PROPERTY_CUSTOM(bForceUse, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InRotation, FRotator, 0xC)
        }
        void SetLocale(FString& LocaleString)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:SetLocale", 16)
            UE_COPY_PROPERTY_CUSTOM(LocaleString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        static void RemoveInstancedStaticMeshCollision(UInstancedStaticMeshComponent* InstancedMeshComponent, int32 InstanceIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:RemoveInstancedStaticMeshCollision", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameMode")
            UE_COPY_PROPERTY_CUSTOM(InstancedMeshComponent, UInstancedStaticMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InstanceIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        void RegisterInterestPointActor(FString& InActorName, float InSpawnX, float InSpawnY, float InSpawnZ, bool bSpawnNewActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:RegisterInterestPointActor", 29)
            UE_COPY_PROPERTY_CUSTOM(InActorName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSpawnX, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InSpawnY, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(InSpawnZ, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bSpawnNewActor, bool, 0x1C)
            UE_CALL_FUNCTION()
        }
        bool PlayerStartedAtProgrammaticLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:PlayerStartedAtProgrammaticLocation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void OpenLevelByReference(UObject* WorldContextObject, TSoftObjectPtr<UWorld> Level, bool bAbsolute, FString& OPTIONS)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:OpenLevelByReference", 72)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameMode")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, TSoftObjectPtr<UWorld>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bAbsolute, bool, 0x30)
            UE_COPY_PROPERTY_CUSTOM(OPTIONS, FString, 0x38)
            UE_CALL_STATIC_FUNCTION()
        }
        void LootDrop(FString& LootCategoryID, int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:LootDrop", 20)
            UE_COPY_PROPERTY_CUSTOM(LootCategoryID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        static ULevelStreaming* GetStreamingLevelAva(UObject* WorldContextObject, FName PackageName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:GetStreamingLevelAva", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameMode")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PackageName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevelStreaming*, 0x10)
        }
        FString GetPlayerStartTag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:GetPlayerStartTag", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static APhoenixGameMode* GetPhoenixGameMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:GetPhoenixGameMode", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PhoenixGameMode")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APhoenixGameMode*, 0x0)
        }
        FString GetOptions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:GetOptions", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void GameStartMission()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:GameStartMission", 0)
            UE_CALL_FUNCTION()
        }
        void GameFinishMission()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:GameFinishMission", 0)
            UE_CALL_FUNCTION()
        }
        void GameDBImport(FString& ImportFilename)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:GameDBImport", 16)
            UE_COPY_PROPERTY_CUSTOM(ImportFilename, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameDBExport(FString& ExportFilename)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:GameDBExport", 16)
            UE_COPY_PROPERTY_CUSTOM(ExportFilename, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameAbortMission()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:GameAbortMission", 0)
            UE_CALL_FUNCTION()
        }
        void Dbg_ShowHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:Dbg_ShowHUD", 0)
            UE_CALL_FUNCTION()
        }
        void Dbg_HideHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:Dbg_HideHUD", 0)
            UE_CALL_FUNCTION()
        }
        void ClearForceUseProgrammaticPlayerStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:ClearForceUseProgrammaticPlayerStart", 0)
            UE_CALL_FUNCTION()
        }
        void AsyncLoadAssetList(UObject* WorldContextObject, TArray<TSoftObjectPtr<UObject>>& AssetsToStream, int32& UniqueId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixGameMode:AsyncLoadAssetList", 28)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AssetsToStream, TArray<TSoftObjectPtr<UObject>>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(UniqueId, int32, 0x18)
        }
    };


}
