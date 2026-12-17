#ifndef UE4SS_SDK_UI_BP_ScrollingTextTestButton_HPP
#define UE4SS_SDK_UI_BP_ScrollingTextTestButton_HPP

class UUI_BP_ScrollingTextTestButton_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* OnTextButtonDeselected;                                   // 0x0270 (size: 0x8)
    class UWidgetAnimation* OnTextButtonSelected;                                     // 0x0278 (size: 0x8)
    class UWidgetAnimation* OnTextButtonUnhovered;                                    // 0x0280 (size: 0x8)
    class UWidgetAnimation* OnTextButtonHovered;                                      // 0x0288 (size: 0x8)
    class UImage* goldleafBorder;                                                     // 0x0290 (size: 0x8)
    class UUI_BP_ScrollingTextBlock_C* scrollingText;                                 // 0x0298 (size: 0x8)
    class UImage* selected;                                                           // 0x02A0 (size: 0x8)
    class UButton* TheButton;                                                         // 0x02A8 (size: 0x8)
    FUI_BP_ScrollingTextTestButton_CScrollingTextButtonClicked ScrollingTextButtonClicked; // 0x02B0 (size: 0x10)
    void ScrollingTextButtonClicked(class UUI_BP_ScrollingTextTestButton_C* Button);
    FUI_BP_ScrollingTextTestButton_CScrollingTextButtonHovered ScrollingTextButtonHovered; // 0x02C0 (size: 0x10)
    void ScrollingTextButtonHovered(class UUI_BP_ScrollingTextTestButton_C* Button);
    FUI_BP_ScrollingTextTestButton_CScrollingTextButtonUnhovered ScrollingTextButtonUnhovered; // 0x02D0 (size: 0x10)
    void ScrollingTextButtonUnhovered(class UUI_BP_ScrollingTextTestButton_C* Button);
    FString ButtonText;                                                               // 0x02E0 (size: 0x10)
    TEnumAsByte<ETextJustify::Type> ButtonTextJustification;                          // 0x02F0 (size: 0x1)
    bool IsButtonSelected;                                                            // 0x02F1 (size: 0x1)

    void HandleUnhovered(class UUI_BP_MenuTextButton_C* Button, bool JustChangeHighjlight);
    void HandleHovered(class UUI_BP_MenuTextButton_C* Button, bool JustChangeHighlight);
    void SetButtonState(bool IsSelected);
    void Hovered(bool CurrentlyHovered);
    void SetButtonText(FString ButtonText);
    void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_ScrollingTextTestButton(int32 EntryPoint);
    void ScrollingTextButtonUnhovered__DelegateSignature(class UUI_BP_ScrollingTextTestButton_C* Button);
    void ScrollingTextButtonHovered__DelegateSignature(class UUI_BP_ScrollingTextTestButton_C* Button);
    void ScrollingTextButtonClicked__DelegateSignature(class UUI_BP_ScrollingTextTestButton_C* Button);
}; // Size: 0x2F2

#endif
