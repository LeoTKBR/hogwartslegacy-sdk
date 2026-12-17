#ifndef UE4SS_SDK_UI_BP_ItemScrollBox_HPP
#define UE4SS_SDK_UI_BP_ItemScrollBox_HPP

class UUI_BP_ItemScrollBox_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UGridBackground* GridBackground_0;                                          // 0x0270 (size: 0x8)
    class UOverlay* GridOverlayContainer;                                             // 0x0278 (size: 0x8)
    class UUniformGridPanel* IconGrid;                                                // 0x0280 (size: 0x8)
    class UUI_BP_SimpleScrollBox_C* UI_BP_SimpleScrollBox;                            // 0x0288 (size: 0x8)
    int32 Stride;                                                                     // 0x0290 (size: 0x4)
    int32 NumRowsDisplayed;                                                           // 0x0294 (size: 0x4)
    int32 IconCount;                                                                  // 0x0298 (size: 0x4)
    TArray<UIconButtonWidget*> buttons;                                               // 0x02A0 (size: 0x10)
    TSubclassOf<class UIconButtonWidget> IconClass;                                   // 0x02B0 (size: 0x8)
    class UUserWidget* ParentWidget;                                                  // 0x02B8 (size: 0x8)
    FVector2D IconSize;                                                               // 0x02C0 (size: 0x8)
    bool IsInitialized;                                                               // 0x02C8 (size: 0x1)
    float ScrollbarThickness;                                                         // 0x02CC (size: 0x4)
    FVector2D size;                                                                   // 0x02D0 (size: 0x8)
    FMargin SlotPadding;                                                              // 0x02D8 (size: 0x10)
    FMargin GridPadding;                                                              // 0x02E8 (size: 0x10)
    bool ShowBackgroundGrid;                                                          // 0x02F8 (size: 0x1)
    bool Container or Inventory;                                                      // 0x02F9 (size: 0x1)
    bool CanCache;                                                                    // 0x02FA (size: 0x1)
    FUI_BP_ItemScrollBox_CScrollBoxEntered ScrollBoxEntered;                          // 0x0300 (size: 0x10)
    void ScrollBoxEntered();
    FUI_BP_ItemScrollBox_CScrollBoxExited ScrollBoxExited;                            // 0x0310 (size: 0x10)
    void ScrollBoxExited();
    FUI_BP_ItemScrollBox_COnButtonClicked OnButtonClicked;                            // 0x0320 (size: 0x10)
    void OnButtonClicked(class UIconButtonWidget* Button);
    FUI_BP_ItemScrollBox_COnButtonHovered OnButtonHovered;                            // 0x0330 (size: 0x10)
    void OnButtonHovered(class UIconButtonWidget* Button);
    FUI_BP_ItemScrollBox_COnButtonUnhovered OnButtonUnhovered;                        // 0x0340 (size: 0x10)
    void OnButtonUnhovered(class UIconButtonWidget* Button);
    int32 LastHoveredIndex;                                                           // 0x0350 (size: 0x4)
    float IconGrid Padding Top;                                                       // 0x0354 (size: 0x4)
    TEnumAsByte<EOrientation> Orientation;                                            // 0x0358 (size: 0x1)
    float BottomScrollOverlap;                                                        // 0x035C (size: 0x4)

    void GetAsyncWrapperRenderSize(FVector2D& RenderSize);
    void FakeButtonHoveredEvent(int32 HoveredButtonIndex);
    void ButtonUnhovered(class UIconButtonWidget* Button);
    void ButtonHovered(class UIconButtonWidget* Button);
    void ButtonClicked(class UIconButtonWidget* Button);
    void ToggleCaching(bool ShouldCache);
    void SetCursorPos(bool Container - Inventory);
    void GetCursorPos(bool& Container or Inventory);
    void FindHoveredSlot(int32& HoveredIndex);
    void LockScrollBoxToVisibleIcons(int32 NumIcons, int32 ColumnCount);
    void InitValues(class UUserWidget* Parent, int32 Rows, int32 Columns, TSubclassOf<class UIconButtonWidget> IconClass, FVector2D IconSize, int32 IconCount);
    void SetIconClass(TSubclassOf<class UIconButtonWidget> NewClass);
    void ManageButtons();
    void ComputeSize(FVector2D& size);
    void SetIconPosition(class UObject* GridSlot, int32 CurrentCount);
    void RefreshGrid();
    void GetGrid(class UObject*& UniformGrid);
    void SetStride(int32 NewStride);
    void InEditorPostConstruct();
    void SetParent(class UUserWidget* Parent);
    void Initialize();
    void Repopulate();
    void SetButtonClass(TSubclassOf<class UIconButtonWidget> ButtonClass);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void SetUpScrollbox(class UUserWidget* Parent, int32 Rows, int32 Columns, TSubclassOf<class UIconButtonWidget> IconClass, FVector2D IconSize, int32 IconCount);
    void OnMouseLeave(const FPointerEvent& MouseEvent);
    void I_SetButtonClass(TSubclassOf<class UWidget> Widget Class);
    void I_SetCursorPos(bool Container - Inventory);
    void PreConstruct(bool IsDesignTime);
    void OnInitialized();
    void ExecuteUbergraph_UI_BP_ItemScrollBox(int32 EntryPoint);
    void OnButtonUnhovered__DelegateSignature(class UIconButtonWidget* Button);
    void OnButtonHovered__DelegateSignature(class UIconButtonWidget* Button);
    void OnButtonClicked__DelegateSignature(class UIconButtonWidget* Button);
    void ScrollBoxExited__DelegateSignature();
    void ScrollBoxEntered__DelegateSignature();
}; // Size: 0x360

#endif
