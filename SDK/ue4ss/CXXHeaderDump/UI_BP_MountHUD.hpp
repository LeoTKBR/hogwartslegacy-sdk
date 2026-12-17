#ifndef UE4SS_SDK_UI_BP_MountHUD_HPP
#define UE4SS_SDK_UI_BP_MountHUD_HPP

class UUI_BP_MountHUD_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* HideMountHUD;                                             // 0x02F0 (size: 0x8)
    class UWidgetAnimation* ShowMountHUD;                                             // 0x02F8 (size: 0x8)
    class UWidgetAnimation* ShowMountControls;                                        // 0x0300 (size: 0x8)
    class UUI_BP_LegendItem_C* AscendDescendCallout;                                  // 0x0308 (size: 0x8)
    class UBorder* calloutBorder;                                                     // 0x0310 (size: 0x8)
    class UVerticalBox* CalloutsBox;                                                  // 0x0318 (size: 0x8)
    class UProgressBar* ChargeBar;                                                    // 0x0320 (size: 0x8)
    class UUI_BP_LegendItem_C* ChargeCallout;                                         // 0x0328 (size: 0x8)
    class UCanvasPanel* chargePanel;                                                  // 0x0330 (size: 0x8)
    class UBorder* collapsedCallout;                                                  // 0x0338 (size: 0x8)
    class UMultiLineEditableText* DebugText;                                          // 0x0340 (size: 0x8)
    class UUI_BP_LegendItem_C* DismountCallout;                                       // 0x0348 (size: 0x8)
    class UProgressBar* EnabledBar;                                                   // 0x0350 (size: 0x8)
    class UExpandableArea* expandableCallouts;                                        // 0x0358 (size: 0x8)
    class UProgressBar* healthProgressBar;                                            // 0x0360 (size: 0x8)
    class UUI_BP_LegendItem_C* HoldGallopCallout;                                     // 0x0368 (size: 0x8)
    class UUI_BP_LegendItem_C* KeyboardGallopCallout;                                 // 0x0370 (size: 0x8)
    class UUI_BP_LegendItem_C* KeyboardWalkCallout;                                   // 0x0378 (size: 0x8)
    class UVerticalBox* MountCallouts;                                                // 0x0380 (size: 0x8)
    class UUI_BP_LegendItem_C* ToggleGallopCallout;                                   // 0x0388 (size: 0x8)
    class UCreature_MountComponent* MountComponent;                                   // 0x0390 (size: 0x8)
    FString RequestStr;                                                               // 0x0398 (size: 0x10)
    FString RefillDelayStr;                                                           // 0x03A8 (size: 0x10)
    FString AmountStr;                                                                // 0x03B8 (size: 0x10)
    bool bShowCharge;                                                                 // 0x03C8 (size: 0x1)
    FHermesBPDelegateHandle ShowControlsHandle;                                       // 0x03D0 (size: 0x10)
    FHermesBPDelegateHandle InputDeviceChangedHandle;                                 // 0x03E0 (size: 0x10)
    bool IsWalking;                                                                   // 0x03F0 (size: 0x1)
    bool IsUsingKeyboard;                                                             // 0x03F1 (size: 0x1)

    void SequenceEvent__ENTRYPOINTUI_BP_MountHUD_1();
    void SequenceEvent__ENTRYPOINTUI_BP_MountHUD_0();
    void MakeHidden();
    void MakeVisible(bool FromSettingsChange);
    void UpdateVisibilitySetting(bool Show);
    void ToggleExpandableCallouts(bool Expand);
    void ConditionallyShowKeyboardCallouts();
    void ShowControls();
    void SetMountCallouts(bool ShowCharge, EMountMovementState MovementState);
    void SetPlayerHealth(class UObjectStateInfo* MountObject);
    void ChargeAmountUpdate(float ChargeAmountNormalized, bool bChargeAvailable);
    void Hide();
    void Show(class UCreature_MountComponent* InMountComponent, bool bShowCharge);
    void UpdateDebugString();
    void ChargeRefillDelayUpdate(float ChargeRefillDelayNormalized);
    void ChangeRequestUpdate(float ChargeRequestNormalized);
    void HealthAmountUpdate(class AActor* Target, float InHealthChange, bool bIndicateHUD);
    void ChargeEnabledUpdate(bool bChargeEnabled);
    void MovementStateChanged(class UCreature_MountComponent* MountComponent, EMountMovementState PrevMovementState);
    void BroomSaysShowControls(const class UObject* Caller);
    void RefreshButtonCallouts(const class UObject* Caller);
    void ExpandCallouts();
    void CollapseCallouts();
    void ExecuteUbergraph_UI_BP_MountHUD(int32 EntryPoint);
}; // Size: 0x3F2

#endif
