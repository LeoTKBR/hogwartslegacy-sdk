#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Timespan.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBrewingState.hpp>
#include <UE4SS_SDK/Script/Phoenix/RecipeIngredient.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBrewingSiteState : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0xA0]{}; // 0x28

        // Functions.
        void InstantlyCompleteBrewing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSiteState:InstantlyCompleteBrewing", 0)
            UE_CALL_FUNCTION()
        }
        int32 GetUncollectedYield()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSiteState:GetUncollectedYield", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetRecipeYield()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSiteState:GetRecipeYield", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        TArray<FRecipeIngredient> GetRecipeIngredients()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSiteState:GetRecipeIngredients", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FRecipeIngredient>, 0x0)
        }
        FName GetPotionID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSiteState:GetPotionID", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        FName GetOutputItemID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSiteState:GetOutputItemID", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        bool GetIsInSanctuary()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSiteState:GetIsInSanctuary", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetHasInventorySpaceToCollectPotion(FName CollectorID, int32& OutYieldLeft)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSiteState:GetHasInventorySpaceToCollectPotion", 13)
            UE_COPY_PROPERTY_CUSTOM(CollectorID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutYieldLeft, int32, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        FTimespan GetBrewingTimeRemaining()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSiteState:GetBrewingTimeRemaining", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTimespan, 0x0)
        }
        EBrewingState GetBrewingState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSiteState:GetBrewingState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EBrewingState, 0x0)
        }
        float GetBrewingProgressRatio()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BrewingSiteState:GetBrewingProgressRatio", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
