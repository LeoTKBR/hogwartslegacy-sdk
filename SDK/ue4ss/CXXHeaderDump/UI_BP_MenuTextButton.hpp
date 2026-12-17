#ifndef UE4SS_SDK_UI_BP_MenuTextButton_HPP
#define UE4SS_SDK_UI_BP_MenuTextButton_HPP

class UUI_BP_MenuTextButton_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* ShowSparkles;                                             // 0x0330 (size: 0x8)
    class UWidgetAnimation* OnTextButtonDeselected;                                   // 0x0338 (size: 0x8)
    class UWidgetAnimation* OnTextButtonSelected;                                     // 0x0340 (size: 0x8)
    class UWidgetAnimation* OnTextButtonHovered;                                      // 0x0348 (size: 0x8)
    class UPhoenixImage* BackGorund;                                                  // 0x0350 (size: 0x8)
    class UImage* Border;                                                             // 0x0358 (size: 0x8)
    class UImage* goldleafL;                                                          // 0x0360 (size: 0x8)
    class UImage* goldleafR;                                                          // 0x0368 (size: 0x8)
    class UPhoenixImage* Icon;                                                        // 0x0370 (size: 0x8)
    class UNamedSlot* NS;                                                             // 0x0378 (size: 0x8)
    class UButton* TheButton;                                                         // 0x0380 (size: 0x8)
    class UPhoenixTextBlock* TheText;                                                 // 0x0388 (size: 0x8)
    class UUI_BP_SelectedBox_C* UI_BP_SelectedBox;                                    // 0x0390 (size: 0x8)
    FUI_BP_MenuTextButton_CMenuTextButtonClicked MenuTextButtonClicked;               // 0x0398 (size: 0x10)
    void MenuTextButtonClicked(class UUI_BP_MenuTextButton_C* Button);
    FUI_BP_MenuTextButton_CMenuTextButtonHovered MenuTextButtonHovered;               // 0x03A8 (size: 0x10)
    void MenuTextButtonHovered(class UUI_BP_MenuTextButton_C* Button);
    FUI_BP_MenuTextButton_CMenuTextButtonUnhovered MenuTextButtonUnhovered;           // 0x03B8 (size: 0x10)
    void MenuTextButtonUnhovered(class UUI_BP_MenuTextButton_C* Button);
    FString ButtonText;                                                               // 0x03C8 (size: 0x10)
    TEnumAsByte<ETextJustify::Type> ButtonTextJustification;                          // 0x03D8 (size: 0x1)
    bool IsButtonSelected;                                                            // 0x03D9 (size: 0x1)
    bool TranslateButtonText;                                                         // 0x03DA (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void HandleUnhovered(class UUI_BP_MenuTextButton_C* Button, bool JustChangeHighjlight);
    void HandleHovered(class UUI_BP_MenuTextButton_C* Button, bool JustChangeHighlight);
    void SetButtonState(bool IsSelected);
    void Hovered(bool CurrentlyHovered);
    void SetButtonText(FString ButtonText);
    void PreConstruct(bool IsDesignTime);
    void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void ExecuteUbergraph_UI_BP_MenuTextButton(int32 EntryPoint);
    void MenuTextButtonUnhovered__DelegateSignature(class UUI_BP_MenuTextButton_C* Button);
    void MenuTextButtonHovered__DelegateSignature(class UUI_BP_MenuTextButton_C* Button);
    void MenuTextButtonClicked__DelegateSignature(class UUI_BP_MenuTextButton_C* Button);
}; // Size: 0x3DB

#endif
