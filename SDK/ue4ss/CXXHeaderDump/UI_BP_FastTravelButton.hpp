#ifndef UE4SS_SDK_UI_BP_FastTravelButton_HPP
#define UE4SS_SDK_UI_BP_FastTravelButton_HPP

class UUI_BP_FastTravelButton_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* OnTextButtonDeselected;                                   // 0x0330 (size: 0x8)
    class UWidgetAnimation* OnTextButtonSelected;                                     // 0x0338 (size: 0x8)
    class UWidgetAnimation* OnTextButtonHovered;                                      // 0x0340 (size: 0x8)
    class UPhoenixImage* fastTravelIcon;                                              // 0x0348 (size: 0x8)
    class UBorder* textBorder;                                                        // 0x0350 (size: 0x8)
    class UButton* TheButton;                                                         // 0x0358 (size: 0x8)
    class UPhoenixTextBlock* TheText;                                                 // 0x0360 (size: 0x8)
    FUI_BP_FastTravelButton_CFastTravelButtonClicked FastTravelButtonClicked;         // 0x0368 (size: 0x10)
    void FastTravelButtonClicked(class UUI_BP_FastTravelButton_C* Button);
    FUI_BP_FastTravelButton_CFastTravelButtonHovered FastTravelButtonHovered;         // 0x0378 (size: 0x10)
    void FastTravelButtonHovered(class UUI_BP_FastTravelButton_C* Button);
    FUI_BP_FastTravelButton_CFastTravelButtonUnhovered FastTravelButtonUnhovered;     // 0x0388 (size: 0x10)
    void FastTravelButtonUnhovered(class UUI_BP_FastTravelButton_C* Button);
    FString ButtonText;                                                               // 0x0398 (size: 0x10)
    bool IsButtonSelected;                                                            // 0x03A8 (size: 0x1)
    FUI_BP_FastTravelButton_CExpandComplete ExpandComplete;                           // 0x03B0 (size: 0x10)
    void ExpandComplete(class UUI_BP_FastTravelButton_C* Button);
    FUI_BP_FastTravelButton_CCollapseComplete CollapseComplete;                       // 0x03C0 (size: 0x10)
    void CollapseComplete(class UUI_BP_FastTravelButton_C* Button);
    bool IsLocked;                                                                    // 0x03D0 (size: 0x1)

    void Set Unlocked();
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void HandleUnhovered(class UUI_BP_FastTravelButton_C* Button, bool JustChangeHighjlight);
    void HandleHovered(class UUI_BP_FastTravelButton_C* Button, bool JustChangeHighlight);
    void SetButtonState(bool IsSelected);
    void Hovered(bool CurrentlyHovered);
    void SetButtonText(FString ButtonText);
    void Construct();
    void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void PreConstruct(bool IsDesignTime);
    void ExpandAnimationComplete();
    void CollapseAnimationComplete();
    void ExecuteUbergraph_UI_BP_FastTravelButton(int32 EntryPoint);
    void CollapseComplete__DelegateSignature(class UUI_BP_FastTravelButton_C* Button);
    void ExpandComplete__DelegateSignature(class UUI_BP_FastTravelButton_C* Button);
    void FastTravelButtonUnhovered__DelegateSignature(class UUI_BP_FastTravelButton_C* Button);
    void FastTravelButtonHovered__DelegateSignature(class UUI_BP_FastTravelButton_C* Button);
    void FastTravelButtonClicked__DelegateSignature(class UUI_BP_FastTravelButton_C* Button);
}; // Size: 0x3D1

#endif
