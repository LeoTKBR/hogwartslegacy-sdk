#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UButton;
    class UHorizontalBox;
    class UImage;
    class UPhoenixTextBlock;
    class UProgressBar;
    class USlider;
    class UUI_BP_SettingsSliderButton_Snapping_C;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x450 (unaligned: 0x450, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_SettingsSliderButton_Snapping_C : public WSDK::UAvaUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnHover{}; // 0x330
        UButton* LeftArrowButton{}; // 0x338
        UImage* leftArrowImage{}; // 0x340
        USlider* optionSlider{}; // 0x348
        UButton* RightArrowButton{}; // 0x350
        UImage* rightArrowImage{}; // 0x358
        UPhoenixTextBlock* selectionText{}; // 0x360
        UProgressBar* sliderFill{}; // 0x368
        UHorizontalBox* sliderOutline{}; // 0x370
        UButton* TheButton{}; // 0x378
        UPhoenixTextBlock* titleSeparator{}; // 0x380
        UPhoenixTextBlock* TitleText{}; // 0x388
        FMulticastScriptDelegate SettingsSliderHovered{}; // 0x390
        FMulticastScriptDelegate SettingsSliderUnhovered{}; // 0x3A0
        FString SliderTitle{}; // 0x3B0
        FMulticastScriptDelegate SettingsSliderChanged{}; // 0x3C0
        bool changed{}; // 0x3D0
        bool VisualiseSteps{}; // 0x3D1
        bool ShowSelectionText{}; // 0x3D2
        uint8 padding_1[0x1]{}; // 0x3D3
        float LastValue{}; // 0x3D4
        float sliderStepSize{}; // 0x3D8
        uint8 padding_2[0x4]{}; // 0x3DC
        UWidget* SliderPoint{}; // 0x3E0
        FMulticastScriptDelegate SettingsSliderFinished{}; // 0x3E8
        bool ShowFill{}; // 0x3F8
        uint8 padding_3[0x7]{}; // 0x3F9
        FSlateColor ArrowHoverTint{}; // 0x400
        FSlateColor ArrowNormalTint{}; // 0x428

        // Functions.
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void StepUp()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:StepUp", 0)
            UE_CALL_FUNCTION()
        }
        void StepDown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:StepDown", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateSliderValue(float NewVal)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:UpdateSliderValue", 4)
            UE_COPY_PROPERTY_CUSTOM(NewVal, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void VisualiseSliderSteps(int32 StepsNumber, bool VisualiseSteps)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:VisualiseSliderSteps", 5)
            UE_COPY_PROPERTY_CUSTOM(StepsNumber, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(VisualiseSteps, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SliderValToPercent(float SliderVal, float& percent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:SliderValToPercent", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderVal, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(percent, float, 0x4)
        }
        void SetSliderVals(float MinVal, float MaxVal, float StepSize, float CurrentVal)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:SetSliderVals", 16)
            UE_COPY_PROPERTY_CUSTOM(MinVal, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MaxVal, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(StepSize, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CurrentVal, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetSliderSteps(float NumSteps)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:SetSliderSteps", 4)
            UE_COPY_PROPERTY_CUSTOM(NumSteps, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSelectedText(FText newText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:SetSelectedText", 24)
            UE_COPY_PROPERTY_CUSTOM(newText, FText, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopulateSliderOptions(float SliderValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:PopulateSliderOptions", 4)
            UE_COPY_PROPERTY_CUSTOM(SliderValue, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__optionSlider_K2Node_ComponentBoundEvent_3_OnFloatValueChangedEvent__DelegateSignature(float Value)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:BndEvt__optionSlider_K2Node_ComponentBoundEvent_3_OnFloatValueChangedEvent__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SettingsSliderButton_Snapping_optionSlider_K2Node_ComponentBoundEvent_2_OnMouseCaptureEndEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:BndEvt__UI_BP_SettingsSliderButton_Snapping_optionSlider_K2Node_ComponentBoundEvent_2_OnMouseCaptureEndEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SettingsSliderButton_Snapping_optionSlider_K2Node_ComponentBoundEvent_4_OnControllerCaptureEndEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:BndEvt__UI_BP_SettingsSliderButton_Snapping_optionSlider_K2Node_ComponentBoundEvent_4_OnControllerCaptureEndEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SettingsSliderButton_Snapping_LeftArrowButton_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:BndEvt__UI_BP_SettingsSliderButton_Snapping_LeftArrowButton_K2Node_ComponentBoundEvent_5_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SettingsSliderButton_Snapping_RightArrowButton_K2Node_ComponentBoundEvent_6_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:BndEvt__UI_BP_SettingsSliderButton_Snapping_RightArrowButton_K2Node_ComponentBoundEvent_6_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SettingsSliderButton_Snapping_RightArrowButton_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:BndEvt__UI_BP_SettingsSliderButton_Snapping_RightArrowButton_K2Node_ComponentBoundEvent_7_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SettingsSliderButton_Snapping_RightArrowButton_K2Node_ComponentBoundEvent_8_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:BndEvt__UI_BP_SettingsSliderButton_Snapping_RightArrowButton_K2Node_ComponentBoundEvent_8_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SettingsSliderButton_Snapping_LeftArrowButton_K2Node_ComponentBoundEvent_9_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:BndEvt__UI_BP_SettingsSliderButton_Snapping_LeftArrowButton_K2Node_ComponentBoundEvent_9_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_SettingsSliderButton_Snapping_LeftArrowButton_K2Node_ComponentBoundEvent_10_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:BndEvt__UI_BP_SettingsSliderButton_Snapping_LeftArrowButton_K2Node_ComponentBoundEvent_10_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_SettingsSliderButton_Snapping(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:ExecuteUbergraph_UI_BP_SettingsSliderButton_Snapping", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SettingsSliderFinished__DelegateSignature(UUI_BP_SettingsSliderButton_Snapping_C* SliderButton, float EndValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:SettingsSliderFinished__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_Snapping_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SettingsSliderChanged__DelegateSignature(UUI_BP_SettingsSliderButton_Snapping_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:SettingsSliderChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_Snapping_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SettingsSliderUnhovered__DelegateSignature(UUI_BP_SettingsSliderButton_Snapping_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:SettingsSliderUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_Snapping_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SettingsSliderHovered__DelegateSignature(UUI_BP_SettingsSliderButton_Snapping_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_SettingsSliderButton_Snapping.UI_BP_SettingsSliderButton_Snapping_C:SettingsSliderHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_Snapping_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
