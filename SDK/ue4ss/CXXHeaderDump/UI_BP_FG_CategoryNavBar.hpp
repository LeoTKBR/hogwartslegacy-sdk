#ifndef UE4SS_SDK_UI_BP_FG_CategoryNavBar_HPP
#define UE4SS_SDK_UI_BP_FG_CategoryNavBar_HPP

class UUI_BP_FG_CategoryNavBar_C : public UCategoryNavBarWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UVerticalBox* CategoryList;                                                 // 0x0290 (size: 0x8)
    class UPhoenixRichTextBlock* DownDpad;                                            // 0x0298 (size: 0x8)
    class UButton* NavBarDownButton;                                                  // 0x02A0 (size: 0x8)
    class UButton* NavBarUpButton;                                                    // 0x02A8 (size: 0x8)
    TArray<UUI_BP_FG_CategoryBarButton_C*> CategoryButtons;                           // 0x02B0 (size: 0x10)
    FUI_BP_FG_CategoryNavBar_CHoveredCategory HoveredCategory;                        // 0x02C0 (size: 0x10)
    void HoveredCategory(int32 ButtonIndex, class UIconButtonWidget* CategoryButton);
    class UUserWidget* Owner;                                                         // 0x02D0 (size: 0x8)
    FUI_BP_FG_CategoryNavBar_CUnhoveredCategory UnhoveredCategory;                    // 0x02D8 (size: 0x10)
    void UnhoveredCategory(int32 Index, class UIconButtonWidget* CategoryButton);
    FUI_BP_FG_CategoryNavBar_CChangedCategory ChangedCategory;                        // 0x02E8 (size: 0x10)
    void ChangedCategory(int32 NewCategoryIndex);
    bool ShowCategoryNames;                                                           // 0x02F8 (size: 0x1)
    bool ShowCategoryCount;                                                           // 0x02F9 (size: 0x1)
    bool UsesCategoryNewIndicators;                                                   // 0x02FA (size: 0x1)

    void GetAsyncWrapperRenderSize(FVector2D& RenderSize);
    void SetCategoryNewIndicator(bool IsNew, int32 CategoryIndex);
    void GetButton(int32 ButtonIndex, class UIconButtonWidget*& Button);
    void GetButtonByIndex(int32 Index);
    void GetIndexOfButton(class UIconButtonWidget* Button);
    void GoToPrevCategory();
    void GoToNextCategory();
    void InitCategoryButtons();
    void GoToCategory(int32 NewCategoryIndex, bool& CategoryChanged);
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
    void PopulateCategoryButtons();
    void OnHover(const class UIconButtonWidget* hoveredButton);
    void OnUnhover(const class UIconButtonWidget* hoveredButton);
    void OnClick(int32 SelectedCategory);
    void BndEvt__UI_BP_FG_CategoryNavBar_NavBarUpButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_BP_FG_CategoryNavBar_NavBarDownButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();
    void RefreshCategoryNewCounts();
    void SelectCategory(int32 SelectedCategory);
    void ExecuteUbergraph_UI_BP_FG_CategoryNavBar(int32 EntryPoint);
    void ChangedCategory__DelegateSignature(int32 NewCategoryIndex);
    void UnhoveredCategory__DelegateSignature(int32 Index, class UIconButtonWidget* CategoryButton);
    void HoveredCategory__DelegateSignature(int32 ButtonIndex, class UIconButtonWidget* CategoryButton);
}; // Size: 0x2FB

#endif
