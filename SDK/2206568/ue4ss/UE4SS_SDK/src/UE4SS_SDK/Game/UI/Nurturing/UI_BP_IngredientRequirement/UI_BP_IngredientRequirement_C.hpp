#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/Phoenix/RecipeIngredient.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UPhoenixTextBlock;

    // Super Size: 0x328
    // Size: 0x370 (unaligned: 0x370, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_IngredientRequirement_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UPhoenixTextBlock* CurrentCount{}; // 0x330
        UImage* ingredientIcon{}; // 0x338
        UPhoenixTextBlock* ItemName{}; // 0x340
        UPhoenixTextBlock* MaxCount{}; // 0x348
        UImage* Outline{}; // 0x350
        UPhoenixTextBlock* Slash{}; // 0x358
        FRecipeIngredient PreviewIngredients{}; // 0x360

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/UI_BP_IngredientRequirement.UI_BP_IngredientRequirement_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetInventoryCount(int32 Count, int32& NewCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/UI_BP_IngredientRequirement.UI_BP_IngredientRequirement_C:SetInventoryCount", 8)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewCount, int32, 0x4)
        }
        void SetRecipeIngredient(FRecipeIngredient Ingredient)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/UI_BP_IngredientRequirement.UI_BP_IngredientRequirement_C:SetRecipeIngredient", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FRecipeIngredientDefinition, Ingredient.RecipeDefinition, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Ingredient.CurrentlyOwnedQuantity, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/UI_BP_IngredientRequirement.UI_BP_IngredientRequirement_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_IngredientRequirement(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/UI_BP_IngredientRequirement.UI_BP_IngredientRequirement_C:ExecuteUbergraph_UI_BP_IngredientRequirement", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
