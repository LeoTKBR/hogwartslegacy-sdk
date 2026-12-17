#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/GameScheduler/TimeEvent.hpp>
#include <UE4SS_SDK/Script/GameplayMods/GameplayProperty_Float.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESanctuaryIdentity.hpp>
#include <UE4SS_SDK/Script/Phoenix/SanctuaryExpansionDefinition.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ASanctuaryItemGenerator;
    class UObject;
    class USanctuaryExpansionManager;
    class USanctuaryManager;

    // Super Size: 0x28
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API USanctuaryManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x28
        USanctuaryExpansionManager* ExpansionManager{}; // 0x48
        uint8 padding_2[0x168]{}; // 0x50
        FGameplayProperty_Float GeneratorTimeMultiplier{}; // 0x1B8
        uint8 padding_3[0x18]{}; // 0x248

        // Functions.
        void SetInitialSanctuaryCustomizationChoice(UObject* WorldContextObject, FString& InChoice)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:SetInitialSanctuaryCustomizationChoice", 24)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InChoice, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCustomNameForChest(int32 ObjectUID, FString& NewName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:SetCustomNameForChest", 24)
            UE_COPY_PROPERTY_CUSTOM(ObjectUID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewName, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void RemoveCreatureToyFromBiome(AActor* ToyActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:RemoveCreatureToyFromBiome", 8)
            UE_COPY_PROPERTY_CUSTOM(ToyActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnToyChestEndPlay(AActor* ToyChestActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:OnToyChestEndPlay", 8)
            UE_COPY_PROPERTY_CUSTOM(ToyChestActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnToyChestBeginPlay(AActor* ToyChestActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:OnToyChestBeginPlay", 8)
            UE_COPY_PROPERTY_CUSTOM(ToyChestActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnStartNewInterval(FTimeEvent& InTimeEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:OnStartNewInterval", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTimeEvent, FTimeEvent, 0x0)
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnSanctuaryItemGeneratorFinished(FTimeEvent& InTimeEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:OnSanctuaryItemGeneratorFinished", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTimeEvent, FTimeEvent, 0x0)
        }
        void OnNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:OnNewGame", 0)
            UE_CALL_FUNCTION()
        }
        FTimespan GetSanctuaryItemGeneratorTimeRemaining(ASanctuaryItemGenerator* ItemGenerator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:GetSanctuaryItemGeneratorTimeRemaining", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemGenerator, ASanctuaryItemGenerator*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x8)
        }
        float GetSanctuaryItemGeneratorProgress(ASanctuaryItemGenerator* ItemGenerator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:GetSanctuaryItemGeneratorProgress", 12)
            UE_COPY_PROPERTY_CUSTOM(ItemGenerator, ASanctuaryItemGenerator*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        void GetSanctuaryItemGeneratorItemHeld(ASanctuaryItemGenerator* ItemGenerator, FName& OutItemHeld, int32& OutQuantity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:GetSanctuaryItemGeneratorItemHeld", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemGenerator, ASanctuaryItemGenerator*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutItemHeld, FName, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutQuantity, int32, 0x10)
        }
        FName GetSanctuaryItemGeneratorGuaranteedOutputItem(ASanctuaryItemGenerator* ItemGenerator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:GetSanctuaryItemGeneratorGuaranteedOutputItem", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemGenerator, ASanctuaryItemGenerator*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        TArray<FSanctuaryExpansionDefinition> GetSanctuaryExpansions(FName AreaID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:GetSanctuaryExpansions", 24)
            UE_COPY_PROPERTY_CUSTOM(AreaID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FSanctuaryExpansionDefinition>, 0x8)
        }
        FName GetNurturingSpaceIDFromBiomeLevel(FString& LevelPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:GetNurturingSpaceIDFromBiomeLevel", 24)
            UE_COPY_PROPERTY_CUSTOM(LevelPath, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        FName GetNurturingSpaceIDFromBiomeID(FName BiomeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:GetNurturingSpaceIDFromBiomeID", 16)
            UE_COPY_PROPERTY_CUSTOM(BiomeID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        void GetNurtureSpacesContainingCreatures(bool bIncludeInventory, bool bIncludeSanctuaryBiomes, bool bIncludeOther, TSet<FName>& OutNurtureSpaceIDs)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:GetNurtureSpacesContainingCreatures", 88)
            UE_COPY_PROPERTY_CUSTOM(bIncludeInventory, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeSanctuaryBiomes, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bIncludeOther, bool, 0x2)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutNurtureSpaceIDs, TSet<FName>, 0x8)
        }
        ESanctuaryIdentity GetInitialSanctuaryLightingIdentity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:GetInitialSanctuaryLightingIdentity", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ESanctuaryIdentity, 0x0)
        }
        USanctuaryExpansionManager* GetExpansionManager()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:GetExpansionManager", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USanctuaryExpansionManager*, 0x0)
        }
        FString GetCustomNameForChest(int32 ObjectUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:GetCustomNameForChest", 24)
            UE_COPY_PROPERTY_CUSTOM(ObjectUID, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        FName GetBiomeIDFromNurturingSpaceID(FName NurturingSpaceID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:GetBiomeIDFromNurturingSpaceID", 16)
            UE_COPY_PROPERTY_CUSTOM(NurturingSpaceID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        FName GetBiomeIDFromLevel(FString& LevelPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:GetBiomeIDFromLevel", 24)
            UE_COPY_PROPERTY_CUSTOM(LevelPath, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x10)
        }
        static USanctuaryManager* Get(bool bCreateIfNull)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:Get", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SanctuaryManager")
            UE_COPY_PROPERTY_CUSTOM(bCreateIfNull, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USanctuaryManager*, 0x8)
        }
        void AddCreatureToyToBiome(AActor* ToyActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryManager:AddCreatureToyToBiome", 8)
            UE_COPY_PROPERTY_CUSTOM(ToyActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
