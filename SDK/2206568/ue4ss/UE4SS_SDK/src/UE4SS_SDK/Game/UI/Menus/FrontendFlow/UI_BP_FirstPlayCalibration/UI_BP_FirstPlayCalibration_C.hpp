#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ULegendItem;
    class UObject;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_Settings_Calibration_C;
    class UUI_BP_Settings_HDRCalibration_C;
    class UWidgetSwitcher;

    // Super Size: 0x328
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FirstPlayCalibration_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UUI_BP_Legend_Horizontal_Screen_C* LegendBar{}; // 0x330
        UWidgetSwitcher* MainSwitcher{}; // 0x338
        UUI_BP_Settings_Calibration_C* UI_BP_Settings_Calibration{}; // 0x340
        UUI_BP_Settings_HDRCalibration_C* UI_BP_Settings_HDRCalibration{}; // 0x348
        FMulticastScriptDelegate BrightnessAccepted{}; // 0x350
        bool IsHDRCalibration{}; // 0x360
        uint8 padding_1[0x7]{}; // 0x361
        FMulticastScriptDelegate HDRBrightnessAccepted{}; // 0x368
        ULegendItem* CachedResetLegendItem{}; // 0x378
        ULegendItem* CachedAdjustLegendItem{}; // 0x380

        // Functions.
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        void CallBrightnessAccepted()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:CallBrightnessAccepted", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void ShowCalibrationActor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:ShowCalibrationActor", 0)
            UE_CALL_FUNCTION()
        }
        void HideCalibrationActor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:HideCalibrationActor", 0)
            UE_CALL_FUNCTION()
        }
        void InitCalibration()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:InitCalibration", 0)
            UE_CALL_FUNCTION()
        }
        void BlueprintFocusAcquired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:BlueprintFocusAcquired", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FirstPlayCalibration_UI_BP_Settings_Calibration_K2Node_ComponentBoundEvent_0_SliderHovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:BndEvt__UI_BP_FirstPlayCalibration_UI_BP_Settings_Calibration_K2Node_ComponentBoundEvent_0_SliderHovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_FirstPlayCalibration_UI_BP_Settings_Calibration_K2Node_ComponentBoundEvent_1_SliderUnhovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:BndEvt__UI_BP_FirstPlayCalibration_UI_BP_Settings_Calibration_K2Node_ComponentBoundEvent_1_SliderUnhovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ResolutionSettingsApplied(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:ResolutionSettingsApplied", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnResetHoldReleased(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:OnResetHoldReleased", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FirstPlayCalibration(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:ExecuteUbergraph_UI_BP_FirstPlayCalibration", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void HDRBrightnessAccepted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:HDRBrightnessAccepted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BrightnessAccepted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FrontendFlow/UI_BP_FirstPlayCalibration.UI_BP_FirstPlayCalibration_C:BrightnessAccepted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
