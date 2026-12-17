#ifndef UE4SS_SDK_DbAssetMapper_HPP
#define UE4SS_SDK_DbAssetMapper_HPP

#include "DbAssetMapper_enums.hpp"

struct FDbAssetMapStruct : public FTableRowBase
{
    TSoftClassPtr<AActor> m_actorClass;                                               // 0x0008 (size: 0x28)

}; // Size: 0x30

struct FNPC_DBGroupInfo
{
}; // Size: 0x18

struct FNPC_DBNamedInfo
{
}; // Size: 0x28

struct FNPC_DbIdChangeState
{
}; // Size: 0x4

struct FNPC_DbIdInfo
{
}; // Size: 0x78

struct FNPC_DbIdState
{
}; // Size: 0xE

struct FNPC_DbObjectInstanceData
{
}; // Size: 0x24

struct FRestrictionInfo
{
}; // Size: 0xB8

class IDbAssetMapperSpawn_Interface : public IInterface
{

    void UnregisterSpawnWhenDestroyed(class AActor* InAssetPtr);
    void SpawnStart(class UWorld* InWorld, const FTransform& InTransform, FString InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, class ULevel* InOverrideLevel, class UObject* InParentContainer);
    void SpawnShell(class UWorld* InWorld, const FTransform& InTransform, FString InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, class ULevel* InOverrideLevel);
    void SpawnSEAsset(class UWorld* InWorld, const FTransform& InTransform, FString InRegistryID, FString inOverrideScheduleName, FString inOverrideScheduleTable, FString inOverrideWorldID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, class ULevel* InOverrideLevel);
    void SpawnFinalize(class UWorld* InWorld, class AActor* SpawnedActor, FString InRegistryID, uint32 inParentUID, uint32 inOverrideUID);
    void SpawnAsync(class UWorld* InWorld, const FTransform& InTransform, FString InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, class ULevel* InOverrideLevel);
    void Spawn(class UWorld* InWorld, const FTransform& InTransform, FString InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, class ULevel* InOverrideLevel, class UObject* InParentContainer);
    void SaveData(FString InItemID, class AActor* TargetActor, uint32 inParentUID, uint32 inOverrideUID);
    void RestoreData(FString InItemID, class AActor* TargetActor, uint32 inParentUID, uint32 inOverrideUID);
    void RegisterNewSpawn(class AActor* InAssetPtr);
    void RedirectObjectToInstance(FString InRegistryID);
    void RedirectObjectClass(FName InRegistryID, FString inTableName);
    void RedirectNamedObject(FName InRegistryID, FString inTableName, FString& outClassID, FString& outLootID);
    void RedirectInstanceToObject(FName InRegistryID);
    void IsObjectInDefinitionTable(FName InRegistryID);
    void GetUniqueObjectID(FString InItemID);
    void GetTableName();
    void GetSpawnRestrictionsByCategory(FString InItemID, FString inCategory, FSQLiteQueryResultMap& OutQueryResultMap);
    void GetSpawnRestrictions(FString InItemID, FSQLiteQueryResultMap& OutQueryResultMap);
    void GetSpawnPath(FString InItemID, FSoftObjectPath& OutPath);
    void GetSpawnAsset(FString InItemID, TSubclassOf<class AActor>& OutAsset);
    void GetShellSpawnPath(FString InItemID, FSoftObjectPath& OutPath);
    void GetPlayerExperienceLevel();
    void GetObjectInstanceData(FName InRegistryID, TArray<FNPC_DbObjectInstanceData>& outInstanceData);
    void GetHealth(FString InItemID, uint32 inParentUID, uint32 inOverrideUID);
    void GetDynamicTableName();
    void GetDynamicPersistenceTableName();
    void GetDefinitionIdentifyingColumnName(FName& OutFirstColumnName);
    void GetCharacterDerivedClass(FName InRegistryID);
    void GetActorDefinitionData(FString InRegistryID, FName& outGenderID, FName& OutVoiceID, FName& outEmoteID);
    void CreateItemAsScheduledEntity(FString InItemID);
    void CheckSpawnRestrictions(FRestrictionInfo& ioRestrictionInfo);
    void AllowsSplitFrameDeferredSpawn();
    void AllowSpawn(FString InItemID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent);
}; // Size: 0x28

class UDbAssetMapper : public UObject
{

    void SpawnAssetFromDbIdForAutomation(const class UObject* WorldContextObject, const FTransform& InTransform, FString InItemName, int32 inParentUID, int32 inOverrideUID, bool bSpawnOnlyShell);
    void SpawnAssetFromDbIdAsync(const class UObject* WorldContextObject, const FTransform& InTransform, FString InItemName, bool bSpawnOnlyShell, const FSpawnAssetFromDbIdAsyncFinishDelegate& FinishDelegate);
    void SpawnAssetFromDbId(const class UObject* WorldContextObject, const FTransform& InTransform, FString InItemName, bool bSpawnOnlyShell);
    void SetTableColumnInfo(FDbSingleColumnInfo& inDbColInfo, FDbSingleColumnInfo& outDbColInfo, FString inTableName, FString inColumnName, bool inEmpty, bool inAddNone);
    void IsValidRegistryID(const FString inRegistryName);
    void GetSubtypeID(const FName& RegistryId);
    void GetSkeletonTypeID(const FName& RegistryId);
    void GetRegistryTypeID(const FName& inTypeName);
    void GetRegistryTypeDef(const FName& RegistryId);
    void GetItemSpawnAssetFromDbId(FString InItemName);
    void GetEmoteVoiceID(const FName& RegistryId);
    void GetDbAssetMapper();
    void GetAllRegistryTypeIDs();
    void GetAllRegistrySubtypeIDs(FString RegistryTypeID);
    void GetAllRegistryIDsOfType(FString SubtypeID);
    void GetAdditionalVoiceID(const FName& RegistryId);
}; // Size: 0x78

#endif
