#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>

namespace WSDK
{
    class AActor;
    class AFlyingBroom;
    class UBorder;
    class UCanvasPanel;
    class UExpandableArea;
    class UInvalidationBox;
    class UObject;
    class UProgressBar;
    class USizeBox;
    class UUI_BP_BroomBoostMeter_C;
    class UUI_BP_LegendItem_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x3E8 (unaligned: 0x3E3, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_BroomHUD_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* HideBroomControls{}; // 0x2F0
        UWidgetAnimation* ShowBroomControls{}; // 0x2F8
        UWidgetAnimation* ShowAndHideBroomControls{}; // 0x300
        UWidgetAnimation* HideBroomHUD{}; // 0x308
        UWidgetAnimation* ShowBroomHUD{}; // 0x310
        UUI_BP_LegendItem_C* AscendDescendCallout{}; // 0x318
        UUI_BP_LegendItem_C* BoostCallout{}; // 0x320
        UUI_BP_BroomBoostMeter_C* BroomBoostMeter{}; // 0x328
        UBorder* broomCalloutBorder{}; // 0x330
        UVerticalBox* CalloutsBox{}; // 0x338
        UBorder* collapsedCallout{}; // 0x340
        UUI_BP_LegendItem_C* DismountCallout{}; // 0x348
        UExpandableArea* expandableBroomCallouts{}; // 0x350
        UVerticalBox* FlightCallouts{}; // 0x358
        USizeBox* healthMeterProgress{}; // 0x360
        UCanvasPanel* healthPanel{}; // 0x368
        UProgressBar* healthProgressBar{}; // 0x370
        UUI_BP_LegendItem_C* HoldFlyCallout{}; // 0x378
        UInvalidationBox* InvalidationBoxBroomHUD{}; // 0x380
        UUI_BP_LegendItem_C* KeyboardFlyCallout{}; // 0x388
        UUI_BP_LegendItem_C* ToggleFlyCallout{}; // 0x390
        AFlyingBroom* FlyingBroom{}; // 0x398
        FHermesBPDelegateHandle ShowControlsHandle{}; // 0x3A0
        FHermesBPDelegateHandle ShowControlsHoldHandle{}; // 0x3B0
        FHermesBPDelegateHandle HideControlsHandle{}; // 0x3C0
        FHermesBPDelegateHandle InputDeviceChangedHandle{}; // 0x3D0
        bool IsShown{}; // 0x3E0
        bool showHealthMeter{}; // 0x3E1
        bool ControlsHeld{}; // 0x3E2

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_BroomHUD_4()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:SequenceEvent__ENTRYPOINTUI_BP_BroomHUD_4", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_BroomHUD_3()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:SequenceEvent__ENTRYPOINTUI_BP_BroomHUD_3", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_BroomHUD_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:SequenceEvent__ENTRYPOINTUI_BP_BroomHUD_2", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_BroomHUD_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:SequenceEvent__ENTRYPOINTUI_BP_BroomHUD_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_BroomHUD_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:SequenceEvent__ENTRYPOINTUI_BP_BroomHUD_0", 0)
            UE_CALL_FUNCTION()
        }
        void SetHealthBarVisibility(bool ShowHealthBar)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:SetHealthBarVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(ShowHealthBar, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetToggleText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:SetToggleText", 0)
            UE_CALL_FUNCTION()
        }
        void ConditionallyShowKeyboardControls()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:ConditionallyShowKeyboardControls", 0)
            UE_CALL_FUNCTION()
        }
        void HideControls()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:HideControls", 0)
            UE_CALL_FUNCTION()
        }
        void ShowControls(bool Hold)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:ShowControls", 1)
            UE_COPY_PROPERTY_CUSTOM(Hold, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHealthChanged(AActor* Target, float InHealthChange, bool bIndicateHUD)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:OnHealthChanged", 13)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InHealthChange, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bIndicateHUD, bool, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetBroomCallouts()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:SetBroomCallouts", 0)
            UE_CALL_FUNCTION()
        }
        void Show(AFlyingBroom* FlyingBroom)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:Show", 8)
            UE_COPY_PROPERTY_CUSTOM(FlyingBroom, AFlyingBroom*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Hide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:Hide", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_HideBroomHUD_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:WidgetAnimationEvt_HideBroomHUD_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void OnInitialized()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:OnInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void OnBroomBoostAllowed(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:OnBroomBoostAllowed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBroomBoostDisallowed(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:OnBroomBoostDisallowed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBroomForceHoverEnabled(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:OnBroomForceHoverEnabled", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBroomForceHoverDisabled(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:OnBroomForceHoverDisabled", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBroomDismountAllowed(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:OnBroomDismountAllowed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBroomDismountDisallowed(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:OnBroomDismountDisallowed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBroomInputEnabled(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:OnBroomInputEnabled", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnBroomInputDisabled(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:OnBroomInputDisabled", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BroomSaysShowControls(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:BroomSaysShowControls", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HighBoostGainStart(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:HighBoostGainStart", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HighBoostGainEnd(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:HighBoostGainEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ExpandCallouts()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:ExpandCallouts", 0)
            UE_CALL_FUNCTION()
        }
        void CollapseCallouts()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:CollapseCallouts", 0)
            UE_CALL_FUNCTION()
        }
        void BroomSaysShowControlsHold(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:BroomSaysShowControlsHold", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BroomSaysHideControls(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:BroomSaysHideControls", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BroomBoost(UObject* Caller, AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:BroomBoost", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BroomBoostEnd(UObject* Caller, AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:BroomBoostEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void RefreshButtonCallouts(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:RefreshButtonCallouts", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_BroomHUD(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomHUD.UI_BP_BroomHUD_C:ExecuteUbergraph_UI_BP_BroomHUD", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
