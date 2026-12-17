#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/DbAssetMapper/ESpawnAllowedResponse.hpp>
#include <UE4SS_SDK/Script/Engine/ESpawnActorCollisionHandlingMethod.hpp>
#include <UE4SS_SDK/Script/Phoenix/CachedColovariaComponentInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/CachedColovariaMaterialArray.hpp>
#include <UE4SS_SDK/Script/Phoenix/EConjurationContext.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDisciplineType.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhxDbRegistryTypeManager.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigSlotPool.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationResource.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationUnlockSource.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UDeferredChildActorComponent;
    class UFoliageRemoverContainer;
    class ULevel;
    class UObject;
    class UPhysicalResponseReporter;
    class UTransformAllLoadController;
    class UVanishmentQueue;
    class UWorld;

    // Super Size: 0xA8
    // Size: 0xA38 (unaligned: 0xA38, alignment: 0x8)
    class RC_UE4SS_SDK_API UTransfigurationManager : public WSDK::UPhxDbRegistryTypeManager
    {
    public:
        // Properties.
        uint8 padding_1[0x7B8]{}; // 0xA8
        TMap<FName, FCachedColovariaMaterialArray> CachedColovariaMaterials{}; // 0x860
        TArray<FCachedColovariaComponentInfo> ColovariaCacheRequiredComponentQueue{}; // 0x8B0
        TArray<FCachedColovariaComponentInfo> ColovariaCacheAdditionalComponentQueue{}; // 0x8C0
        UVanishmentQueue* VanishmentQueue{}; // 0x8D0
        UPhysicalResponseReporter* PhysicalResponseReporter{}; // 0x8D8
        UTransformAllLoadController* TransformAllController{}; // 0x8E0
        UFoliageRemoverContainer* FoliageRemoverContainer{}; // 0x8E8
        uint8 padding_2[0x148]{}; // 0x8F0

        // Functions.
        static void VanishObject(AActor* InActor, bool bShowEffect, bool bReturnResources, bool bReturnAllRequiredResources, UClass* InPreviewActorClass, bool bDeferNotification)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:VanishObject", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bShowEffect, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bReturnResources, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(bReturnAllRequiredResources, bool, 0xA)
            UE_COPY_PROPERTY_CUSTOM(InPreviewActorClass, UClass*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bDeferNotification, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UnlockTransfigurationItemsForCurriculum(TMap<EDisciplineType, int32> CurriculumYearsCompleted, bool bIncludePurchasableLocks, bool bIncludeMissionRewardLocks)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:UnlockTransfigurationItemsForCurriculum", 82)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(CurriculumYearsCompleted, TMap<EDisciplineType, int32>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludePurchasableLocks, bool, 0x50)
            UE_COPY_PROPERTY_CUSTOM(bIncludeMissionRewardLocks, bool, 0x51)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SpawnAllColorChangeItemsBlueprint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:SpawnAllColorChangeItemsBlueprint", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_CALL_STATIC_FUNCTION()
        }
        AActor* Spawn(UWorld* InWorld, FTransform& InSpawnTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool bInIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, ULevel* InOverrideLevel, UObject* InParentContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:Spawn", 120)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x50)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x54)
            UE_COPY_PROPERTY_CUSTOM(bInIsPersistent, bool, 0x58)
            UE_COPY_PROPERTY_CUSTOM(InCollisionMethod, ESpawnActorCollisionHandlingMethod, 0x59)
            UE_COPY_PROPERTY_CUSTOM(InOverrideLevel, ULevel*, 0x60)
            UE_COPY_PROPERTY_CUSTOM(InParentContainer, UObject*, 0x68)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSpawnTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x70)
        }
        static void SetPowerpointSnappingEnabledBlueprint(bool bIsEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:SetPowerpointSnappingEnabledBlueprint", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(bIsEnabled, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetMoveablePlaceholderObjectsEnabled(bool bEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:SetMoveablePlaceholderObjectsEnabled", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetConjurationContextBlueprint(EConjurationContext InContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:SetConjurationContextBlueprint", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(InContext, EConjurationContext, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetTransfigurationObjectTransform(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:ResetTransfigurationObjectTransform", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:OnNewGame", 0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        void OnDeferredChildActorSpawned(UDeferredChildActorComponent* InChildActorComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:OnDeferredChildActorSpawned", 8)
            UE_COPY_PROPERTY_CUSTOM(InChildActorComponent, UDeferredChildActorComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool IsVanishmentQueueEmpty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:IsVanishmentQueueEmpty", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsTransformAllQueueEmpty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:IsTransformAllQueueEmpty", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsSpawnQueueEmpty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:IsSpawnQueueEmpty", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool HasTransfigSlotAvailableToConjureFromObjectCategory(FName CategoryName, EConjurationContext Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:HasTransfigSlotAvailableToConjureFromObjectCategory", 10)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Context, EConjurationContext, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static bool HasEnoughConjurationBudgetToConjure(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:HasEnoughConjurationBudgetToConjure", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static FTransfigurationUnlockSource GetUnlockSourceForLockID_static(FName LockId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetUnlockSourceForLockID_static", 88)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(LockId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransfigurationUnlockSource, 0x8)
        }
        static TArray<FName> GetTransformationObjectList(FName& CategoryName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetTransformationObjectList", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x8)
        }
        static TArray<FName> GetTransformationGroups(FName& ObjectName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetTransformationGroups", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x8)
        }
        static FName GetTransformationGroupForObject(FName ObjectName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetTransformationGroupForObject", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(ObjectName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static FName GetTransformationCategory(FName& ObjectName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetTransformationCategory", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ObjectName, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static void GetTransfigurationItemsFromLockID(FName LockId, TArray<FName>& ItemNames, TArray<FName>& ItemCategories)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetTransfigurationItemsFromLockID", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(LockId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemNames, TArray<FName>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemCategories, TArray<FName>, 0x18)
        }
        static void GetTransfigurationItemFromLockID(FName LockId, bool& bUniqueItemFound, FName& ItemName, FName& ItemCategory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetTransfigurationItemFromLockID", 28)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(LockId, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bUniqueItemFound, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemName, FName, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemCategory, FName, 0x14)
        }
        static FTransfigSlotPool GetTransfigSlotPoolFromObjectCategory(FName CategoryName, bool& bOutPoolExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetTransfigSlotPoolFromObjectCategory", 120)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutPoolExists, bool, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FTransfigSlotPool, 0x10)
        }
        static FTransfigSlotPool GetTransfigSlotPoolFromClassName(FName ObjectClass, bool& bOutPoolExists)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetTransfigSlotPoolFromClassName", 120)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(ObjectClass, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutPoolExists, bool, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FTransfigSlotPool, 0x10)
        }
        static FName GetObjectTransfigSlotIDFromActor(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetObjectTransfigSlotIDFromActor", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static int32 GetObjectCostConjurationBudgetFromActor(AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetObjectCostConjurationBudgetFromActor", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static int32 GetObjectCostConjurationBudget(FName CategoryName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetObjectCostConjurationBudget", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static void GetNumExpansions(EConjurationContext InContext, int32& OutNumAvailableExpansions, int32& OutNumTotalExpansions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetNumExpansions", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(InContext, EConjurationContext, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNumAvailableExpansions, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNumTotalExpansions, int32, 0x8)
        }
        static FName GetLockIDForObject(FName inObjectName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetLockIDForObject", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(inObjectName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        static int32 GetLevelConjurationBudget(EConjurationContext Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetLevelConjurationBudget", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(Context, EConjurationContext, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static EConjurationContext GetConjurationContext()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetConjurationContext", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EConjurationContext, 0x0)
        }
        static TArray<FName> GetConjurationCategoriesFromStatsCategory(FName InStatsCategory, bool bIgnoreEmptyCategories)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetConjurationCategoriesFromStatsCategory", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(InStatsCategory, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIgnoreEmptyCategories, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x10)
        }
        static void GetConjurationBudgetPerExpansion(EConjurationContext InContext, float& OutMainExpansionBudget, float& OutBudgetPerUnlockableExpansion)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetConjurationBudgetPerExpansion", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(InContext, EConjurationContext, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutMainExpansionBudget, float, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutBudgetPerUnlockableExpansion, float, 0x8)
        }
        static int32 GetConjurationBudgetCurrentlyUsed(EConjurationContext Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetConjurationBudgetCurrentlyUsed", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(Context, EConjurationContext, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static TArray<FName> GetAllTransfigurationLocks(bool bIncludeAlreadyUnlocked)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetAllTransfigurationLocks", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(bIncludeAlreadyUnlocked, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x8)
        }
        static TArray<FName> GetAllTransfigurationCategories()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:GetAllTransfigurationCategories", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        static bool DoesTransfigurationObjectExist(int32 ObjectUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:DoesTransfigurationObjectExist", 5)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(ObjectUID, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        static void ColorObject(AActor* InActor, FName InColorID, bool bShowEffect)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:ColorObject", 17)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InColorID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bShowEffect, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool BP_IsColovariaCacheRequiredQueueEmpty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:BP_IsColovariaCacheRequiredQueueEmpty", 1)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static TArray<FTransfigurationResource> BP_GetResourcesRequiredForCategory(FName CategoryName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:BP_GetResourcesRequiredForCategory", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(CategoryName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FTransfigurationResource>, 0x8)
        }
        static TArray<FTransfigurationResource> BP_GetResourcesRequired(FName TypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:BP_GetResourcesRequired", 24)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TransfigurationManager")
            UE_COPY_PROPERTY_CUSTOM(TypeID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FTransfigurationResource>, 0x8)
        }
        ESpawnAllowedResponse AllowSpawn(FString& InItemID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TransfigurationManager:AllowSpawn", 26)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(inIsPersistent, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESpawnAllowedResponse, 0x19)
        }
    };


}
