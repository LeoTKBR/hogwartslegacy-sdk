#ifndef UE4SS_SDK_UI_BP_Settings_HDRCalibration_HPP
#define UE4SS_SDK_UI_BP_Settings_HDRCalibration_HPP

class UUI_BP_Settings_HDRCalibration_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* outro;                                                    // 0x0330 (size: 0x8)
    class UPhoenixTextBlock* ScreenTitle;                                             // 0x0338 (size: 0x8)
    class UUI_BP_SettingsSliderButton_C* Slider_MaxBrightness;                        // 0x0340 (size: 0x8)
    class UUI_BP_SettingsSliderButton_C* Slider_MidPoint;                             // 0x0348 (size: 0x8)
    class UUI_BP_SettingsSliderButton_C* Slider_MinBrightness;                        // 0x0350 (size: 0x8)
    class UUI_BP_SettingsSliderButton_C* Slider_UIBrightness;                         // 0x0358 (size: 0x8)
    class UPhoenixTextBlock* Text_Tip1;                                               // 0x0360 (size: 0x8)
    class UPhoenixTextBlock* Text_Tip2;                                               // 0x0368 (size: 0x8)
    class UPhoenixTextBlock* Text_Tip3;                                               // 0x0370 (size: 0x8)
    class UPhoenixTextBlock* Text_Tip4;                                               // 0x0378 (size: 0x8)
    FFloatRange BlackPointRange;                                                      // 0x0380 (size: 0x10)
    FFloatRange WhitePointRange;                                                      // 0x0390 (size: 0x10)
    FFloatRange MidPointRange;                                                        // 0x03A0 (size: 0x10)
    FFloatRange UIBrightnessRange;                                                    // 0x03B0 (size: 0x10)
    float SliderExponent;                                                             // 0x03C0 (size: 0x4)
    float CurrentMaxBrightness;                                                       // 0x03C4 (size: 0x4)
    float CurrentMinBrightness;                                                       // 0x03C8 (size: 0x4)
    float CurrentUIBrightness;                                                        // 0x03CC (size: 0x4)
    float CurrentMidBrightness;                                                       // 0x03D0 (size: 0x4)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetPostProcessVolume(bool bEnabled);
    void UpdateUI();
    void UpdateGameSettings();
    void Resolve Slider Value(float InValue, FFloatRange Range, float Exponent, bool [Min, Max] -> [0, 1], float& Out);
    void Get Normalized Slider Value(float InValue, FFloatRange Range, float Exponent, float& Out);
    void SetGetCVAR(FString Name, float NewValue, bool Set, float& OutValue);
    void BndEvt__BP_UI_HDRCalibration_TestImage_Slider_MaxBrightness_K2Node_ComponentBoundEvent_0_SettingsSliderChanged__DelegateSignature(class UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue);
    void BndEvt__BP_UI_HDRCalibration_TestImage_Slider_MinBrightness_K2Node_ComponentBoundEvent_1_SettingsSliderChanged__DelegateSignature(class UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue);
    void BndEvt__BP_UI_HDRCalibration_TestImage_Slider_UIBrightness_K2Node_ComponentBoundEvent_2_SettingsSliderChanged__DelegateSignature(class UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue);
    void BndEvt__BP_UI_HDRCalibration_TestImage_Slider_OverallBrightness_K2Node_ComponentBoundEvent_4_SettingsSliderChanged__DelegateSignature(class UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue);
    void ShowHDRCalibrationScreen();
    void HideHDRCalibrationScreen();
    void Destruct();
    void BndEvt__UI_BP_Settings_HDRCalibration_Slider_MaxBrightness_K2Node_ComponentBoundEvent_5_SettingsSliderHovered__DelegateSignature(class UUI_BP_SettingsSliderButton_C* SliderButton);
    void BndEvt__UI_BP_Settings_HDRCalibration_Slider_MinBrightness_K2Node_ComponentBoundEvent_6_SettingsSliderHovered__DelegateSignature(class UUI_BP_SettingsSliderButton_C* SliderButton);
    void BndEvt__UI_BP_Settings_HDRCalibration_Slider_MidPoint_K2Node_ComponentBoundEvent_7_SettingsSliderHovered__DelegateSignature(class UUI_BP_SettingsSliderButton_C* SliderButton);
    void BndEvt__UI_BP_Settings_HDRCalibration_Slider_UIBrightness_K2Node_ComponentBoundEvent_8_SettingsSliderHovered__DelegateSignature(class UUI_BP_SettingsSliderButton_C* SliderButton);
    void BndEvt__UI_BP_Settings_HDRCalibration_Slider_MaxBrightness_K2Node_ComponentBoundEvent_10_SettingsSliderFinished__DelegateSignature(class UUI_BP_SettingsSliderButton_C* SliderButton, float EndValue);
    void BndEvt__UI_BP_Settings_HDRCalibration_Slider_MinBrightness_K2Node_ComponentBoundEvent_11_SettingsSliderFinished__DelegateSignature(class UUI_BP_SettingsSliderButton_C* SliderButton, float EndValue);
    void BndEvt__UI_BP_Settings_HDRCalibration_Slider_MidPoint_K2Node_ComponentBoundEvent_12_SettingsSliderFinished__DelegateSignature(class UUI_BP_SettingsSliderButton_C* SliderButton, float EndValue);
    void BndEvt__UI_BP_Settings_HDRCalibration_Slider_UIBrightness_K2Node_ComponentBoundEvent_13_SettingsSliderFinished__DelegateSignature(class UUI_BP_SettingsSliderButton_C* SliderButton, float EndValue);
    void OutroHDRAnimEvent();
    void ResetCalibration();
    void ExecuteUbergraph_UI_BP_Settings_HDRCalibration(int32 EntryPoint);
}; // Size: 0x3D4

#endif
