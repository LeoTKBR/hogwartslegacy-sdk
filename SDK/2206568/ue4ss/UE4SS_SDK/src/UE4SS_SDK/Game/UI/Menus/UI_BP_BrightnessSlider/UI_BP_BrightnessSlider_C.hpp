#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/SettingsSliderButtonBase.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UButton;
    class UImage;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UProgressBar;
    class USlider;
    class UUI_BP_BrightnessSlider_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3E8 (unaligned: 0x3E5, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_BrightnessSlider_C : public WSDK::USettingsSliderButtonBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnHover{}; // 0x330
        UPhoenixImage* BackGorund{}; // 0x338
        UImage* Border{}; // 0x340
        UImage* BorderMotiveL{}; // 0x348
        UImage* BorderMotiveR{}; // 0x350
        USlider* optionSlider{}; // 0x358
        UProgressBar* sliderFill{}; // 0x360
        UButton* TheButton{}; // 0x368
        UPhoenixTextBlock* TitleText{}; // 0x370
        FMulticastScriptDelegate SettingsSliderHovered{}; // 0x378
        FMulticastScriptDelegate SettingsSliderUnhovered{}; // 0x388
        FString SliderTitle{}; // 0x398
        FMulticastScriptDelegate SettingsSliderChanged{}; // 0x3A8
        bool changed{}; // 0x3B8
        uint8 padding_1[0x3]{}; // 0x3B9
        float LastValue{}; // 0x3BC
        bool ShowSelectionText{}; // 0x3C0
        uint8 padding_2[0x3]{}; // 0x3C1
        float sliderStepSize{}; // 0x3C4
        FMulticastScriptDelegate SettingsSliderFinished{}; // 0x3C8
        bool HaveNumberSpace{}; // 0x3D8
        uint8 padding_3[0x3]{}; // 0x3D9
        float NumberSpaceSizeX{}; // 0x3DC
        float DividerLeftPadding{}; // 0x3E0
        bool MouseUsesStep{}; // 0x3E4

        // Functions.
        void StepUp()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:StepUp", 0)
            UE_CALL_FUNCTION()
        }
        void StepDown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:StepDown", 0)
            UE_CALL_FUNCTION()
        }
        void OnSliderChanged(float NewVal)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:OnSliderChanged", 4)
            UE_COPY_PROPERTY_CUSTOM(NewVal, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SliderValToPercent(float SliderVal, float& percent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:SliderValToPercent", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderVal, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(percent, float, 0x4)
        }
        void SetSliderVals(float MinVal, float MaxVal, float StepSize, float CurrentVal)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:SetSliderVals", 16)
            UE_COPY_PROPERTY_CUSTOM(MinVal, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxVal, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(StepSize, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CurrentVal, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetSliderSteps(float NumSteps)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:SetSliderSteps", 4)
            UE_COPY_PROPERTY_CUSTOM(NumSteps, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopulateSliderOptions(float SliderValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:PopulateSliderOptions", 4)
            UE_COPY_PROPERTY_CUSTOM(SliderValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__optionSlider_K2Node_ComponentBoundEvent_3_OnFloatValueChangedEvent__DelegateSignature(float Value)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:BndEvt__optionSlider_K2Node_ComponentBoundEvent_3_OnFloatValueChangedEvent__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SettingsSliderButton_optionSlider_K2Node_ComponentBoundEvent_2_OnMouseCaptureEndEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:BndEvt__UI_BP_SettingsSliderButton_optionSlider_K2Node_ComponentBoundEvent_2_OnMouseCaptureEndEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SettingsSliderButton_optionSlider_K2Node_ComponentBoundEvent_4_OnControllerCaptureEndEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:BndEvt__UI_BP_SettingsSliderButton_optionSlider_K2Node_ComponentBoundEvent_4_OnControllerCaptureEndEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_BrightnessSlider(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:ExecuteUbergraph_UI_BP_BrightnessSlider", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SettingsSliderFinished__DelegateSignature(UUI_BP_BrightnessSlider_C* SliderButton, float EndValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:SettingsSliderFinished__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_BrightnessSlider_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SettingsSliderChanged__DelegateSignature(UUI_BP_BrightnessSlider_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:SettingsSliderChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_BrightnessSlider_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SettingsSliderUnhovered__DelegateSignature(UUI_BP_BrightnessSlider_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:SettingsSliderUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_BrightnessSlider_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SettingsSliderHovered__DelegateSignature(UUI_BP_BrightnessSlider_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_BrightnessSlider.UI_BP_BrightnessSlider_C:SettingsSliderHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_BrightnessSlider_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
