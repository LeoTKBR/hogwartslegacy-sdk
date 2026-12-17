#ifndef UE4SS_SDK_UI_BP_SettingsSliderButton_Snapping_HPP
#define UE4SS_SDK_UI_BP_SettingsSliderButton_Snapping_HPP

class UUI_BP_SettingsSliderButton_Snapping_C : public UAvaUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* OnHover;                                                  // 0x0330 (size: 0x8)
    class UButton* LeftArrowButton;                                                   // 0x0338 (size: 0x8)
    class UImage* leftArrowImage;                                                     // 0x0340 (size: 0x8)
    class USlider* optionSlider;                                                      // 0x0348 (size: 0x8)
    class UButton* RightArrowButton;                                                  // 0x0350 (size: 0x8)
    class UImage* rightArrowImage;                                                    // 0x0358 (size: 0x8)
    class UPhoenixTextBlock* selectionText;                                           // 0x0360 (size: 0x8)
    class UProgressBar* sliderFill;                                                   // 0x0368 (size: 0x8)
    class UHorizontalBox* sliderOutline;                                              // 0x0370 (size: 0x8)
    class UButton* TheButton;                                                         // 0x0378 (size: 0x8)
    class UPhoenixTextBlock* titleSeparator;                                          // 0x0380 (size: 0x8)
    class UPhoenixTextBlock* TitleText;                                               // 0x0388 (size: 0x8)
    FUI_BP_SettingsSliderButton_Snapping_CSettingsSliderHovered SettingsSliderHovered; // 0x0390 (size: 0x10)
    void SettingsSliderHovered(class UUI_BP_SettingsSliderButton_Snapping_C* SliderButton);
    FUI_BP_SettingsSliderButton_Snapping_CSettingsSliderUnhovered SettingsSliderUnhovered; // 0x03A0 (size: 0x10)
    void SettingsSliderUnhovered(class UUI_BP_SettingsSliderButton_Snapping_C* SliderButton);
    FString SliderTitle;                                                              // 0x03B0 (size: 0x10)
    FUI_BP_SettingsSliderButton_Snapping_CSettingsSliderChanged SettingsSliderChanged; // 0x03C0 (size: 0x10)
    void SettingsSliderChanged(class UUI_BP_SettingsSliderButton_Snapping_C* SliderButton, float NewValue);
    bool changed;                                                                     // 0x03D0 (size: 0x1)
    bool Visualise Steps;                                                             // 0x03D1 (size: 0x1)
    bool ShowSelectionText;                                                           // 0x03D2 (size: 0x1)
    float LastValue;                                                                  // 0x03D4 (size: 0x4)
    float sliderStepSize;                                                             // 0x03D8 (size: 0x4)
    class UWidget* SliderPoint;                                                       // 0x03E0 (size: 0x8)
    FUI_BP_SettingsSliderButton_Snapping_CSettingsSliderFinished SettingsSliderFinished; // 0x03E8 (size: 0x10)
    void SettingsSliderFinished(class UUI_BP_SettingsSliderButton_Snapping_C* SliderButton, float EndValue);
    bool ShowFill;                                                                    // 0x03F8 (size: 0x1)
    FSlateColor ArrowHoverTint;                                                       // 0x0400 (size: 0x28)
    FSlateColor ArrowNormalTint;                                                      // 0x0428 (size: 0x28)

    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void StepUp();
    void StepDown();
    void UpdateSliderValue(float NewVal);
    void VisualiseSliderSteps(int32 StepsNumber, bool VisualiseSteps);
    void SliderValToPercent(float SliderVal, float& percent);
    void SetSliderVals(float MinVal, float MaxVal, float StepSize, float CurrentVal);
    void SetSliderSteps(float NumSteps);
    void SetSelectedText(FText newText);
    void PopulateSliderOptions(float SliderValue);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__optionSlider_K2Node_ComponentBoundEvent_3_OnFloatValueChangedEvent__DelegateSignature(float Value);
    void BndEvt__UI_BP_SettingsSliderButton_Snapping_optionSlider_K2Node_ComponentBoundEvent_2_OnMouseCaptureEndEvent__DelegateSignature();
    void BndEvt__UI_BP_SettingsSliderButton_Snapping_optionSlider_K2Node_ComponentBoundEvent_4_OnControllerCaptureEndEvent__DelegateSignature();
    void BndEvt__UI_BP_SettingsSliderButton_Snapping_LeftArrowButton_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_BP_SettingsSliderButton_Snapping_RightArrowButton_K2Node_ComponentBoundEvent_6_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_BP_SettingsSliderButton_Snapping_RightArrowButton_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_BP_SettingsSliderButton_Snapping_RightArrowButton_K2Node_ComponentBoundEvent_8_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_BP_SettingsSliderButton_Snapping_LeftArrowButton_K2Node_ComponentBoundEvent_9_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_BP_SettingsSliderButton_Snapping_LeftArrowButton_K2Node_ComponentBoundEvent_10_OnButtonHoverEvent__DelegateSignature();
    void ExecuteUbergraph_UI_BP_SettingsSliderButton_Snapping(int32 EntryPoint);
    void SettingsSliderFinished__DelegateSignature(class UUI_BP_SettingsSliderButton_Snapping_C* SliderButton, float EndValue);
    void SettingsSliderChanged__DelegateSignature(class UUI_BP_SettingsSliderButton_Snapping_C* SliderButton, float NewValue);
    void SettingsSliderUnhovered__DelegateSignature(class UUI_BP_SettingsSliderButton_Snapping_C* SliderButton);
    void SettingsSliderHovered__DelegateSignature(class UUI_BP_SettingsSliderButton_Snapping_C* SliderButton);
}; // Size: 0x450

#endif
