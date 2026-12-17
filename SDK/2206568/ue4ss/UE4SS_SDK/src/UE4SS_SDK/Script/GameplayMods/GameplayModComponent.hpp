#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GameplayMods/ModEntry.hpp>
#include <UE4SS_SDK/Script/GameplayMods/PropertyList.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UGameplayPropertyMod;
    class UGameplayPropertyModGroup;
    class UObject;

    // Super Size: 0xD0
    // Size: 0x1A0 (unaligned: 0x1A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayModComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TArray<FModEntry> ModEntries{}; // 0xD0
        TArray<FModEntry> LocalModEntries{}; // 0xE0
        TArray<FModEntry> UnreplicatedModEntries{}; // 0xF0
        TMap<UObject*, FPropertyList> ModdableObjectProperties{}; // 0x100
        uint8 padding_1[0x50]{}; // 0x150

        // Functions.
        void SetModBlackboardValue(FGameplayTag& Tag, float Value, bool bForceRecomputeProperties)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:SetModBlackboardValue", 13)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bForceRecomputeProperties, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Tag, FGameplayTag, 0x0)
        }
        void ServerRemoveMod(UGameplayPropertyMod* InMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:ServerRemoveMod", 8)
            UE_COPY_PROPERTY_CUSTOM(InMod, UGameplayPropertyMod*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServerRemoveGroup(UGameplayPropertyModGroup* InModGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:ServerRemoveGroup", 8)
            UE_COPY_PROPERTY_CUSTOM(InModGroup, UGameplayPropertyModGroup*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServerAddMod(UGameplayPropertyMod* InMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:ServerAddMod", 8)
            UE_COPY_PROPERTY_CUSTOM(InMod, UGameplayPropertyMod*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ServerAddGroup(UGameplayPropertyModGroup* InModGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:ServerAddGroup", 8)
            UE_COPY_PROPERTY_CUSTOM(InModGroup, UGameplayPropertyModGroup*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveTargetModdable(UObject* InTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:RemoveTargetModdable", 8)
            UE_COPY_PROPERTY_CUSTOM(InTarget, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveModReplicated(UGameplayPropertyMod* InMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:RemoveModReplicated", 8)
            UE_COPY_PROPERTY_CUSTOM(InMod, UGameplayPropertyMod*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveMod(UGameplayPropertyMod* InMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:RemoveMod", 8)
            UE_COPY_PROPERTY_CUSTOM(InMod, UGameplayPropertyMod*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveGroupReplicated(UGameplayPropertyModGroup* InModGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:RemoveGroupReplicated", 8)
            UE_COPY_PROPERTY_CUSTOM(InModGroup, UGameplayPropertyModGroup*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveGroup(UGameplayPropertyModGroup* InModGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:RemoveGroup", 8)
            UE_COPY_PROPERTY_CUSTOM(InModGroup, UGameplayPropertyModGroup*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnRep_ModEntries()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:OnRep_ModEntries", 0)
            UE_CALL_FUNCTION()
        }
        bool GetModBlackboardValue(FGameplayTag& Tag, float& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:GetModBlackboardValue", 13)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Tag, FGameplayTag, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        void ExpungeTargetModdable(UObject* InTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:ExpungeTargetModdable", 8)
            UE_COPY_PROPERTY_CUSTOM(InTarget, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DelayedRemoveMod(UGameplayPropertyMod* InMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:DelayedRemoveMod", 8)
            UE_COPY_PROPERTY_CUSTOM(InMod, UGameplayPropertyMod*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientRemoveModManualReplication(UGameplayPropertyMod* InMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:ClientRemoveModManualReplication", 8)
            UE_COPY_PROPERTY_CUSTOM(InMod, UGameplayPropertyMod*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientRemoveGroupManualReplication(UGameplayPropertyModGroup* InModGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:ClientRemoveGroupManualReplication", 8)
            UE_COPY_PROPERTY_CUSTOM(InModGroup, UGameplayPropertyModGroup*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientAddModManualReplication(UGameplayPropertyMod* InMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:ClientAddModManualReplication", 8)
            UE_COPY_PROPERTY_CUSTOM(InMod, UGameplayPropertyMod*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClientAddGroupManualReplication(UGameplayPropertyModGroup* InModGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:ClientAddGroupManualReplication", 8)
            UE_COPY_PROPERTY_CUSTOM(InModGroup, UGameplayPropertyModGroup*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AutoDetectModdables()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:AutoDetectModdables", 0)
            UE_CALL_FUNCTION()
        }
        void AddTargetModdable(UObject* InTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:AddTargetModdable", 8)
            UE_COPY_PROPERTY_CUSTOM(InTarget, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddModReplicated(UGameplayPropertyMod* InMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:AddModReplicated", 8)
            UE_COPY_PROPERTY_CUSTOM(InMod, UGameplayPropertyMod*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddMod(UGameplayPropertyMod* InMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:AddMod", 8)
            UE_COPY_PROPERTY_CUSTOM(InMod, UGameplayPropertyMod*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddGroupReplicated(UGameplayPropertyModGroup* InModGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:AddGroupReplicated", 8)
            UE_COPY_PROPERTY_CUSTOM(InModGroup, UGameplayPropertyModGroup*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddGroup(UGameplayPropertyModGroup* InModGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayMods.GameplayModComponent:AddGroup", 8)
            UE_COPY_PROPERTY_CUSTOM(InModGroup, UGameplayPropertyModGroup*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
