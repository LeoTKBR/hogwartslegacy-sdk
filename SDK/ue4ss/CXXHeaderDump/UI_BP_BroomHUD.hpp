#ifndef UE4SS_SDK_UI_BP_BroomHUD_HPP
#define UE4SS_SDK_UI_BP_BroomHUD_HPP

class UUI_BP_BroomHUD_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* HideBroomControls;                                        // 0x02F0 (size: 0x8)
    class UWidgetAnimation* ShowBroomControls;                                        // 0x02F8 (size: 0x8)
    class UWidgetAnimation* ShowAndHideBroomControls;                                 // 0x0300 (size: 0x8)
    class UWidgetAnimation* HideBroomHUD;                                             // 0x0308 (size: 0x8)
    class UWidgetAnimation* ShowBroomHUD;                                             // 0x0310 (size: 0x8)
    class UUI_BP_LegendItem_C* AscendDescendCallout;                                  // 0x0318 (size: 0x8)
    class UUI_BP_LegendItem_C* BoostCallout;                                          // 0x0320 (size: 0x8)
    class UUI_BP_BroomBoostMeter_C* BroomBoostMeter;                                  // 0x0328 (size: 0x8)
    class UBorder* broomCalloutBorder;                                                // 0x0330 (size: 0x8)
    class UVerticalBox* CalloutsBox;                                                  // 0x0338 (size: 0x8)
    class UBorder* collapsedCallout;                                                  // 0x0340 (size: 0x8)
    class UUI_BP_LegendItem_C* DismountCallout;                                       // 0x0348 (size: 0x8)
    class UExpandableArea* expandableBroomCallouts;                                   // 0x0350 (size: 0x8)
    class UVerticalBox* FlightCallouts;                                               // 0x0358 (size: 0x8)
    class USizeBox* healthMeterProgress;                                              // 0x0360 (size: 0x8)
    class UCanvasPanel* healthPanel;                                                  // 0x0368 (size: 0x8)
    class UProgressBar* healthProgressBar;                                            // 0x0370 (size: 0x8)
    class UUI_BP_LegendItem_C* HoldFlyCallout;                                        // 0x0378 (size: 0x8)
    class UInvalidationBox* InvalidationBoxBroomHUD;                                  // 0x0380 (size: 0x8)
    class UUI_BP_LegendItem_C* KeyboardFlyCallout;                                    // 0x0388 (size: 0x8)
    class UUI_BP_LegendItem_C* ToggleFlyCallout;                                      // 0x0390 (size: 0x8)
    class AFlyingBroom* FlyingBroom;                                                  // 0x0398 (size: 0x8)
    FHermesBPDelegateHandle ShowControlsHandle;                                       // 0x03A0 (size: 0x10)
    FHermesBPDelegateHandle ShowControlsHoldHandle;                                   // 0x03B0 (size: 0x10)
    FHermesBPDelegateHandle HideControlsHandle;                                       // 0x03C0 (size: 0x10)
    FHermesBPDelegateHandle InputDeviceChangedHandle;                                 // 0x03D0 (size: 0x10)
    bool IsShown;                                                                     // 0x03E0 (size: 0x1)
    bool showHealthMeter;                                                             // 0x03E1 (size: 0x1)
    bool ControlsHeld;                                                                // 0x03E2 (size: 0x1)

    void SequenceEvent__ENTRYPOINTUI_BP_BroomHUD_4();
    void SequenceEvent__ENTRYPOINTUI_BP_BroomHUD_3();
    void SequenceEvent__ENTRYPOINTUI_BP_BroomHUD_2();
    void SequenceEvent__ENTRYPOINTUI_BP_BroomHUD_1();
    void SequenceEvent__ENTRYPOINTUI_BP_BroomHUD_0();
    void SetHealthBarVisibility(bool ShowHealthBar);
    void SetToggleText();
    void ConditionallyShowKeyboardControls();
    void HideControls();
    void ShowControls(bool Hold);
    void OnHealthChanged(class AActor* Target, float InHealthChange, bool bIndicateHUD);
    void SetBroomCallouts();
    void Show(class AFlyingBroom* FlyingBroom);
    void Hide();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void PreConstruct(bool IsDesignTime);
    void WidgetAnimationEvt_HideBroomHUD_K2Node_WidgetAnimationEvent_0();
    void OnInitialized();
    void OnBroomBoostAllowed(const class UObject* Caller);
    void OnBroomBoostDisallowed(const class UObject* Caller);
    void OnBroomForceHoverEnabled(const class UObject* Caller);
    void OnBroomForceHoverDisabled(const class UObject* Caller);
    void OnBroomDismountAllowed(const class UObject* Caller);
    void OnBroomDismountDisallowed(const class UObject* Caller);
    void OnBroomInputEnabled(const class UObject* Caller);
    void OnBroomInputDisabled(const class UObject* Caller);
    void BroomSaysShowControls(const class UObject* Caller);
    void HighBoostGainStart(const class UObject* Caller);
    void HighBoostGainEnd(const class UObject* Caller);
    void Destruct();
    void ExpandCallouts();
    void CollapseCallouts();
    void BroomSaysShowControlsHold(const class UObject* Caller);
    void BroomSaysHideControls(const class UObject* Caller);
    void BroomBoost(const class UObject* Caller, const class AActor* Actor);
    void BroomBoostEnd(const class UObject* Caller, const class AActor* Actor);
    void RefreshButtonCallouts(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_BroomHUD(int32 EntryPoint);
}; // Size: 0x3E3

#endif
