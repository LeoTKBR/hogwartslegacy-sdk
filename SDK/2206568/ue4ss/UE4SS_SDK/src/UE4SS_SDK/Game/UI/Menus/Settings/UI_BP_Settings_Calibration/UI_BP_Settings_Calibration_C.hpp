#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;
    class UUI_BP_BrightnessSlider_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Settings_Calibration_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* outro{}; // 0x330
        UUI_BP_BrightnessSlider_C* brightnessSlider{}; // 0x338
        UPhoenixTextBlock* calibrationText{}; // 0x340
        FMulticastScriptDelegate GammaValueChanged{}; // 0x348
        float CalibrationMin{}; // 0x358
        float CalibrationMax{}; // 0x35C
        bool changed{}; // 0x360
        uint8 padding_1[0x3]{}; // 0x361
        float finalValue{}; // 0x364
        FMulticastScriptDelegate SliderHovered{}; // 0x368
        FMulticastScriptDelegate SliderUnhovered{}; // 0x378

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Calibration.UI_BP_Settings_Calibration_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetCalibration(float CalibrationPercent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Calibration.UI_BP_Settings_Calibration_C:SetCalibration", 4)
            UE_COPY_PROPERTY_CUSTOM(CalibrationPercent, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Calibration.UI_BP_Settings_Calibration_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void outroBrightnessAnimEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Calibration.UI_BP_Settings_Calibration_C:outroBrightnessAnimEvent", 0)
            UE_CALL_FUNCTION()
        }
        void ResetCalibration()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Calibration.UI_BP_Settings_Calibration_C:ResetCalibration", 0)
            UE_CALL_FUNCTION()
        }
        void InitializeAllSettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Calibration.UI_BP_Settings_Calibration_C:InitializeAllSettings", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Calibration_brightnessSlider_K2Node_ComponentBoundEvent_4_SettingsSliderChanged__DelegateSignature(UUI_BP_BrightnessSlider_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Calibration.UI_BP_Settings_Calibration_C:BndEvt__UI_BP_Settings_Calibration_brightnessSlider_K2Node_ComponentBoundEvent_4_SettingsSliderChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_BrightnessSlider_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Calibration_brightnessSlider_K2Node_ComponentBoundEvent_5_SettingsSliderHovered__DelegateSignature(UUI_BP_BrightnessSlider_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Calibration.UI_BP_Settings_Calibration_C:BndEvt__UI_BP_Settings_Calibration_brightnessSlider_K2Node_ComponentBoundEvent_5_SettingsSliderHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_BrightnessSlider_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Calibration_brightnessSlider_K2Node_ComponentBoundEvent_6_SettingsSliderUnhovered__DelegateSignature(UUI_BP_BrightnessSlider_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Calibration.UI_BP_Settings_Calibration_C:BndEvt__UI_BP_Settings_Calibration_brightnessSlider_K2Node_ComponentBoundEvent_6_SettingsSliderUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_BrightnessSlider_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Calibration_brightnessSlider_K2Node_ComponentBoundEvent_7_SettingsSliderFinished__DelegateSignature(UUI_BP_BrightnessSlider_C* SliderButton, float EndValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Calibration.UI_BP_Settings_Calibration_C:BndEvt__UI_BP_Settings_Calibration_brightnessSlider_K2Node_ComponentBoundEvent_7_SettingsSliderFinished__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_BrightnessSlider_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Settings_Calibration(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Calibration.UI_BP_Settings_Calibration_C:ExecuteUbergraph_UI_BP_Settings_Calibration", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SliderUnhovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Calibration.UI_BP_Settings_Calibration_C:SliderUnhovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void SliderHovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Calibration.UI_BP_Settings_Calibration_C:SliderHovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void GammaValueChanged__DelegateSignature(float NewGamma)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Calibration.UI_BP_Settings_Calibration_C:GammaValueChanged__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(NewGamma, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
