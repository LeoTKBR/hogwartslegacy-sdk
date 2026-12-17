#ifndef UE4SS_SDK_UI_BP_GenderTextButton_HPP
#define UE4SS_SDK_UI_BP_GenderTextButton_HPP

class UUI_BP_GenderTextButton_C : public UAvaUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* OnButtonDeselected;                                       // 0x0330 (size: 0x8)
    class UWidgetAnimation* OnButtonSelected;                                         // 0x0338 (size: 0x8)
    class UWidgetAnimation* OnHover;                                                  // 0x0340 (size: 0x8)
    class UPhoenixImage* BackGorund;                                                  // 0x0348 (size: 0x8)
    class UImage* buttonSmoke;                                                        // 0x0350 (size: 0x8)
    class UImage* FlareBack;                                                          // 0x0358 (size: 0x8)
    class UImage* Frame;                                                              // 0x0360 (size: 0x8)
    class UImage* Glitter;                                                            // 0x0368 (size: 0x8)
    class UImage* Glitter2;                                                           // 0x0370 (size: 0x8)
    class UUI_BP_SelectedBox_C* selectedBox;                                          // 0x0378 (size: 0x8)
    class UButton* TheButton;                                                         // 0x0380 (size: 0x8)
    class UPhoenixTextBlock* TheText;                                                 // 0x0388 (size: 0x8)
    FUI_BP_GenderTextButton_CMenuTextButtonClicked MenuTextButtonClicked;             // 0x0390 (size: 0x10)
    void MenuTextButtonClicked(class UUI_BP_GenderTextButton_C* Button);
    FUI_BP_GenderTextButton_CMenuTextButtonHovered MenuTextButtonHovered;             // 0x03A0 (size: 0x10)
    void MenuTextButtonHovered(class UUI_BP_GenderTextButton_C* Button);
    FUI_BP_GenderTextButton_CMenuTextButtonUnhovered MenuTextButtonUnhovered;         // 0x03B0 (size: 0x10)
    void MenuTextButtonUnhovered(class UUI_BP_GenderTextButton_C* Button);
    FString ButtonText;                                                               // 0x03C0 (size: 0x10)
    bool IsActive;                                                                    // 0x03D0 (size: 0x1)
    bool Hovered;                                                                     // 0x03D1 (size: 0x1)
    class UMaterialInstanceDynamic* SmokeMaterial;                                    // 0x03D8 (size: 0x8)
    float UTiling;                                                                    // 0x03E0 (size: 0x4)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetIsSelected(bool IsSelected);
    void SetButtonText(FString ButtonText);
    void Construct();
    void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_GenderTextButton(int32 EntryPoint);
    void MenuTextButtonUnhovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void MenuTextButtonHovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void MenuTextButtonClicked__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
}; // Size: 0x3E4

#endif
