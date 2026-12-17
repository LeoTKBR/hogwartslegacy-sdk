#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UInventoryAbilityManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x28
        FName PolyJuiceCharacter{}; // 0x78
        float CurrentEffectiveness{}; // 0x80
        uint8 padding_2[0xC]{}; // 0x84

        // Functions.
        void SetPolyJuiceCharacter(FName PolyJuiceCharacterName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryAbilityManager:SetPolyJuiceCharacter", 8)
            UE_COPY_PROPERTY_CUSTOM(PolyJuiceCharacterName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryAbilityManager:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryAbilityManager:OnGameToBeLoaded", 0)
            UE_CALL_FUNCTION()
        }
        FName GetPolyJuiceCharacter()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryAbilityManager:GetPolyJuiceCharacter", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        float GetItemeffectivenessMultiplier(AActor* OwnerActor, FName ItemName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryAbilityManager:GetItemeffectivenessMultiplier", 20)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        float GetCurrentEffectivenessMultiplier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryAbilityManager:GetCurrentEffectivenessMultiplier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void AddWellRestedToPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryAbilityManager:AddWellRestedToPlayer", 0)
            UE_CALL_FUNCTION()
        }
        void AddWellFedToPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryAbilityManager:AddWellFedToPlayer", 0)
            UE_CALL_FUNCTION()
        }
        void AddSocialNotorietyToPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryAbilityManager:AddSocialNotorietyToPlayer", 0)
            UE_CALL_FUNCTION()
        }
        void AddSocialInfamousToPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryAbilityManager:AddSocialInfamousToPlayer", 0)
            UE_CALL_FUNCTION()
        }
        void AddPermenantWellRestedToPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryAbilityManager:AddPermenantWellRestedToPlayer", 0)
            UE_CALL_FUNCTION()
        }
        void AddPermenantWellFedToPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryAbilityManager:AddPermenantWellFedToPlayer", 0)
            UE_CALL_FUNCTION()
        }
        void AddOrRefreshAbility(AActor* OwnerActor, FName ItemName, FName Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryAbilityManager:AddOrRefreshAbility", 24)
            UE_COPY_PROPERTY_CUSTOM(OwnerActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        void AddHouseLeaderToPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryAbilityManager:AddHouseLeaderToPlayer", 0)
            UE_CALL_FUNCTION()
        }
    };


}
