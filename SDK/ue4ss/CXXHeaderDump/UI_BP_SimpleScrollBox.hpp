#ifndef UE4SS_SDK_UI_BP_SimpleScrollBox_HPP
#define UE4SS_SDK_UI_BP_SimpleScrollBox_HPP

class UUI_BP_SimpleScrollBox_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UInvalidationBox* ContentInvalidationBox;                                   // 0x0330 (size: 0x8)
    class UItemScrollBox* InternalScrollBox;                                          // 0x0338 (size: 0x8)
    class UNamedSlot* ScrollContent;                                                  // 0x0340 (size: 0x8)
    bool ComboBoxOpened;                                                              // 0x0348 (size: 0x1)
    float InputBuffer;                                                                // 0x034C (size: 0x4)
    FUI_BP_SimpleScrollBox_CScrollFocusLost ScrollFocusLost;                          // 0x0350 (size: 0x10)
    void ScrollFocusLost();
    FVector2D WindowSize;                                                             // 0x0360 (size: 0x8)
    float StickScrollStepSize;                                                        // 0x0368 (size: 0x4)
    FScrollBoxStyle Style;                                                            // 0x0370 (size: 0x228)
    FScrollBarStyle BarStyle;                                                         // 0x0598 (size: 0x4D0)
    TEnumAsByte<EOrientation> Orientation;                                            // 0x0A68 (size: 0x1)
    ESlateVisibility ScrollBarVisibility;                                             // 0x0A69 (size: 0x1)
    FVector2D ScrollbarThickness;                                                     // 0x0A6C (size: 0x8)
    FMargin ScrollbarPadding;                                                         // 0x0A74 (size: 0x10)
    bool AlwaysShowScrollbar;                                                         // 0x0A84 (size: 0x1)
    bool AlwaysShowScrollbarTrack;                                                    // 0x0A85 (size: 0x1)
    bool AllowOverscroll;                                                             // 0x0A86 (size: 0x1)
    bool AnimateWheelScrolling;                                                       // 0x0A87 (size: 0x1)
    EDescendantScrollDestination NavigationDestination;                               // 0x0A88 (size: 0x1)
    float NavigationScrollPadding;                                                    // 0x0A8C (size: 0x4)
    float WheelScrollMultiplier;                                                      // 0x0A90 (size: 0x4)
    FUI_BP_SimpleScrollBox_CScrollUpdated ScrollUpdated;                              // 0x0A98 (size: 0x10)
    void ScrollUpdated();

    void SetCanCache(bool CanCache);
    void Set Scrollbar Thickness(FVector2D Thickness);
    void PreConstruct(bool IsDesignTime);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void BndEvt__InternalScrollBox_K2Node_ComponentBoundEvent_0_OnUserScrolledEvent__DelegateSignature(float CurrentOffset);
    void BlueprintConsolidatedUMGInputAxis(const FUMGConsolidatedAxisInputData& AxisInputData);
    void OnMouseLeave(const FPointerEvent& MouseEvent);
    void BlueprintFocusLost();
    void OnInitialized();
    void ExecuteUbergraph_UI_BP_SimpleScrollBox(int32 EntryPoint);
    void ScrollUpdated__DelegateSignature();
    void ScrollFocusLost__DelegateSignature();
}; // Size: 0xAA8

#endif
