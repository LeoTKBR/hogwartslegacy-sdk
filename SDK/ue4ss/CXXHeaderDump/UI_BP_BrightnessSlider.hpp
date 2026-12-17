#ifndef UE4SS_SDK_UI_BP_BrightnessSlider_HPP
#define UE4SS_SDK_UI_BP_BrightnessSlider_HPP

class UUI_BP_BrightnessSlider_C : public USettingsSliderButtonBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* OnHover;                                                  // 0x0330 (size: 0x8)
    class UPhoenixImage* BackGorund;                                                  // 0x0338 (size: 0x8)
    class UImage* Border;                                                             // 0x0340 (size: 0x8)
    class UImage* BorderMotiveL;                                                      // 0x0348 (size: 0x8)
    class UImage* BorderMotiveR;                                                      // 0x0350 (size: 0x8)
    class USlider* optionSlider;                                                      // 0x0358 (size: 0x8)
    class UProgressBar* sliderFill;                                                   // 0x0360 (size: 0x8)
    class UButton* TheButton;                                                         // 0x0368 (size: 0x8)
    class UPhoenixTextBlock* TitleText;                                               // 0x0370 (size: 0x8)
    FUI_BP_BrightnessSlider_CSettingsSliderHovered SettingsSliderHovered;             // 0x0378 (size: 0x10)
    void SettingsSliderHovered(class UUI_BP_BrightnessSlider_C* SliderButton);
    FUI_BP_BrightnessSlider_CSettingsSliderUnhovered SettingsSliderUnhovered;         // 0x0388 (size: 0x10)
    void SettingsSliderUnhovered(class UUI_BP_BrightnessSlider_C* SliderButton);
    FString SliderTitle;                                                              // 0x0398 (size: 0x10)
    FUI_BP_BrightnessSlider_CSettingsSliderChanged SettingsSliderChanged;             // 0x03A8 (size: 0x10)
    void SettingsSliderChanged(class UUI_BP_BrightnessSlider_C* SliderButton, float NewValue);
    bool changed;                                                                     // 0x03B8 (size: 0x1)
    float LastValue;                                                                  // 0x03BC (size: 0x4)
    bool ShowSelectionText;                                                           // 0x03C0 (size: 0x1)
    float sliderStepSize;                                                             // 0x03C4 (size: 0x4)
    FUI_BP_BrightnessSlider_CSettingsSliderFinished SettingsSliderFinished;           // 0x03C8 (size: 0x10)
    void SettingsSliderFinished(class UUI_BP_BrightnessSlider_C* SliderButton, float EndValue);
    bool HaveNumberSpace;                                                             // 0x03D8 (size: 0x1)
    float NumberSpaceSizeX;                                                           // 0x03DC (size: 0x4)
    float DividerLeftPadding;                                                         // 0x03E0 (size: 0x4)
    bool MouseUsesStep;                                                               // 0x03E4 (size: 0x1)

    void StepUp();
    void StepDown();
    void OnSliderChanged(float NewVal);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SliderValToPercent(float SliderVal, float& percent);
    void SetSliderVals(float MinVal, float MaxVal, float StepSize, float CurrentVal);
    void SetSliderSteps(float NumSteps);
    void PopulateSliderOptions(float SliderValue);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__optionSlider_K2Node_ComponentBoundEvent_3_OnFloatValueChangedEvent__DelegateSignature(float Value);
    void BndEvt__UI_BP_SettingsSliderButton_optionSlider_K2Node_ComponentBoundEvent_2_OnMouseCaptureEndEvent__DelegateSignature();
    void BndEvt__UI_BP_SettingsSliderButton_optionSlider_K2Node_ComponentBoundEvent_4_OnControllerCaptureEndEvent__DelegateSignature();
    void ExecuteUbergraph_UI_BP_BrightnessSlider(int32 EntryPoint);
    void SettingsSliderFinished__DelegateSignature(class UUI_BP_BrightnessSlider_C* SliderButton, float EndValue);
    void SettingsSliderChanged__DelegateSignature(class UUI_BP_BrightnessSlider_C* SliderButton, float NewValue);
    void SettingsSliderUnhovered__DelegateSignature(class UUI_BP_BrightnessSlider_C* SliderButton);
    void SettingsSliderHovered__DelegateSignature(class UUI_BP_BrightnessSlider_C* SliderButton);
}; // Size: 0x3E5

#endif
