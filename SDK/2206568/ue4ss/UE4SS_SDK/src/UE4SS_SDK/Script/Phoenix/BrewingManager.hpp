#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/GameplayMods/GameplayProperty_Float.hpp>
#include <UE4SS_SDK/Script/Phoenix/BrewingRecipe.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UBrewingManager;
    class UBrewingSiteState;

    // Super Size: 0x28
    // Size: 0x180 (unaligned: 0x180, alignment: 0x8)
    class RC_UE4SS_SDK_API UBrewingManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x68]{}; // 0x28
        FGameplayProperty_Float BrewTimeMultiplier{}; // 0x90
        uint8 padding_2[0x10]{}; // 0x120
        TMap<uint32, UBrewingSiteState*> ActiveBrewingSiteStates{}; // 0x130

        // Functions.
        void UnlockAllPotionRecipes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingManager:UnlockAllPotionRecipes", 0)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingManager:OnNewGame", 0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingManager:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        float GetBrewTimeMultiplier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingManager:GetBrewTimeMultiplier", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TArray<FName> GetBrewingUICategories()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingManager:GetBrewingUICategories", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        void GetBrewingRecipes(TArray<FBrewingRecipe>& AvailableRecipes, TArray<FBrewingRecipe>& LockedRecipes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingManager:GetBrewingRecipes", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AvailableRecipes, TArray<FBrewingRecipe>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(LockedRecipes, TArray<FBrewingRecipe>, 0x10)
        }
        void GetAllPotions(int32 AmountToGrant)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingManager:GetAllPotions", 4)
            UE_COPY_PROPERTY_CUSTOM(AmountToGrant, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetAllPotionIngredients(int32 AmountToGrant)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingManager:GetAllPotionIngredients", 4)
            UE_COPY_PROPERTY_CUSTOM(AmountToGrant, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        static UBrewingManager* BP_Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingManager:BP_Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BrewingManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UBrewingManager*, 0x0)
        }
        static bool AreOwnedIngredientsEnough(FBrewingRecipe& BrewingRecipe)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingManager:AreOwnedIngredientsEnough", 65)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__BrewingManager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BrewingRecipe, FBrewingRecipe, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
    };


}
