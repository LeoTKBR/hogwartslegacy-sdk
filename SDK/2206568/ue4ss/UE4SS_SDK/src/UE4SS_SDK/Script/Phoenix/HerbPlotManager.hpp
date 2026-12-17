#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/DbAssetMapper/ESpawnAllowedResponse.hpp>
#include <UE4SS_SDK/Script/Engine/ESpawnActorCollisionHandlingMethod.hpp>
#include <UE4SS_SDK/Script/GameplayMods/GameplayProperty_Float.hpp>
#include <UE4SS_SDK/Script/Phoenix/FertilizerEffect.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhxDbRegistryTypeManager.hpp>
#include <UE4SS_SDK/Script/Phoenix/PlantDefinition.hpp>
#include <UE4SS_SDK/Script/Phoenix/SeedInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class AHerbPlot;
    class UHerbPlotManager;
    class UHerbPlotState;
    class ULevel;
    class UObject;
    class UWorld;

    // Super Size: 0xA8
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API UHerbPlotManager : public WSDK::UPhxDbRegistryTypeManager
    {
    public:
        // Properties.
        uint8 padding_1[0x158]{}; // 0xA8
        TMap<uint32, UHerbPlotState*> HerbPlotStates{}; // 0x200
        FGameplayProperty_Float GrowthTimeMultiplier{}; // 0x250
        uint8 padding_2[0x98]{}; // 0x2E0

        // Functions.
        AActor* SpawnShell(UWorld* InWorld, FTransform& InSpawnTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool bInIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, ULevel* InOverrideLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:SpawnShell", 112)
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
        AActor* Spawn(UWorld* InWorld, FTransform& InSpawnTransform, FString& InRegistryID, uint32 inParentUID, uint32 inOverrideUID, bool bInIsPersistent, ESpawnActorCollisionHandlingMethod InCollisionMethod, ULevel* InOverrideLevel, UObject* InParentContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:Spawn", 120)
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
        void SaveData(FString& InItemID, AActor* TargetActor, uint32 inParentUID, uint32 inOverrideUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:SaveData", 32)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x1C)
            UE_CALL_FUNCTION()
        }
        void ResetHarvestPlantCounts()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:ResetHarvestPlantCounts", 0)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:OnNewGame", 0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        static void GetOwnedSeeds(TArray<FSeedInfo>& OwnedSeeds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:GetOwnedSeeds", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__HerbPlotManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OwnedSeeds, TArray<FSeedInfo>, 0x0)
        }
        float GetGrowthTimeMultiplier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:GetGrowthTimeMultiplier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static FFertilizerEffect GetFertilizerEffectStatic(FName FertilizerID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:GetFertilizerEffectStatic", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__HerbPlotManager")
            UE_COPY_PROPERTY_CUSTOM(FertilizerID, FName, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FFertilizerEffect, 0x8)
        }
        TArray<FName> GetAllPlantNames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:GetAllPlantNames", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        void GetAllHerbologySeeds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:GetAllHerbologySeeds", 0)
            UE_CALL_FUNCTION()
        }
        void GetAllHerbologyByproducts(int32 AmountToGrant)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:GetAllHerbologyByproducts", 4)
            UE_COPY_PROPERTY_CUSTOM(AmountToGrant, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool DoesSeedFitInPlot(FSeedInfo& SeedInfo, AHerbPlot* HerbPlot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:DoesSeedFitInPlot", 57)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__HerbPlotManager")
            UE_COPY_PROPERTY_CUSTOM(HerbPlot, AHerbPlot*, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SeedInfo, FSeedInfo, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        FPlantDefinition BP_GetPlantDefinition(FName PlantID, bool& DefinitionFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:BP_GetPlantDefinition", 80)
            UE_COPY_PROPERTY_CUSTOM(PlantID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DefinitionFound, bool, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FPlantDefinition, 0xC)
        }
        static UHerbPlotManager* BP_Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:BP_Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__HerbPlotManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UHerbPlotManager*, 0x0)
        }
        ESpawnAllowedResponse AllowSpawn(FString& InItemID, uint32 inParentUID, uint32 inOverrideUID, bool inIsPersistent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HerbPlotManager:AllowSpawn", 26)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(inIsPersistent, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESpawnAllowedResponse, 0x19)
        }
    };


}
