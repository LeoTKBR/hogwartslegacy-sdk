#ifndef UE4SS_SDK_UI_BP_FG_CategoryNavBarHorizontal_HPP
#define UE4SS_SDK_UI_BP_FG_CategoryNavBarHorizontal_HPP

class UUI_BP_FG_CategoryNavBarHorizontal_C : public UCategoryNavBarWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UHorizontalBox* CategoryListH;                                              // 0x0290 (size: 0x8)
    class UOverlay* LeftButtonOverlay;                                                // 0x0298 (size: 0x8)
    class UPhoenixRichTextBlock* leftDpad;                                            // 0x02A0 (size: 0x8)
    class UButton* NavBarLeftButton;                                                  // 0x02A8 (size: 0x8)
    class UButton* NavBarRightButton;                                                 // 0x02B0 (size: 0x8)
    class UOverlay* RightButtonOverlay;                                               // 0x02B8 (size: 0x8)
    class UPhoenixRichTextBlock* rightDpad;                                           // 0x02C0 (size: 0x8)
    TArray<UUI_BP_FG_CategoryBarButton_C*> CategoryButtons;                           // 0x02C8 (size: 0x10)
    FUI_BP_FG_CategoryNavBarHorizontal_CHoveredCategory HoveredCategory;              // 0x02D8 (size: 0x10)
    void HoveredCategory(int32 ButtonIndex, class UIconButtonWidget* CategoryButton);
    class UUserWidget* Owner;                                                         // 0x02E8 (size: 0x8)
    FUI_BP_FG_CategoryNavBarHorizontal_CUnhoveredCategory UnhoveredCategory;          // 0x02F0 (size: 0x10)
    void UnhoveredCategory(int32 Index, class UIconButtonWidget* CategoryButton);
    FUI_BP_FG_CategoryNavBarHorizontal_CChangedCategory ChangedCategory;              // 0x0300 (size: 0x10)
    void ChangedCategory(int32 NewCategoryIndex);
    bool ShowCategoryNames;                                                           // 0x0310 (size: 0x1)
    bool ShowCategoryCount;                                                           // 0x0311 (size: 0x1)
    bool UseAlternateButtons;                                                         // 0x0312 (size: 0x1)
    FString AlternatePreviousButton;                                                  // 0x0318 (size: 0x10)
    FString AlternateNextButton;                                                      // 0x0328 (size: 0x10)
    int32 dpadFontSize;                                                               // 0x0338 (size: 0x4)

    void GetAsyncWrapperRenderSize(FVector2D& RenderSize);
    void GetButton(int32 ButtonIndex, class UIconButtonWidget*& Button);
    void GetButtonByIndex(int32 Index);
    void GetIndexOfButton(class UIconButtonWidget* Button);
    void GoToPrevCategory();
    void GoToNextCategory();
    void InitCategoryButtons();
    void GoToCategory(int32 NewCategoryIndex, bool& CategoryChanged);
    void RefreshCategoryNewCounts();
    void InEditorPostConstruct();
    void I_SetCategoryNames(const TArray<FText>& Categories);
    void GoToCategoryNext();
    void GoToCategoryPrev();
    void SetCurCategoryIndex(int32 Index);
    void NavBar_InitCategoryButtons();
    void SetOwner(class UUserWidget* NewOwner);
    void SetParent(class UUserWidget* Parent);
    void Initialize();
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void PopulateCategoryButtons();
    void OnHover(const class UIconButtonWidget* hoveredButton);
    void OnUnhover(const class UIconButtonWidget* hoveredButton);
    void OnClick(int32 SelectedCategory);
    void BndEvt__UI_BP_FG_CategoryNavBarHorizontal_NavBarLeftButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_BP_FG_CategoryNavBarHorizontal_NavBarRightButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();
    void SetNavButtonsVisible(bool Visible);
    void ExecuteUbergraph_UI_BP_FG_CategoryNavBarHorizontal(int32 EntryPoint);
    void ChangedCategory__DelegateSignature(int32 NewCategoryIndex);
    void UnhoveredCategory__DelegateSignature(int32 Index, class UIconButtonWidget* CategoryButton);
    void HoveredCategory__DelegateSignature(int32 ButtonIndex, class UIconButtonWidget* CategoryButton);
}; // Size: 0x33C

#endif
