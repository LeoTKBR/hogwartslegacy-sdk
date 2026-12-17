#ifndef UE4SS_SDK_UI_BP_Settings_Calibration_HPP
#define UE4SS_SDK_UI_BP_Settings_Calibration_HPP

class UUI_BP_Settings_Calibration_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* outro;                                                    // 0x0330 (size: 0x8)
    class UUI_BP_BrightnessSlider_C* brightnessSlider;                                // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* calibrationText;                                         // 0x0340 (size: 0x8)
    FUI_BP_Settings_Calibration_CGammaValueChanged GammaValueChanged;                 // 0x0348 (size: 0x10)
    void GammaValueChanged(float NewGamma);
    float CalibrationMin;                                                             // 0x0358 (size: 0x4)
    float CalibrationMax;                                                             // 0x035C (size: 0x4)
    bool changed;                                                                     // 0x0360 (size: 0x1)
    float finalValue;                                                                 // 0x0364 (size: 0x4)
    FUI_BP_Settings_Calibration_CSliderHovered SliderHovered;                         // 0x0368 (size: 0x10)
    void SliderHovered();
    FUI_BP_Settings_Calibration_CSliderUnhovered SliderUnhovered;                     // 0x0378 (size: 0x10)
    void SliderUnhovered();

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetCalibration(float CalibrationPercent);
    void Construct();
    void outroBrightnessAnimEvent();
    void ResetCalibration();
    void InitializeAllSettings();
    void BndEvt__UI_BP_Settings_Calibration_brightnessSlider_K2Node_ComponentBoundEvent_4_SettingsSliderChanged__DelegateSignature(class UUI_BP_BrightnessSlider_C* SliderButton, float NewValue);
    void BndEvt__UI_BP_Settings_Calibration_brightnessSlider_K2Node_ComponentBoundEvent_5_SettingsSliderHovered__DelegateSignature(class UUI_BP_BrightnessSlider_C* SliderButton);
    void BndEvt__UI_BP_Settings_Calibration_brightnessSlider_K2Node_ComponentBoundEvent_6_SettingsSliderUnhovered__DelegateSignature(class UUI_BP_BrightnessSlider_C* SliderButton);
    void BndEvt__UI_BP_Settings_Calibration_brightnessSlider_K2Node_ComponentBoundEvent_7_SettingsSliderFinished__DelegateSignature(class UUI_BP_BrightnessSlider_C* SliderButton, float EndValue);
    void ExecuteUbergraph_UI_BP_Settings_Calibration(int32 EntryPoint);
    void SliderUnhovered__DelegateSignature();
    void SliderHovered__DelegateSignature();
    void GammaValueChanged__DelegateSignature(float NewGamma);
}; // Size: 0x388

#endif
