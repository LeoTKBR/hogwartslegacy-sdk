#ifndef UE4SS_SDK_UI_BP_HerbologyMenu_HPP
#define UE4SS_SDK_UI_BP_HerbologyMenu_HPP

class UUI_BP_HerbologyMenu_C : public UScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UWidgetAnimation* ShowInventoryFullMessage;                                 // 0x0378 (size: 0x8)
    class UWidgetAnimation* Main_OUT;                                                 // 0x0380 (size: 0x8)
    class UWidgetAnimation* ShowErrorMessage;                                         // 0x0388 (size: 0x8)
    class UUI_BP_HerbologyApplyItems_C* ApplyItemsWidget;                             // 0x0390 (size: 0x8)
    class UUI_BP_BackgroundSmoke_C* backgroundSmoke;                                  // 0x0398 (size: 0x8)
    class UWidgetSwitcher* ContentWidgetSwitcher;                                     // 0x03A0 (size: 0x8)
    class UImage* ErrorIcon;                                                          // 0x03A8 (size: 0x8)
    class UPhoenixTextBlock* ErrorMessageText;                                        // 0x03B0 (size: 0x8)
    class UPhoenixTextBlock* ErrorMessageText_1;                                      // 0x03B8 (size: 0x8)
    class UUI_BP_HerbologyGrown_C* GrownWidget;                                       // 0x03C0 (size: 0x8)
    class URetainerBox* headerTitleRetainer;                                          // 0x03C8 (size: 0x8)
    class UOverlay* LeftButtonOverlay;                                                // 0x03D0 (size: 0x8)
    class UButton* NavLeftButton;                                                     // 0x03D8 (size: 0x8)
    class UButton* NavRightButton;                                                    // 0x03E0 (size: 0x8)
    class UPhoenixTextBlock* PlotContentsText;                                        // 0x03E8 (size: 0x8)
    class UPhoenixTextBlock* PlotNameText;                                            // 0x03F0 (size: 0x8)
    class UOverlay* RightButtonOverlay;                                               // 0x03F8 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Screen_C* ScreenLegend;                            // 0x0400 (size: 0x8)
    class UUI_BP_HerbologySeedSelection_C* SeedSelectionWidget;                       // 0x0408 (size: 0x8)
    class UPhoenixTextBlock* TitleText;                                               // 0x0410 (size: 0x8)
    class AHerbPlot* HerbPlot;                                                        // 0x0418 (size: 0x8)
    bool InputLocked;                                                                 // 0x0420 (size: 0x1)
    float Current Input Timeout Length;                                               // 0x0424 (size: 0x4)
    class AHerbPlot* PreviousHerbPlot;                                                // 0x0428 (size: 0x8)
    class UObject* ActiveLightRig;                                                    // 0x0430 (size: 0x8)
    class ULegendItem* LegendItemPickup;                                              // 0x0438 (size: 0x8)
    class ULegendItem* LegendItemDestroy;                                             // 0x0440 (size: 0x8)
    bool IsPanelTransitionInProgress;                                                 // 0x0448 (size: 0x1)
    TMap<FTimerHandle, AHerbPlot*> EnableFadingTimerHerbPlot;                         // 0x0450 (size: 0x50)
    TMap<FTimerHandle, bool> EnableFadingTimerIncludesParent;                         // 0x04A0 (size: 0x50)
    class ULegendItem* LegendItemFactSheet;                                           // 0x04F0 (size: 0x8)
    class ULegendItem* LegendItemSelect;                                              // 0x04F8 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetFadingEnabledForPlot(class AHerbPlot* HerbPlot, bool FadingEnabled, bool AlsoForParentAcotr);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void TriggerPanelChangeWithAnimation();
    void SwitchToRightPlot();
    void SwitchToLeftPlot();
    void RefreshButtonLegend();
    void Construct();
    void Destruct();
    void RefreshForHerbPlot();
    void OnFertilizerSelected(FName FertilizerID);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void BeginInputTimeout(float TimeoutTime);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnOutroEnded(const int32 OutroType);
    void OnIntroEnded(const int32 IntroType);
    void DisableFadingForHerbPlot();
    void RemoveNoFadeTag(class AActor* Actor);
    void OnPlantSelected(FName PlantID);
    void ApplyItemsWidgetRequiresLegendUpdate();
    void BndEvt__UI_BP_HerbologyMenu_NavLeftButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_BP_HerbologyMenu_NavRightButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_BP_HerbologyMenu_ApplyItemsWidget_K2Node_ComponentBoundEvent_2_OnFertilizerHovered__DelegateSignature(class UUI_BP_HerbologyFertilizerButton_C* FertilizerButton);
    void ExecuteUbergraph_UI_BP_HerbologyMenu(int32 EntryPoint);
}; // Size: 0x500

#endif
