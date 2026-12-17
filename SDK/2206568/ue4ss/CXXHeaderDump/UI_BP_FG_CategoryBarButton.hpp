#ifndef UE4SS_SDK_UI_BP_FG_CategoryBarButton_HPP
#define UE4SS_SDK_UI_BP_FG_CategoryBarButton_HPP

class UUI_BP_FG_CategoryBarButton_C : public UTabIconButtonWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04A8 (size: 0x8)
    class UWidgetAnimation* ShowHighlight;                                            // 0x04B0 (size: 0x8)
    class UWidgetAnimation* NewPulse;                                                 // 0x04B8 (size: 0x8)
    class UWidgetAnimation* hideSelected;                                             // 0x04C0 (size: 0x8)
    class UWidgetAnimation* ShowSelected;                                             // 0x04C8 (size: 0x8)
    class UImage* BackGlitter;                                                        // 0x04D0 (size: 0x8)
    class UImage* Background;                                                         // 0x04D8 (size: 0x8)
    class UPhoenixTextBlock* categoryCount;                                           // 0x04E0 (size: 0x8)
    class UPhoenixTextBlock* categoryTitle;                                           // 0x04E8 (size: 0x8)
    class UCanvasPanel* contentHolder;                                                // 0x04F0 (size: 0x8)
    class UImage* highlight;                                                          // 0x04F8 (size: 0x8)
    class UCanvasPanel* ItemCount;                                                    // 0x0500 (size: 0x8)
    class UBorder* newItemBorder;                                                     // 0x0508 (size: 0x8)
    class UBorder* textBorder;                                                        // 0x0510 (size: 0x8)
    bool currentlyActive;                                                             // 0x0518 (size: 0x1)
    FVector LocalPosition;                                                            // 0x051C (size: 0xC)
    FGeometry WidgetGeometry;                                                         // 0x0528 (size: 0x38)
    FLinearColor HouseColor;                                                          // 0x0560 (size: 0x10)
    bool ShowCategoryTitle;                                                           // 0x0570 (size: 0x1)
    bool ShowCategoryCount;                                                           // 0x0571 (size: 0x1)
    FString categoryId;                                                               // 0x0578 (size: 0x10)
    int32 CountValue;                                                                 // 0x0588 (size: 0x4)

    void I_GetIconName(FString& IconName);
    void ToggleNewIndicator(bool Show);
    void ToggleCategoryCount(bool ShowCategoryCount, int32 NewCount);
    void ToggleCategoryText(bool ShowCategoryTitle, FString NewTitle);
    void SetButtonColor(FLinearColor NewColor);
    void SetButtonCount(int32 NewCount);
    void SetButtonFontSize(int32 NewFontSize);
    void SetButtonText(FString NewString);
    void SetState(bool IsActive);
    void IsInteractable();
    void I_SetImage(FString ImageName);
    void I_AddExtraContent(class UWidget* NewContent);
    void I_SetIconSize(FVector2D size);
    void I_SetIconName(FString IconName);
    void Construct();
    void OnSelectionChanged(bool selected);
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_80_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature();
    void ExecuteUbergraph_UI_BP_FG_CategoryBarButton(int32 EntryPoint);
}; // Size: 0x58C

#endif
