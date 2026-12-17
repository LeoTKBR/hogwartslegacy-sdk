#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/DbAssetMapper/ESpawnAllowedResponse.hpp>
#include <UE4SS_SDK/Script/Engine/ESpawnActorCollisionHandlingMethod.hpp>
#include <UE4SS_SDK/Script/GameplayMods/GameplayProperty_Float.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreatureInteraction.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhxDbRegistryTypeManager.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Player;
    class ACreaturePen;
    class UCreatureDefinition;
    class UCreatureFeedingStationState;
    class UCreatureManager;
    class UCreatureScalabilityManager;
    class UCreatureState;
    class ULevel;
    class UObject;
    class UWorld;

    // Super Size: 0xA8
    // Size: 0x790 (unaligned: 0x790, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureManager : public WSDK::UPhxDbRegistryTypeManager
    {
    public:
        // Properties.
        uint8 padding_1[0x1A8]{}; // 0xA8
        TMap<int32, UCreatureState*> CreatureStates{}; // 0x250
        TMap<FName, UCreatureDefinition*> CreatureDefinitions{}; // 0x2A0
        uint8 padding_2[0x100]{}; // 0x2F0
        UCreatureScalabilityManager* CreatureScalabilityManager{}; // 0x3F0
        TMap<uint32, UCreatureFeedingStationState*> FeedingStationStates{}; // 0x3F8
        FGameplayProperty_Float ByproductProductionTimeMultiplier{}; // 0x448
        FGameplayProperty_Float RareVariationSpawnMultiplier{}; // 0x4D8
        FGameplayProperty_Float BreedRareVariationChanceMultiplier{}; // 0x568
        TArray<UObject*> PreLoadedAssets{}; // 0x5F8
        uint8 padding_3[0x188]{}; // 0x608

        // Functions.
        void UpdateCreatureName(UCreatureState* CreatureState, FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:UpdateCreatureName", 24)
            UE_COPY_PROPERTY_CUSTOM(CreatureState, UCreatureState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void UnlockAllCreatureToys()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:UnlockAllCreatureToys", 0)
            UE_CALL_FUNCTION()
        }
        void TeleportCreatureActorsToPen(ACreaturePen* PenActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:TeleportCreatureActorsToPen", 8)
            UE_COPY_PROPERTY_CUSTOM(PenActor, ACreaturePen*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SummonCreature(UCreatureState* InCreatureState, ABiped_Player* InSummoningPlayer, FString& OutErrorKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:SummonCreature", 33)
            UE_COPY_PROPERTY_CUSTOM(InCreatureState, UCreatureState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSummoningPlayer, ABiped_Player*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutErrorKey, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        AActor* SpawnStart(UWorld* InWorld, FTransform& InSpawnTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool bInIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionHandlingMethod, ULevel* InOverrideLevel, UObject* InParentContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:SpawnStart", 120)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x50)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x54)
            UE_COPY_PROPERTY_CUSTOM(bInIsPersistent, bool, 0x58)
            UE_COPY_PROPERTY_CUSTOM(InCollisionHandlingMethod, ESpawnActorCollisionHandlingMethod, 0x59)
            UE_COPY_PROPERTY_CUSTOM(InOverrideLevel, ULevel*, 0x60)
            UE_COPY_PROPERTY_CUSTOM(InParentContainer, UObject*, 0x68)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSpawnTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x70)
        }
        AActor* SpawnShell(UWorld* InWorld, FTransform& InSpawnTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool bInIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, ULevel* InOverrideLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:SpawnShell", 112)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x40)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x50)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x54)
            UE_COPY_PROPERTY_CUSTOM(bInIsPersistent, bool, 0x58)
            UE_COPY_PROPERTY_CUSTOM(InCollisionMethod, ESpawnActorCollisionHandlingMethod, 0x59)
            UE_COPY_PROPERTY_CUSTOM(InOverrideLevel, ULevel*, 0x60)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InSpawnTransform, FTransform, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x68)
        }
        AActor* SpawnFinalize(UWorld* InWorld, AActor* SpawnedActor, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:SpawnFinalize", 48)
            UE_COPY_PROPERTY_CUSTOM(InWorld, UWorld*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SpawnedActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InRegistryID, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x28)
        }
        AActor* Spawn(UWorld* InWorld, FTransform& InSpawnTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool bInIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, ULevel* InOverrideLevel, UObject* InParentContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:Spawn", 120)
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
        static TArray<UCreatureState*> SortCreaturesByHappiness(TArray<UCreatureState*> Creatures)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:SortCreaturesByHappiness", 32)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CreatureManager")
            UE_COPY_PROPERTY_CUSTOM(Creatures, TArray<UCreatureState*>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UCreatureState*>, 0x10)
        }
        void SetCreatureInspectedByPlayerUID(int32 InCreatureUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:SetCreatureInspectedByPlayerUID", 4)
            UE_COPY_PROPERTY_CUSTOM(InCreatureUID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ScrapCreature(int32 InCreatureUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:ScrapCreature", 4)
            UE_COPY_PROPERTY_CUSTOM(InCreatureUID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SaveData(FString& InItemID, AActor* TargetActor, uint32 inParentUID, uint32 inOverrideUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:SaveData", 32)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x1C)
            UE_CALL_FUNCTION()
        }
        void SaveCreatureUID(FString& InSaveID, int32 InUIDToSave)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:SaveCreatureUID", 20)
            UE_COPY_PROPERTY_CUSTOM(InSaveID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InUIDToSave, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void RestoreData(FString& InItemID, AActor* TargetActor, uint32 inParentUID, uint32 inOverrideUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:RestoreData", 32)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x1C)
            UE_CALL_FUNCTION()
        }
        void RemoveSavedCreature(FString& InSaveID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:RemoveSavedCreature", 16)
            UE_COPY_PROPERTY_CUSTOM(InSaveID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveCreatureFromInventory(int32 InCreatureUID, bool bInRemovedByMission, bool bInSuppressHUDNotification)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:RemoveCreatureFromInventory", 6)
            UE_COPY_PROPERTY_CUSTOM(InCreatureUID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInRemovedByMission, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bInSuppressHUDNotification, bool, 0x5)
            UE_CALL_FUNCTION()
        }
        void ReleaseCreatureToNurturingSpace(int32 InCreatureUID, FName InNurturingSpaceID, ABiped_Player* InReleasingPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:ReleaseCreatureToNurturingSpace", 24)
            UE_COPY_PROPERTY_CUSTOM(InCreatureUID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNurturingSpaceID, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InReleasingPlayer, ABiped_Player*, 0x10)
            UE_CALL_FUNCTION()
        }
        UCreatureState* RegisterCapturedCreature(FName InTypeID, bool bInIsMale, FName InColorVariation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:RegisterCapturedCreature", 32)
            UE_COPY_PROPERTY_CUSTOM(InTypeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInIsMale, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InColorVariation, FName, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCreatureState*, 0x18)
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:OnNewGame", 0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        void OnCreatureInteractedWith(AActor* InCreature, ECreatureInteraction InInteractionType, FName InKnowledgeGainedActor, FName InActorInteractedWithTypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:OnCreatureInteractedWith", 28)
            UE_COPY_PROPERTY_CUSTOM(InCreature, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInteractionType, ECreatureInteraction, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InKnowledgeGainedActor, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InActorInteractedWithTypeID, FName, 0x14)
            UE_CALL_FUNCTION()
        }
        bool IsPenOccupied(int32 PenUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:IsPenOccupied", 5)
            UE_COPY_PROPERTY_CUSTOM(PenUID, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsCreatureInInventory(int32 InCreatureUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:IsCreatureInInventory", 5)
            UE_COPY_PROPERTY_CUSTOM(InCreatureUID, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool HasCapturedCreatureInventoryEnoughSpace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:HasCapturedCreatureInventoryEnoughSpace", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShellSpawnPath(FString& InItemID, FSoftObjectPath& OutPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetShellSpawnPath", 41)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPath, FSoftObjectPath, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        UCreatureState* GetSavedCreature(FString& InSaveID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetSavedCreature", 24)
            UE_COPY_PROPERTY_CUSTOM(InSaveID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCreatureState*, 0x10)
        }
        int32 GetRandomCreatureUIDFromInventory(FName InCreatureTypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetRandomCreatureUIDFromInventory", 12)
            UE_COPY_PROPERTY_CUSTOM(InCreatureTypeID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        UCreatureState* GetOffspringCreatureInPen(int32 PenUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetOffspringCreatureInPen", 16)
            UE_COPY_PROPERTY_CUSTOM(PenUID, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCreatureState*, 0x8)
        }
        int32 GetNumberOfBreedableCreaturesOfTypeInNurtureSpace(FName TypeID, FName NurturingSpaceID, bool bIncludeMale, bool bIncludeFemale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetNumberOfBreedableCreaturesOfTypeInNurtureSpace", 24)
            UE_COPY_PROPERTY_CUSTOM(TypeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NurturingSpaceID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIncludeMale, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bIncludeFemale, bool, 0x11)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        UCreatureState* GetMotherCreatureInPen(int32 PenUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetMotherCreatureInPen", 16)
            UE_COPY_PROPERTY_CUSTOM(PenUID, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCreatureState*, 0x8)
        }
        int32 GetMaxNumSpeciesInNurturingSpace(FName InNurturingSpaceID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetMaxNumSpeciesInNurturingSpace", 12)
            UE_COPY_PROPERTY_CUSTOM(InNurturingSpaceID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 GetMaxNumCreaturesInNurturingSpace(FName InNurturingSpaceID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetMaxNumCreaturesInNurturingSpace", 12)
            UE_COPY_PROPERTY_CUSTOM(InNurturingSpaceID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 GetMaxCreatureTierInNurturingSpace(FName InNurturingSpaceID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetMaxCreatureTierInNurturingSpace", 12)
            UE_COPY_PROPERTY_CUSTOM(InNurturingSpaceID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        float GetHealth(FString& InItemID, uint32 inParentUID, uint32 inOverrideUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetHealth", 28)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        TArray<UCreatureState*> GetHappyCreaturesInSanctuary()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetHappyCreaturesInSanctuary", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UCreatureState*>, 0x0)
        }
        float GetDeathTimeoutPercentage(FString& InCreatureID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetDeathTimeoutPercentage", 20)
            UE_COPY_PROPERTY_CUSTOM(InCreatureID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        FName GetCurrentCreatureNurturingSpaceID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetCurrentCreatureNurturingSpaceID", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        static int32 GetCreatureUIDFromVariationName(FName InUIDName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetCreatureUIDFromVariationName", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CreatureManager")
            UE_COPY_PROPERTY_CUSTOM(InUIDName, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 GetCreatureInspectedByPlayerUID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetCreatureInspectedByPlayerUID", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetCreatureEconomyValue(FName InCreatureUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetCreatureEconomyValue", 12)
            UE_COPY_PROPERTY_CUSTOM(InCreatureUID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        TArray<UCreatureState*> GetCapturedCreatureStatesOfType(FName InAdultTypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetCapturedCreatureStatesOfType", 24)
            UE_COPY_PROPERTY_CUSTOM(InAdultTypeID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UCreatureState*>, 0x8)
        }
        TArray<int32> GetCapturedCreaturesOfType(FName InTypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetCapturedCreaturesOfType", 24)
            UE_COPY_PROPERTY_CUSTOM(InTypeID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<int32>, 0x8)
        }
        int32 GetCapturedCreatureInventorySize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetCapturedCreatureInventorySize", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetByproductProductionTimeModifier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetByproductProductionTimeModifier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TMap<FName, int32> GetAllCreatureSpeciesInNurturingSpace(FName InNurturingSpaceID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetAllCreatureSpeciesInNurturingSpace", 88)
            UE_COPY_PROPERTY_CUSTOM(InNurturingSpaceID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, FName, int32), 0x8)
        }
        TArray<UCreatureState*> GetAllCreaturesInNurturingSpace(FName InNurturingSpaceID, bool bIncludeUnbornCreatures, bool bIncludeEggs, bool bSortByTimeInNurturingSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetAllCreaturesInNurturingSpace", 32)
            UE_COPY_PROPERTY_CUSTOM(InNurturingSpaceID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeUnbornCreatures, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIncludeEggs, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(bSortByTimeInNurturingSpace, bool, 0xA)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UCreatureState*>, 0x10)
        }
        TArray<UCreatureDefinition*> GetAllCreatureDefinitions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetAllCreatureDefinitions", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UCreatureDefinition*>, 0x0)
        }
        void GetAllCreatureByproducts(int32 AmountToGrant)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetAllCreatureByproducts", 4)
            UE_COPY_PROPERTY_CUSTOM(AmountToGrant, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        TArray<FName> GetAllColorVariationsForCreature(FName InTypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:GetAllColorVariationsForCreature", 24)
            UE_COPY_PROPERTY_CUSTOM(InTypeID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x8)
        }
        static UCreatureManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__CreatureManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCreatureManager*, 0x0)
        }
        AActor* FindCreatureActorByUID(int32 InCreatureUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:FindCreatureActorByUID", 16)
            UE_COPY_PROPERTY_CUSTOM(InCreatureUID, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x8)
        }
        void CreatureStateBackup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureStateBackup", 0)
            UE_CALL_FUNCTION()
        }
        void CreatureSpawnWildMany(FName TypeID, int32 Count)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureSpawnWildMany", 12)
            UE_COPY_PROPERTY_CUSTOM(TypeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void CreatureSpawnWild(FName TypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureSpawnWild", 8)
            UE_COPY_PROPERTY_CUSTOM(TypeID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreatureSpawnMany(FName TypeID, int32 Count)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureSpawnMany", 12)
            UE_COPY_PROPERTY_CUSTOM(TypeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void CreatureSpawn(FName TypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureSpawn", 8)
            UE_COPY_PROPERTY_CUSTOM(TypeID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreatureSimulateCapturePregnant(FName TypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureSimulateCapturePregnant", 8)
            UE_COPY_PROPERTY_CUSTOM(TypeID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreatureSimulateCapture(FName TypeID, bool bIsMale, FName ColorVariation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureSimulateCapture", 20)
            UE_COPY_PROPERTY_CUSTOM(TypeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsMale, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ColorVariation, FName, 0xC)
            UE_CALL_FUNCTION()
        }
        void CreatureSimulateBreeding(FName TypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureSimulateBreeding", 8)
            UE_COPY_PROPERTY_CUSTOM(TypeID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreatureResetAllNeeds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureResetAllNeeds", 0)
            UE_CALL_FUNCTION()
        }
        void CreatureRemoveAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureRemoveAll", 0)
            UE_CALL_FUNCTION()
        }
        void CreatureRegisterAllCreaturesInLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureRegisterAllCreaturesInLevel", 0)
            UE_CALL_FUNCTION()
        }
        void CreaturePetNearest()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreaturePetNearest", 0)
            UE_CALL_FUNCTION()
        }
        void CreatureMeetAllNeeds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureMeetAllNeeds", 0)
            UE_CALL_FUNCTION()
        }
        void CreatureFeedNearest()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureFeedNearest", 0)
            UE_CALL_FUNCTION()
        }
        void CreatureClearCapturedInventory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureClearCapturedInventory", 0)
            UE_CALL_FUNCTION()
        }
        void CreatureAdvancedSpawn(FName TypeID, bool bIsMale, FName ColorVariation, float ScaleVariation, FString& CreatureName, int32 BreedingGeneration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureAdvancedSpawn", 44)
            UE_COPY_PROPERTY_CUSTOM(TypeID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsMale, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ColorVariation, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ScaleVariation, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(CreatureName, FString, 0x18)
            UE_COPY_PROPERTY_CUSTOM(BreedingGeneration, int32, 0x28)
            UE_CALL_FUNCTION()
        }
        void CreatureAddToBiomeIfNeeded(FName InCreatureType, FName InBiomeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureAddToBiomeIfNeeded", 16)
            UE_COPY_PROPERTY_CUSTOM(InCreatureType, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBiomeID, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void CreatureAddNamedToInventory(FName NamedCreatureID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureAddNamedToInventory", 8)
            UE_COPY_PROPERTY_CUSTOM(NamedCreatureID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreatureAddHappinessToAll(float Amount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CreatureAddHappinessToAll", 4)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void CaptureCreature(int32 InCreatureUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CaptureCreature", 4)
            UE_COPY_PROPERTY_CUSTOM(InCreatureUID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        bool CanReleaseCreatureToNurturingSpace(UCreatureState* InCreatureState, FName InNurturingSpaceID, ABiped_Player* InReleasingPlayer, FString& OutErrorKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CanReleaseCreatureToNurturingSpace", 41)
            UE_COPY_PROPERTY_CUSTOM(InCreatureState, UCreatureState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNurturingSpaceID, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InReleasingPlayer, ABiped_Player*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutErrorKey, FString, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        bool CanCreaturePairBreed(int32 InCreatureA, int32 InCreatureB, FString& CreatureAErrorMsg, FString& CreatureBErrorMsg)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:CanCreaturePairBreed", 41)
            UE_COPY_PROPERTY_CUSTOM(InCreatureA, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InCreatureB, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CreatureAErrorMsg, FString, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(CreatureBErrorMsg, FString, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void BreedCreatures(UCreatureState* MotherState, UCreatureState* FatherState, ACreaturePen* CreaturePen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:BreedCreatures", 24)
            UE_COPY_PROPERTY_CUSTOM(MotherState, UCreatureState*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FatherState, UCreatureState*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CreaturePen, ACreaturePen*, 0x10)
            UE_CALL_FUNCTION()
        }
        void BP_ScrapCreatureByFName(FName InCreatureUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:BP_ScrapCreatureByFName", 8)
            UE_COPY_PROPERTY_CUSTOM(InCreatureUID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        UCreatureState* BP_GetCreatureStateByUID(int32 InCreatureUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:BP_GetCreatureStateByUID", 16)
            UE_COPY_PROPERTY_CUSTOM(InCreatureUID, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCreatureState*, 0x8)
        }
        UCreatureState* BP_GetCreatureStateByFName(FName InCreatureUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:BP_GetCreatureStateByFName", 16)
            UE_COPY_PROPERTY_CUSTOM(InCreatureUID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCreatureState*, 0x8)
        }
        UCreatureState* BP_GetCreatureStateByActor(AActor* InCreature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:BP_GetCreatureStateByActor", 16)
            UE_COPY_PROPERTY_CUSTOM(InCreature, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCreatureState*, 0x8)
        }
        UCreatureDefinition* BP_GetCreatureDefinitionForActor(AActor* InCreature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:BP_GetCreatureDefinitionForActor", 16)
            UE_COPY_PROPERTY_CUSTOM(InCreature, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCreatureDefinition*, 0x8)
        }
        UCreatureDefinition* BP_GetCreatureDefinitionByType(FName InTypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:BP_GetCreatureDefinitionByType", 16)
            UE_COPY_PROPERTY_CUSTOM(InTypeID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCreatureDefinition*, 0x8)
        }
        void BeginCreatureGrowUp(AActor* InCreature)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:BeginCreatureGrowUp", 8)
            UE_COPY_PROPERTY_CUSTOM(InCreature, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool AllowsSplitFrameDeferredSpawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:AllowsSplitFrameDeferredSpawn", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        ESpawnAllowedResponse AllowSpawn(FString& InItemID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreatureManager:AllowSpawn", 26)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(inIsPersistent, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESpawnAllowedResponse, 0x19)
        }
    };


}
