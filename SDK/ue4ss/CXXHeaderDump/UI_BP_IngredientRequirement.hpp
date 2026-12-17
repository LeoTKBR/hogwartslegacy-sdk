#ifndef UE4SS_SDK_UI_BP_IngredientRequirement_HPP
#define UE4SS_SDK_UI_BP_IngredientRequirement_HPP

class UUI_BP_IngredientRequirement_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UPhoenixTextBlock* CurrentCount;                                            // 0x0330 (size: 0x8)
    class UImage* ingredientIcon;                                                     // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* ItemName;                                                // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* MaxCount;                                                // 0x0348 (size: 0x8)
    class UImage* Outline;                                                            // 0x0350 (size: 0x8)
    class UPhoenixTextBlock* Slash;                                                   // 0x0358 (size: 0x8)
    FRecipeIngredient PreviewIngredients;                                             // 0x0360 (size: 0x10)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetInventoryCount(int32 Count, int32& NewCount);
    void SetRecipeIngredient(FRecipeIngredient Ingredient);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_IngredientRequirement(int32 EntryPoint);
}; // Size: 0x370

#endif
