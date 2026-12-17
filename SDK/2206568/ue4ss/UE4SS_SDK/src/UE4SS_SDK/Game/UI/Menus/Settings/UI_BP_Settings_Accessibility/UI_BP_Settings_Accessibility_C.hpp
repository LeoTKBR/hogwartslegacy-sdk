#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/MenuReaderVoice.hpp>
#include <UE4SS_SDK/Script/Phoenix/TabPageWidget.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class ULegendItem;
    class UUI_BP_AudioLegendPopup_C;
    class UUI_BP_MenuTextButton_C;
    class UUI_BP_SettingsCheckboxButton_C;
    class UUI_BP_SettingsDetails_C;
    class UUI_BP_SettingsDropDownButton_C;
    class UUI_BP_SettingsSliderButton_C;
    class UUI_BP_SimpleScrollBox_C;
    class UUserWidget;
    class UWidgetAnimation;

    // Super Size: 0x3C8
    // Size: 0x5C0 (unaligned: 0x5C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Settings_Accessibility_C : public WSDK::UTabPageWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3C8
        UWidgetAnimation* FadeScrollBox{}; // 0x3D0
        UWidgetAnimation* showDetails{}; // 0x3D8
        UUI_BP_SettingsDetails_C* accessibilityDetails{}; // 0x3E0
        UUI_BP_SimpleScrollBox_C* accessibilityScrollBox{}; // 0x3E8
        UUI_BP_AudioLegendPopup_C* AudioCueHelpPage{}; // 0x3F0
        UUI_BP_SettingsCheckboxButton_C* btn_aimMode{}; // 0x3F8
        UUI_BP_SettingsCheckboxButton_C* btn_Arachnophobia{}; // 0x400
        UUI_BP_MenuTextButton_C* btn_AudioCueLegend{}; // 0x408
        UUI_BP_SettingsSliderButton_C* btn_AudioCueOpacity{}; // 0x410
        UUI_BP_SettingsSliderButton_C* btn_AudioCueScale{}; // 0x418
        UUI_BP_SettingsCheckboxButton_C* btn_AudioVisualizer{}; // 0x420
        UUI_BP_SettingsSliderButton_C* btn_cameraShake{}; // 0x428
        UUI_BP_SettingsCheckboxButton_C* btn_cinematicCameraShake{}; // 0x430
        UUI_BP_SettingsDropDownButton_C* btn_colorOptions{}; // 0x438
        UUI_BP_SettingsSliderButton_C* btn_cursorSensitivity{}; // 0x440
        UUI_BP_SettingsSliderButton_C* btn_deadzone{}; // 0x448
        UUI_BP_SettingsCheckboxButton_C* btn_GameHighContrast{}; // 0x450
        UUI_BP_SettingsCheckboxButton_C* btn_MenuReader{}; // 0x458
        UUI_BP_SettingsDropDownButton_C* btn_MenuReaderVoice{}; // 0x460
        UUI_BP_SettingsSliderButton_C* btn_MenuReaderVolume{}; // 0x468
        UUI_BP_SettingsSliderButton_C* btn_MiniMapOpacity{}; // 0x470
        UUI_BP_SettingsCheckboxButton_C* btn_PathLine{}; // 0x478
        UUI_BP_SettingsCheckboxButton_C* btn_southpaw{}; // 0x480
        UUI_BP_SettingsCheckboxButton_C* btn_spellCastMode{}; // 0x488
        UUI_BP_SettingsCheckboxButton_C* btn_switchSticks{}; // 0x490
        UUI_BP_SettingsCheckboxButton_C* btn_TextHighContrast{}; // 0x498
        UUI_BP_SettingsDropDownButton_C* drp_FontSize{}; // 0x4A0
        FMulticastScriptDelegate CameraShakeChanged{}; // 0x4A8
        FMulticastScriptDelegate ToggleCinematicCameraShake{}; // 0x4B8
        FMulticastScriptDelegate ColorOptionsChanged{}; // 0x4C8
        FMulticastScriptDelegate ToggleAimMode{}; // 0x4D8
        FMulticastScriptDelegate ToggleTrackCurrentTarget{}; // 0x4E8
        FMulticastScriptDelegate ToggleSwitchInputSticks{}; // 0x4F8
        FMulticastScriptDelegate ToggleSouthpawControls{}; // 0x508
        FMulticastScriptDelegate CameraDeadzoneChanged{}; // 0x518
        FMulticastScriptDelegate CursorSensitivityChanged{}; // 0x528
        float MaxGamepadDeadzone{}; // 0x538
        float MinGamepadDeadzone{}; // 0x53C
        float MaxCameraShake{}; // 0x540
        float MinCameraShake{}; // 0x544
        TArray<FString> ContrastMode{}; // 0x548
        bool isButtonHovered{}; // 0x558
        bool isDetailsShowing{}; // 0x559
        uint8 padding_1[0x2]{}; // 0x55A
        float CurrentHoverTime{}; // 0x55C
        float RequiredHoverTime{}; // 0x560
        uint8 padding_2[0x4]{}; // 0x564
        FString TooltipDescription{}; // 0x568
        float MaxMiniMapOpacity{}; // 0x578
        float MinMiniMapOpacity{}; // 0x57C
        float MaxAudioCueOpacity{}; // 0x580
        float MinAudioCueOpacity{}; // 0x584
        float MaxAudioCueScale{}; // 0x588
        float MinAudioCueScale{}; // 0x58C
        float MaxMenuReaderVolume{}; // 0x590
        float MinMenuReaderVolume{}; // 0x594
        TArray<FMenuReaderVoice> CachedMenuReaderVoices{}; // 0x598
        bool IsInFirstFlow{}; // 0x5A8
        uint8 padding_3[0x7]{}; // 0x5A9
        FMulticastScriptDelegate OnMenuReaderSettingToggled{}; // 0x5B0

        // Functions.
        void GetAsyncWrapperRenderSize(FVector2D& RenderSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:GetAsyncWrapperRenderSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RenderSize, FVector2D, 0x0)
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetIsInFirstFlow(bool InFirstFlow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:SetIsInFirstFlow", 1)
            UE_COPY_PROPERTY_CUSTOM(InFirstFlow, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshMenuReaderRelatedSettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:RefreshMenuReaderRelatedSettings", 0)
            UE_CALL_FUNCTION()
        }
        void HideTooltip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:HideTooltip", 0)
            UE_CALL_FUNCTION()
        }
        void SetTooltipData(FString& Title, FString& Description)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:SetTooltipData", 32)
            UE_COPY_PROPERTY_CUSTOM(Title, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Description, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void InitAccessibilitySettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:InitAccessibilitySettings", 0)
            UE_CALL_FUNCTION()
        }
        void InEditorPostConstruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:InEditorPostConstruct", 0)
            UE_CALL_FUNCTION()
        }
        void SetParent(UUserWidget* Parent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:SetParent", 8)
            UE_COPY_PROPERTY_CUSTOM(Parent, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Initialize()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:Initialize", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_cinematicCameraShake_K2Node_ComponentBoundEvent_4_SettingsCheckmarkPressed__DelegateSignature(bool IsChecked, UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_cinematicCameraShake_K2Node_ComponentBoundEvent_4_SettingsCheckmarkPressed__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_colorOptions_K2Node_ComponentBoundEvent_16_DropDownOptionChanged__DelegateSignature(int32 NewOptionIndex, UUI_BP_SettingsDropDownButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_colorOptions_K2Node_ComponentBoundEvent_16_DropDownOptionChanged__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(NewOptionIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsDropDownButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_aimMode_K2Node_ComponentBoundEvent_17_SettingsCheckmarkPressed__DelegateSignature(bool IsChecked, UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_aimMode_K2Node_ComponentBoundEvent_17_SettingsCheckmarkPressed__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_switchSticks_K2Node_ComponentBoundEvent_19_SettingsCheckmarkPressed__DelegateSignature(bool IsChecked, UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_switchSticks_K2Node_ComponentBoundEvent_19_SettingsCheckmarkPressed__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_southpaw_K2Node_ComponentBoundEvent_20_SettingsCheckmarkPressed__DelegateSignature(bool IsChecked, UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_southpaw_K2Node_ComponentBoundEvent_20_SettingsCheckmarkPressed__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_colorOptions_K2Node_ComponentBoundEvent_0_DropdownHovered__DelegateSignature(UUI_BP_SettingsDropDownButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_colorOptions_K2Node_ComponentBoundEvent_0_DropdownHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsDropDownButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_colorOptions_K2Node_ComponentBoundEvent_1_DropdownUnhovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_colorOptions_K2Node_ComponentBoundEvent_1_DropdownUnhovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_cameraShake_K2Node_ComponentBoundEvent_3_SettingsSliderHovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_cameraShake_K2Node_ComponentBoundEvent_3_SettingsSliderHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_cameraShake_K2Node_ComponentBoundEvent_5_SettingsSliderUnhovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_cameraShake_K2Node_ComponentBoundEvent_5_SettingsSliderUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_cinematicCameraShake_K2Node_ComponentBoundEvent_6_ToggleHovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_cinematicCameraShake_K2Node_ComponentBoundEvent_6_ToggleHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_cinematicCameraShake_K2Node_ComponentBoundEvent_7_ToggleUnhovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_cinematicCameraShake_K2Node_ComponentBoundEvent_7_ToggleUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_aimMode_K2Node_ComponentBoundEvent_8_ToggleHovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_aimMode_K2Node_ComponentBoundEvent_8_ToggleHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_aimMode_K2Node_ComponentBoundEvent_9_ToggleUnhovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_aimMode_K2Node_ComponentBoundEvent_9_ToggleUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_switchSticks_K2Node_ComponentBoundEvent_10_ToggleHovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_switchSticks_K2Node_ComponentBoundEvent_10_ToggleHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_southpaw_K2Node_ComponentBoundEvent_11_ToggleHovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_southpaw_K2Node_ComponentBoundEvent_11_ToggleHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_deadzone_K2Node_ComponentBoundEvent_12_SettingsSliderHovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_deadzone_K2Node_ComponentBoundEvent_12_SettingsSliderHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_switchSticks_K2Node_ComponentBoundEvent_13_ToggleUnhovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_switchSticks_K2Node_ComponentBoundEvent_13_ToggleUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_southpaw_K2Node_ComponentBoundEvent_14_ToggleUnhovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_southpaw_K2Node_ComponentBoundEvent_14_ToggleUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_deadzone_K2Node_ComponentBoundEvent_15_SettingsSliderUnhovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_deadzone_K2Node_ComponentBoundEvent_15_SettingsSliderUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_cursorSensitivity_K2Node_ComponentBoundEvent_18_SettingsSliderHovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_cursorSensitivity_K2Node_ComponentBoundEvent_18_SettingsSliderHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_cursorSensitivity_K2Node_ComponentBoundEvent_23_SettingsSliderUnhovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_cursorSensitivity_K2Node_ComponentBoundEvent_23_SettingsSliderUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__btn_AudioVisualizer_K2Node_ComponentBoundEvent_24_SettingsCheckmarkPressed__DelegateSignature(bool IsChecked, UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__btn_AudioVisualizer_K2Node_ComponentBoundEvent_24_SettingsCheckmarkPressed__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__drp_FontSize_K2Node_ComponentBoundEvent_26_DropDownOptionChanged__DelegateSignature(int32 NewOptionIndex, UUI_BP_SettingsDropDownButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__drp_FontSize_K2Node_ComponentBoundEvent_26_DropDownOptionChanged__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(NewOptionIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsDropDownButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_AudioVisualizer_K2Node_ComponentBoundEvent_27_ToggleHovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_AudioVisualizer_K2Node_ComponentBoundEvent_27_ToggleHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_AudioVisualizer_K2Node_ComponentBoundEvent_28_ToggleUnhovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_AudioVisualizer_K2Node_ComponentBoundEvent_28_ToggleUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_drp_FontSize_K2Node_ComponentBoundEvent_29_DropdownHovered__DelegateSignature(UUI_BP_SettingsDropDownButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_drp_FontSize_K2Node_ComponentBoundEvent_29_DropdownHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsDropDownButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_drp_FontSize_K2Node_ComponentBoundEvent_30_DropdownUnhovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_drp_FontSize_K2Node_ComponentBoundEvent_30_DropdownUnhovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_drp_FontSize_K2Node_ComponentBoundEvent_33_DropdownOpened__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_drp_FontSize_K2Node_ComponentBoundEvent_33_DropdownOpened__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_PathLine_K2Node_ComponentBoundEvent_36_SettingsCheckmarkPressed__DelegateSignature(bool IsChecked, UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_PathLine_K2Node_ComponentBoundEvent_36_SettingsCheckmarkPressed__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_PathLine_K2Node_ComponentBoundEvent_35_ToggleHovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_PathLine_K2Node_ComponentBoundEvent_35_ToggleHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_PathLine_K2Node_ComponentBoundEvent_37_ToggleUnhovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_PathLine_K2Node_ComponentBoundEvent_37_ToggleUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MiniMapOpacity_K2Node_ComponentBoundEvent_41_SettingsSliderHovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MiniMapOpacity_K2Node_ComponentBoundEvent_41_SettingsSliderHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MiniMapOpacity_K2Node_ComponentBoundEvent_42_SettingsSliderUnhovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MiniMapOpacity_K2Node_ComponentBoundEvent_42_SettingsSliderUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_TextHighContrast_K2Node_ComponentBoundEvent_44_SettingsCheckmarkPressed__DelegateSignature(bool IsChecked, UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_TextHighContrast_K2Node_ComponentBoundEvent_44_SettingsCheckmarkPressed__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_TextHighContrast_K2Node_ComponentBoundEvent_45_ToggleHovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_TextHighContrast_K2Node_ComponentBoundEvent_45_ToggleHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_TextHighContrast_K2Node_ComponentBoundEvent_46_ToggleUnhovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_TextHighContrast_K2Node_ComponentBoundEvent_46_ToggleUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_GameHighContrast_K2Node_ComponentBoundEvent_47_SettingsCheckmarkPressed__DelegateSignature(bool IsChecked, UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_GameHighContrast_K2Node_ComponentBoundEvent_47_SettingsCheckmarkPressed__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_GameHighContrast_K2Node_ComponentBoundEvent_48_ToggleHovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_GameHighContrast_K2Node_ComponentBoundEvent_48_ToggleHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_GameHighContrast_K2Node_ComponentBoundEvent_49_ToggleUnhovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_GameHighContrast_K2Node_ComponentBoundEvent_49_ToggleUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueOpacity_K2Node_ComponentBoundEvent_25_SettingsSliderHovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueOpacity_K2Node_ComponentBoundEvent_25_SettingsSliderHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueScale_K2Node_ComponentBoundEvent_32_SettingsSliderHovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueScale_K2Node_ComponentBoundEvent_32_SettingsSliderHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueOpacity_K2Node_ComponentBoundEvent_50_SettingsSliderUnhovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueOpacity_K2Node_ComponentBoundEvent_50_SettingsSliderUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueScale_K2Node_ComponentBoundEvent_51_SettingsSliderUnhovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueScale_K2Node_ComponentBoundEvent_51_SettingsSliderUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_cameraShake_K2Node_ComponentBoundEvent_31_SettingsSliderFinished__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float EndValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_cameraShake_K2Node_ComponentBoundEvent_31_SettingsSliderFinished__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_cursorSensitivity_K2Node_ComponentBoundEvent_34_SettingsSliderFinished__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float EndValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_cursorSensitivity_K2Node_ComponentBoundEvent_34_SettingsSliderFinished__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_deadzone_K2Node_ComponentBoundEvent_43_SettingsSliderFinished__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float EndValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_deadzone_K2Node_ComponentBoundEvent_43_SettingsSliderFinished__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MiniMapOpacity_K2Node_ComponentBoundEvent_52_SettingsSliderFinished__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float EndValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MiniMapOpacity_K2Node_ComponentBoundEvent_52_SettingsSliderFinished__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueOpacity_K2Node_ComponentBoundEvent_53_SettingsSliderFinished__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float EndValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueOpacity_K2Node_ComponentBoundEvent_53_SettingsSliderFinished__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueScale_K2Node_ComponentBoundEvent_55_SettingsSliderFinished__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float EndValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueScale_K2Node_ComponentBoundEvent_55_SettingsSliderFinished__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_cameraShake_K2Node_ComponentBoundEvent_2_SettingsSliderChanged__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_cameraShake_K2Node_ComponentBoundEvent_2_SettingsSliderChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_deadzone_K2Node_ComponentBoundEvent_21_SettingsSliderChanged__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_deadzone_K2Node_ComponentBoundEvent_21_SettingsSliderChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_cursorSensitivity_K2Node_ComponentBoundEvent_22_SettingsSliderChanged__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_cursorSensitivity_K2Node_ComponentBoundEvent_22_SettingsSliderChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MiniMapOpacity_K2Node_ComponentBoundEvent_54_SettingsSliderChanged__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MiniMapOpacity_K2Node_ComponentBoundEvent_54_SettingsSliderChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueOpacity_K2Node_ComponentBoundEvent_56_SettingsSliderChanged__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueOpacity_K2Node_ComponentBoundEvent_56_SettingsSliderChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueScale_K2Node_ComponentBoundEvent_57_SettingsSliderChanged__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueScale_K2Node_ComponentBoundEvent_57_SettingsSliderChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_colorOptions_K2Node_ComponentBoundEvent_58_DropDownOptionHovered__DelegateSignature(UUI_BP_SettingsDropDownButton_C* Button, FString& HoveredItemString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_colorOptions_K2Node_ComponentBoundEvent_58_DropDownOptionHovered__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsDropDownButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoveredItemString, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_drp_FontSize_K2Node_ComponentBoundEvent_60_DropDownOptionHovered__DelegateSignature(UUI_BP_SettingsDropDownButton_C* Button, FString& HoveredItemString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_drp_FontSize_K2Node_ComponentBoundEvent_60_DropDownOptionHovered__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsDropDownButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoveredItemString, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueLegend_K2Node_ComponentBoundEvent_61_MenuTextButtonHovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueLegend_K2Node_ComponentBoundEvent_61_MenuTextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueLegend_K2Node_ComponentBoundEvent_63_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueLegend_K2Node_ComponentBoundEvent_63_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueLegend_K2Node_ComponentBoundEvent_62_MenuTextButtonUnhovered__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_AudioCueLegend_K2Node_ComponentBoundEvent_62_MenuTextButtonUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MenuReader_K2Node_ComponentBoundEvent_61_ToggleHovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MenuReader_K2Node_ComponentBoundEvent_61_ToggleHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MenuReader_K2Node_ComponentBoundEvent_64_ToggleUnhovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MenuReader_K2Node_ComponentBoundEvent_64_ToggleUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MenuReader_K2Node_ComponentBoundEvent_66_SettingsCheckmarkPressed__DelegateSignature(bool IsChecked, UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MenuReader_K2Node_ComponentBoundEvent_66_SettingsCheckmarkPressed__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVoice_K2Node_ComponentBoundEvent_67_DropdownHovered__DelegateSignature(UUI_BP_SettingsDropDownButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVoice_K2Node_ComponentBoundEvent_67_DropdownHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsDropDownButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVoice_K2Node_ComponentBoundEvent_68_DropdownUnhovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVoice_K2Node_ComponentBoundEvent_68_DropdownUnhovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVoice_K2Node_ComponentBoundEvent_69_DropDownOptionChanged__DelegateSignature(int32 NewOptionIndex, UUI_BP_SettingsDropDownButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVoice_K2Node_ComponentBoundEvent_69_DropDownOptionChanged__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(NewOptionIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsDropDownButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVoice_K2Node_ComponentBoundEvent_70_DropDownOptionHovered__DelegateSignature(UUI_BP_SettingsDropDownButton_C* Button, FString& HoveredItemString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVoice_K2Node_ComponentBoundEvent_70_DropDownOptionHovered__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsDropDownButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoveredItemString, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVolume_K2Node_ComponentBoundEvent_71_SettingsSliderHovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVolume_K2Node_ComponentBoundEvent_71_SettingsSliderHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVolume_K2Node_ComponentBoundEvent_72_SettingsSliderUnhovered__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVolume_K2Node_ComponentBoundEvent_72_SettingsSliderUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVolume_K2Node_ComponentBoundEvent_73_SettingsSliderChanged__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVolume_K2Node_ComponentBoundEvent_73_SettingsSliderChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVolume_K2Node_ComponentBoundEvent_74_SettingsSliderFinished__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float EndValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVolume_K2Node_ComponentBoundEvent_74_SettingsSliderFinished__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnLegendItemHoldEnd(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:OnLegendItemHoldEnd", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_AudioCueHelpPage_K2Node_ComponentBoundEvent_75_OnVisibilityChangedEvent__DelegateSignature(ESlateVisibility InVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_AudioCueHelpPage_K2Node_ComponentBoundEvent_75_OnVisibilityChangedEvent__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVoice_K2Node_ComponentBoundEvent_76_DropdownOpened__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_MenuReaderVoice_K2Node_ComponentBoundEvent_76_DropdownOpened__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_colorOptions_K2Node_ComponentBoundEvent_77_DropdownOpened__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_colorOptions_K2Node_ComponentBoundEvent_77_DropdownOpened__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_spellCastMode_K2Node_ComponentBoundEvent_79_SettingsCheckmarkPressed__DelegateSignature(bool IsChecked, UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_spellCastMode_K2Node_ComponentBoundEvent_79_SettingsCheckmarkPressed__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_spellCastMode_K2Node_ComponentBoundEvent_81_ToggleUnhovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_spellCastMode_K2Node_ComponentBoundEvent_81_ToggleUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_spellCastMode_K2Node_ComponentBoundEvent_80_ToggleHovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_spellCastMode_K2Node_ComponentBoundEvent_80_ToggleHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetAccessibilitySettings()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:ResetAccessibilitySettings", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_Arachnophobia_K2Node_ComponentBoundEvent_38_SettingsCheckmarkPressed__DelegateSignature(bool IsChecked, UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_Arachnophobia_K2Node_ComponentBoundEvent_38_SettingsCheckmarkPressed__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_Arachnophobia_K2Node_ComponentBoundEvent_39_ToggleHovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_Arachnophobia_K2Node_ComponentBoundEvent_39_ToggleHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_Settings_Accessibility_btn_Arachnophobia_K2Node_ComponentBoundEvent_40_ToggleUnhovered__DelegateSignature(UUI_BP_SettingsCheckboxButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:BndEvt__UI_BP_Settings_Accessibility_btn_Arachnophobia_K2Node_ComponentBoundEvent_40_ToggleUnhovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_SettingsCheckboxButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Settings_Accessibility(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:ExecuteUbergraph_UI_BP_Settings_Accessibility", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMenuReaderSettingToggled__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:OnMenuReaderSettingToggled__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void CursorSensitivityChanged__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:CursorSensitivityChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void CameraDeadzoneChanged__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:CameraDeadzoneChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ToggleSouthpawControls__DelegateSignature(bool IsChecked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:ToggleSouthpawControls__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleSwitchInputSticks__DelegateSignature(bool IsChecked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:ToggleSwitchInputSticks__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleTrackCurrentTarget__DelegateSignature(bool IsChecked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:ToggleTrackCurrentTarget__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleAimMode__DelegateSignature(bool IsChecked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:ToggleAimMode__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ColorOptionsChanged__DelegateSignature(int32 SelectionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:ColorOptionsChanged__DelegateSignature", 4)
            UE_COPY_PROPERTY_CUSTOM(SelectionIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ToggleCinematicCameraShake__DelegateSignature(bool IsChecked)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:ToggleCinematicCameraShake__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(IsChecked, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CameraShakeChanged__DelegateSignature(UUI_BP_SettingsSliderButton_C* SliderButton, float NewValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_Settings_Accessibility.UI_BP_Settings_Accessibility_C:CameraShakeChanged__DelegateSignature", 12)
            UE_COPY_PROPERTY_CUSTOM(SliderButton, UUI_BP_SettingsSliderButton_C*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
