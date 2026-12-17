#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/DbAssetMapper/ESpawnAllowedResponse.hpp>
#include <UE4SS_SDK/Script/Engine/ESpawnActorCollisionHandlingMethod.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhxDbRegistryTypeManager.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ULevel;
    class UObject;
    class UWorld;

    // Super Size: 0xA8
    // Size: 0x708 (unaligned: 0x708, alignment: 0x8)
    class RC_UE4SS_SDK_API UNPC_DBRegManager : public WSDK::UPhxDbRegistryTypeManager
    {
    public:
        // Properties.
        uint8 padding_1[0x660]{}; // 0xA8

        // Functions.
        AActor* SpawnStart(UWorld* InWorld, FTransform& InTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, ULevel* InOverrideLevel, UObject* InParentContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_DBRegManager:SpawnStart", 120)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x50)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x54)
            UE_COPY_PROPERTY_CUSTOM(inIsPersistent, bool, 0x58)
            UE_COPY_PROPERTY_CUSTOM(InCollisionMethod, ESpawnActorCollisionHandlingMethod, 0x59)
            UE_COPY_PROPERTY_CUSTOM(InOverrideLevel, ULevel*, 0x60)
            UE_COPY_PROPERTY_CUSTOM(InParentContainer, UObject*, 0x68)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x70)
        }
        AActor* SpawnFinalize(UWorld* InWorld, AActor* SpawnedActor, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_DBRegManager:SpawnFinalize", 48)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x28)
        }
        AActor* Spawn(UWorld* InWorld, FTransform& InTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent, ESpawnActorCollisionHandlingMethod inCollisioinMethod, ULevel* InOverrideLevel, UObject* InParentContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_DBRegManager:Spawn", 120)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x50)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x54)
            UE_COPY_PROPERTY_CUSTOM(inIsPersistent, bool, 0x58)
            UE_COPY_PROPERTY_CUSTOM(inCollisioinMethod, ESpawnActorCollisionHandlingMethod, 0x59)
            UE_COPY_PROPERTY_CUSTOM(InOverrideLevel, ULevel*, 0x60)
            UE_COPY_PROPERTY_CUSTOM(InParentContainer, UObject*, 0x68)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x70)
        }
        void SaveData(FString& InItemID, AActor* TargetActor, uint32 inParentUID, uint32 inOverrideUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_DBRegManager:SaveData", 32)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x1C)
            UE_CALL_FUNCTION()
        }
        void RestoreData(FString& InItemID, AActor* TargetActor, uint32 inParentUID, uint32 inOverrideUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_DBRegManager:RestoreData", 32)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x1C)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_DBRegManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        uint32 GetUniqueObjectID(FString& InItemID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_DBRegManager:GetUniqueObjectID", 20)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint32, 0x10)
        }
        bool GetSpawnPath(FString& InItemID, FSoftObjectPath& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_DBRegManager:GetSpawnPath", 41)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FSoftObjectPath, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        bool GetSpawnAsset(FString& InItemID, TSubclassOf<AActor>& OutAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_DBRegManager:GetSpawnAsset", 25)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAsset, TSubclassOf<AActor>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        float GetHealth(FString& InItemID, uint32 inParentUID, uint32 inOverrideUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_DBRegManager:GetHealth", 28)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        bool CreateItemAsScheduledEntity(FString& InItemID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_DBRegManager:CreateItemAsScheduledEntity", 17)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool AllowsSplitFrameDeferredSpawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_DBRegManager:AllowsSplitFrameDeferredSpawn", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        ESpawnAllowedResponse AllowSpawn(FString& InItemID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_DBRegManager:AllowSpawn", 26)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(inIsPersistent, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESpawnAllowedResponse, 0x19)
        }
    };


}
