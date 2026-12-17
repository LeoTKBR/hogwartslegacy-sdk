#ifndef UE4SS_SDK_UI_BP_SettingsCheckboxButton_HPP
#define UE4SS_SDK_UI_BP_SettingsCheckboxButton_HPP

class UUI_BP_SettingsCheckboxButton_C : public UAvaUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* ToggleOn;                                                 // 0x0330 (size: 0x8)
    class UWidgetAnimation* OnHover;                                                  // 0x0338 (size: 0x8)
    class UPhoenixImage* BackGorund;                                                  // 0x0340 (size: 0x8)
    class UImage* goldleafBorder;                                                     // 0x0348 (size: 0x8)
    class UImage* goldleafLeft;                                                       // 0x0350 (size: 0x8)
    class UImage* goldleafRigth;                                                      // 0x0358 (size: 0x8)
    class UPhoenixTextBlock* onOffText;                                               // 0x0360 (size: 0x8)
    class UButton* TheButton;                                                         // 0x0368 (size: 0x8)
    class UPhoenixTextBlock* TheText;                                                 // 0x0370 (size: 0x8)
    FString ButtonText;                                                               // 0x0378 (size: 0x10)
    bool isCheckmarkChecked;                                                          // 0x0388 (size: 0x1)
    FUI_BP_SettingsCheckboxButton_CSettingsCheckmarkPressed SettingsCheckmarkPressed; // 0x0390 (size: 0x10)
    void SettingsCheckmarkPressed(bool IsChecked, class UUI_BP_SettingsCheckboxButton_C* Button);
    FUI_BP_SettingsCheckboxButton_CToggleHovered ToggleHovered;                       // 0x03A0 (size: 0x10)
    void ToggleHovered(class UUI_BP_SettingsCheckboxButton_C* Button);
    FUI_BP_SettingsCheckboxButton_CToggleUnhovered ToggleUnhovered;                   // 0x03B0 (size: 0x10)
    void ToggleUnhovered(class UUI_BP_SettingsCheckboxButton_C* Button);

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetCheckmarkState(bool IsChecked);
    void ToggleCheckmark(bool& IsChecked);
    void SetButtonText(FString ButtonText);
    void PreConstruct(bool IsDesignTime);
    void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void ExecuteUbergraph_UI_BP_SettingsCheckboxButton(int32 EntryPoint);
    void ToggleUnhovered__DelegateSignature(class UUI_BP_SettingsCheckboxButton_C* Button);
    void ToggleHovered__DelegateSignature(class UUI_BP_SettingsCheckboxButton_C* Button);
    void SettingsCheckmarkPressed__DelegateSignature(bool IsChecked, class UUI_BP_SettingsCheckboxButton_C* Button);
}; // Size: 0x3C0

#endif
