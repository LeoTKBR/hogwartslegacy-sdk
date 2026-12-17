#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CISQLite3/SQLiteQueryResultMap.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/DbAssetMapper/ESpawnAllowedResponse.hpp>
#include <UE4SS_SDK/Script/DbAssetMapper/ESpawnRestrictionResponse.hpp>
#include <UE4SS_SDK/Script/DbAssetMapper/NPC_DbObjectInstanceData.hpp>
#include <UE4SS_SDK/Script/DbAssetMapper/RestrictionInfo.hpp>
#include <UE4SS_SDK/Script/Engine/ESpawnActorCollisionHandlingMethod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ULevel;
    class UObject;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IDbAssetMapperSpawn_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool UnregisterSpawnWhenDestroyed(AActor* InAssetPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:UnregisterSpawnWhenDestroyed", 9)
            UE_COPY_PROPERTY_CUSTOM(InAssetPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        AActor* SpawnStart(UWorld* InWorld, FTransform& InTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, ULevel* InOverrideLevel, UObject* InParentContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:SpawnStart", 120)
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
        AActor* SpawnShell(UWorld* InWorld, FTransform& InTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, ULevel* InOverrideLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:SpawnShell", 112)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x50)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x54)
            UE_COPY_PROPERTY_CUSTOM(inIsPersistent, bool, 0x58)
            UE_COPY_PROPERTY_CUSTOM(InCollisionMethod, ESpawnActorCollisionHandlingMethod, 0x59)
            UE_COPY_PROPERTY_CUSTOM(InOverrideLevel, ULevel*, 0x60)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x68)
        }
        AActor* SpawnSEAsset(UWorld* InWorld, FTransform& InTransform, FString& InRegistryID, FString& inOverrideScheduleName, FString& inOverrideScheduleTable, FString& inOverrideWorldID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, ULevel* InOverrideLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:SpawnSEAsset", 160)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(inOverrideScheduleName, FString, 0x50)
            UE_COPY_PROPERTY_CUSTOM(inOverrideScheduleTable, FString, 0x60)
            UE_COPY_PROPERTY_CUSTOM(inOverrideWorldID, FString, 0x70)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x80)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x84)
            UE_COPY_PROPERTY_CUSTOM(inIsPersistent, bool, 0x88)
            UE_COPY_PROPERTY_CUSTOM(InCollisionMethod, ESpawnActorCollisionHandlingMethod, 0x89)
            UE_COPY_PROPERTY_CUSTOM(InOverrideLevel, ULevel*, 0x90)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x98)
        }
        AActor* SpawnFinalize(UWorld* InWorld, AActor* SpawnedActor, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:SpawnFinalize", 48)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x28)
        }
        AActor* SpawnAsync(UWorld* InWorld, FTransform& InTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, ULevel* InOverrideLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:SpawnAsync", 112)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x50)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x54)
            UE_COPY_PROPERTY_CUSTOM(inIsPersistent, bool, 0x58)
            UE_COPY_PROPERTY_CUSTOM(InCollisionMethod, ESpawnActorCollisionHandlingMethod, 0x59)
            UE_COPY_PROPERTY_CUSTOM(InOverrideLevel, ULevel*, 0x60)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x68)
        }
        AActor* Spawn(UWorld* InWorld, FTransform& InTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, ULevel* InOverrideLevel, UObject* InParentContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:Spawn", 120)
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
        void SaveData(FString& InItemID, AActor* TargetActor, uint32 inParentUID, uint32 inOverrideUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:SaveData", 32)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x1C)
            UE_CALL_FUNCTION()
        }
        void RestoreData(FString& InItemID, AActor* TargetActor, uint32 inParentUID, uint32 inOverrideUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:RestoreData", 32)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x1C)
            UE_CALL_FUNCTION()
        }
        bool RegisterNewSpawn(AActor* InAssetPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:RegisterNewSpawn", 9)
            UE_COPY_PROPERTY_CUSTOM(InAssetPtr, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        FString RedirectObjectToInstance(FString& InRegistryID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:RedirectObjectToInstance", 32)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FName RedirectObjectClass(FName InRegistryID, FString& inTableName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:RedirectObjectClass", 32)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inTableName, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x18)
        }
        bool RedirectNamedObject(FName InRegistryID, FString& inTableName, FString& outClassID, FString& outLootID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:RedirectNamedObject", 57)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inTableName, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outClassID, FString, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(outLootID, FString, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        FName RedirectInstanceToObject(FName InRegistryID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:RedirectInstanceToObject", 16)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        bool IsObjectInDefinitionTable(FName InRegistryID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:IsObjectInDefinitionTable", 9)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        uint32 GetUniqueObjectID(FString& InItemID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:GetUniqueObjectID", 20)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint32, 0x10)
        }
        FName GetTableName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:GetTableName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        bool GetSpawnRestrictionsByCategory(FString& InItemID, FString& inCategory, FSQLiteQueryResultMap& OutQueryResultMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:GetSpawnRestrictionsByCategory", 73)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inCategory, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutQueryResultMap, FSQLiteQueryResultMap, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x48)
        }
        bool GetSpawnRestrictions(FString& InItemID, FSQLiteQueryResultMap& OutQueryResultMap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:GetSpawnRestrictions", 57)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutQueryResultMap, FSQLiteQueryResultMap, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        bool GetSpawnPath(FString& InItemID, FSoftObjectPath& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:GetSpawnPath", 41)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FSoftObjectPath, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        bool GetSpawnAsset(FString& InItemID, TSubclassOf<AActor>& OutAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:GetSpawnAsset", 25)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAsset, TSubclassOf<AActor>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool GetShellSpawnPath(FString& InItemID, FSoftObjectPath& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:GetShellSpawnPath", 41)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FSoftObjectPath, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        int32 GetPlayerExperienceLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:GetPlayerExperienceLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        bool GetObjectInstanceData(FName InRegistryID, TArray<FNPC_DbObjectInstanceData>& outInstanceData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:GetObjectInstanceData", 25)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outInstanceData, TArray<FNPC_DbObjectInstanceData>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        float GetHealth(FString& InItemID, uint32 inParentUID, uint32 inOverrideUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:GetHealth", 28)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        FName GetDynamicTableName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:GetDynamicTableName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetDynamicPersistenceTableName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:GetDynamicPersistenceTableName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        bool GetDefinitionIdentifyingColumnName(FName& OutFirstColumnName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:GetDefinitionIdentifyingColumnName", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFirstColumnName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        FName GetCharacterDerivedClass(FName InRegistryID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:GetCharacterDerivedClass", 16)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        bool GetActorDefinitionData(FString& InRegistryID, FName& outGenderID, FName& OutVoiceID, FName& outEmoteID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:GetActorDefinitionData", 41)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outGenderID, FName, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVoiceID, FName, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(outEmoteID, FName, 0x20)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        bool CreateItemAsScheduledEntity(FString& InItemID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:CreateItemAsScheduledEntity", 17)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        ESpawnRestrictionResponse CheckSpawnRestrictions(FRestrictionInfo& ioRestrictionInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:CheckSpawnRestrictions", 185)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ioRestrictionInfo, FRestrictionInfo, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(ESpawnRestrictionResponse, 0xB8)
        }
        bool AllowsSplitFrameDeferredSpawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:AllowsSplitFrameDeferredSpawn", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        ESpawnAllowedResponse AllowSpawn(FString& InItemID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DbAssetMapper.DbAssetMapperSpawn_Interface:AllowSpawn", 26)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(inIsPersistent, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESpawnAllowedResponse, 0x19)
        }
    };


}
