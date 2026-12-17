#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FloatRange.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;
    class UUI_BP_SettingsSliderButton_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3D8 (unaligned: 0x3D4, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Settings_HDRCalibration_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* outro{}; // 0x330
        UPhoenixTextBlock* ScreenTitle{}; // 0x338
        UUI_BP_SettingsSliderButton_C* Slider_MaxBrightness{}; // 0x340
        UUI_BP_SettingsSliderButton_C* Slider_MidPoint{}; // 0x348
        UUI_BP_SettingsSliderButton_C* Slider_MinBrightness{}; // 0x350
        UUI_BP_SettingsSliderButton_C* Slider_UIBrightness{}; // 0x358
        UPhoenixTextBlock* Text_Tip1{}; // 0x360
        UPhoenixTextBlock* Text_Tip2{}; // 0x368
        UPhoenixTextBlock* Text_Tip3{}; // 0x370
        UPhoenixTextBlock* Text_Tip4{}; // 0x378
        FFloatRange BlackPointRange{}; // 0x380
        FFloatRange WhitePointRange{}; // 0x390
        FFloatRange MidPointRange{}; // 0x3A0
        FFloatRange UIBrightnessRange{}; // 0x3B0
        float SliderExponent{}; // 0x3C0
        float CurrentMaxBrightness{}; // 0x3C4
        float CurrentMinBrightness{}; // 0x3C8
        float CurrentUIBrightness{}; // 0x3CC
        float CurrentMidBrightness{}; // 0x3D0

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetPostProcessVolume(bool bEnabled)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:SetPostProcessVolume", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateUI()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:UpdateUI", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateGameSettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:UpdateGameSettings", 0)
            UE_CALL_FUNCTION()
        }
        void ResolveSliderValue(float InValue, FFloatRange Range, float Exponent, bool [Min,Max]->[0,1], float& Out)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:Resolve Slider Value", 32)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFloatRangeBound, Range.LowerBound, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFloatRangeBound, Range.UpperBound, 0x4, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Exponent, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM([Min,Max]->[0,1], bool, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Out, float, 0x1C)
        }
        void GetNormalizedSliderValue(float InValue, FFloatRange Range, float Exponent, float& Out)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:Get Normalized Slider Value", 28)
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFloatRangeBound, Range.LowerBound, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FFloatRangeBound, Range.UpperBound, 0x4, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Exponent, float, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Out, float, 0x18)
        }
        void SetGetCVAR(FString& Name, float NewValue, bool Set, float& OutValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:SetGetCVAR", 28)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Set, bool, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0x18)
        }
        void BndEvt__BP_UI_HDRCalibration_TestImage_Slider_MaxBrightness_K2Node_ComponentBoundEvent_0_SettingsSliderChanged__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:BndEvt__BP_UI_HDRCalibration_TestImage_Slider_MaxBrightness_K2Node_ComponentBoundEvent_0_SettingsSliderChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_UI_HDRCalibration_TestImage_Slider_MinBrightness_K2Node_ComponentBoundEvent_1_SettingsSliderChanged__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:BndEvt__BP_UI_HDRCalibration_TestImage_Slider_MinBrightness_K2Node_ComponentBoundEvent_1_SettingsSliderChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_UI_HDRCalibration_TestImage_Slider_UIBrightness_K2Node_ComponentBoundEvent_2_SettingsSliderChanged__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:BndEvt__BP_UI_HDRCalibration_TestImage_Slider_UIBrightness_K2Node_ComponentBoundEvent_2_SettingsSliderChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_UI_HDRCalibration_TestImage_Slider_OverallBrightness_K2Node_ComponentBoundEvent_4_SettingsSliderChanged__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:BndEvt__BP_UI_HDRCalibration_TestImage_Slider_OverallBrightness_K2Node_ComponentBoundEvent_4_SettingsSliderChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ShowHDRCalibrationScreen()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:ShowHDRCalibrationScreen", 0)
            UE_CALL_FUNCTION()
        }
        void HideHDRCalibrationScreen()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:HideHDRCalibrationScreen", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_HDRCalibration_Slider_MaxBrightness_K2Node_ComponentBoundEvent_5_SettingsSliderHovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:BndEvt__UI_BP_Settings_HDRCalibration_Slider_MaxBrightness_K2Node_ComponentBoundEvent_5_SettingsSliderHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_HDRCalibration_Slider_MinBrightness_K2Node_ComponentBoundEvent_6_SettingsSliderHovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:BndEvt__UI_BP_Settings_HDRCalibration_Slider_MinBrightness_K2Node_ComponentBoundEvent_6_SettingsSliderHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_HDRCalibration_Slider_MidPoint_K2Node_ComponentBoundEvent_7_SettingsSliderHovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:BndEvt__UI_BP_Settings_HDRCalibration_Slider_MidPoint_K2Node_ComponentBoundEvent_7_SettingsSliderHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_HDRCalibration_Slider_UIBrightness_K2Node_ComponentBoundEvent_8_SettingsSliderHovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:BndEvt__UI_BP_Settings_HDRCalibration_Slider_UIBrightness_K2Node_ComponentBoundEvent_8_SettingsSliderHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_HDRCalibration_Slider_MaxBrightness_K2Node_ComponentBoundEvent_10_SettingsSliderFinished__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float EndValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:BndEvt__UI_BP_Settings_HDRCalibration_Slider_MaxBrightness_K2Node_ComponentBoundEvent_10_SettingsSliderFinished__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_HDRCalibration_Slider_MinBrightness_K2Node_ComponentBoundEvent_11_SettingsSliderFinished__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float EndValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:BndEvt__UI_BP_Settings_HDRCalibration_Slider_MinBrightness_K2Node_ComponentBoundEvent_11_SettingsSliderFinished__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_HDRCalibration_Slider_MidPoint_K2Node_ComponentBoundEvent_12_SettingsSliderFinished__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float EndValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:BndEvt__UI_BP_Settings_HDRCalibration_Slider_MidPoint_K2Node_ComponentBoundEvent_12_SettingsSliderFinished__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_HDRCalibration_Slider_UIBrightness_K2Node_ComponentBoundEvent_13_SettingsSliderFinished__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float EndValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:BndEvt__UI_BP_Settings_HDRCalibration_Slider_UIBrightness_K2Node_ComponentBoundEvent_13_SettingsSliderFinished__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void OutroHDRAnimEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:OutroHDRAnimEvent", 0)
            UE_CALL_FUNCTION()
        }
        void ResetCalibration()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:ResetCalibration", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Settings_HDRCalibration(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/HDR/UI_BP_Settings_HDRCalibration.UI_BP_Settings_HDRCalibration_C:ExecuteUbergraph_UI_BP_Settings_HDRCalibration", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
