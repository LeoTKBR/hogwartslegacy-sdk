#ifndef UE4SS_SDK_UI_BP_HogsmeadeMapScreen_HPP
#define UE4SS_SDK_UI_BP_HogsmeadeMapScreen_HPP

class UUI_BP_HogsmeadeMapScreen_C : public UHogsmeadeMapScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04E0 (size: 0x8)
    class UWidgetAnimation* HideMapTooltipRight;                                      // 0x04E8 (size: 0x8)
    class UWidgetAnimation* ShowMapTooltipRight;                                      // 0x04F0 (size: 0x8)
    class UWidgetAnimation* HideMapTooltipLeft;                                       // 0x04F8 (size: 0x8)
    class UWidgetAnimation* ShowMapTooltipLeft;                                       // 0x0500 (size: 0x8)
    class UCanvasPanel* blurPanel;                                                    // 0x0508 (size: 0x8)
    class UImage* Cover;                                                              // 0x0510 (size: 0x8)
    class UUI_BP_MapsButton_C* HogwartsButton;                                        // 0x0518 (size: 0x8)
    class URetainerBox* IconRetainer;                                                 // 0x0520 (size: 0x8)
    class UUI_BP_MapToolTip_C* mapToolTip;                                            // 0x0528 (size: 0x8)
    class UUI_BP_MapsButton_C* OverlandButton;                                        // 0x0530 (size: 0x8)
    TArray<FString> LegendArray;                                                      // 0x0538 (size: 0x10)
    EMapToolTipTypes ToolTipType;                                                     // 0x0548 (size: 0x1)
    FUI_BP_HogsmeadeMapScreen_CUpdateMapLegend UpdateMapLegend;                       // 0x0550 (size: 0x10)
    void UpdateMapLegend(TArray<FString>& NewParam);
    class UObject* MapIconHover;                                                      // 0x0560 (size: 0x8)
    FUI_BP_HogsmeadeMapScreen_COnMapInput OnMapInput;                                 // 0x0568 (size: 0x10)
    void OnMapInput(FKey Key);
    int32 CurrentMenuIndex;                                                           // 0x0578 (size: 0x4)
    FUI_BP_HogsmeadeMapScreen_COnMenuItemChanged OnMenuItemChanged;                   // 0x0580 (size: 0x10)
    void OnMenuItemChanged(int32 ItemIndex);
    float ZoomTimer;                                                                  // 0x0590 (size: 0x4)
    float ZoomVal;                                                                    // 0x0594 (size: 0x4)
    bool areDungeonReqsShowing;                                                       // 0x0598 (size: 0x1)
    class ULegendItem* Travel;                                                        // 0x05A0 (size: 0x8)
    class ULegendItem* Map;                                                           // 0x05A8 (size: 0x8)
    class ULegendItem* Extra;                                                         // 0x05B0 (size: 0x8)
    class UObject* MapIconModel;                                                      // 0x05B8 (size: 0x8)
    class UWidgetAnimation* TooltipIntroAnimation;                                    // 0x05C0 (size: 0x8)
    class UWidgetAnimation* TooltipOutroAnimation;                                    // 0x05C8 (size: 0x8)
    FHermesBPDelegateHandle HogwartsButtonHighlightHandle;                            // 0x05D0 (size: 0x10)

    void GetAsyncWrapperRenderSize(FVector2D& RenderSize);
    void AdjustForViewportWidth();
    void MenuReadLegend();
    void SetTooltipAnimations(float CursorX);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void SetButtonPrompt(TArray<FLegendItemData>& NewParam);
    void MapStart_Event();
    void MapStop_Event();
    void Construct();
    void SetCoverVisibility_Event(bool Enable);
    void OnUnhovered_Event();
    void SetLegend(const TArray<FLegendItemData>& LegendStrings);
    void TierChanged_Event();
    void SetCoverVisibilityAlpha_Event(float Alpha);
    void Destruct();
    void SetTipLegend_Event(const FText& NewLegend);
    void BndEvt__UI_BP_HogsmeadeMapScreen_HogwartsButton_K2Node_ComponentBoundEvent_4_OnMapsButtonSelected__DelegateSignature();
    void BndEvt__UI_BP_HogsmeadeMapScreen_OverlandButton_K2Node_ComponentBoundEvent_5_OnMapsButtonSelected__DelegateSignature();
    void OnHovered_Event(FMapToolTipData ToolTipData);
    void MapChanged_Event();
    void ExitMapScreen_Event();
    void SetParent(class UUserWidget* Parent);
    void ShowHogwartsMissionsAvailable();
    void ShowOverlandMissionsAvailable();
    void InEditorPostConstruct();
    void MapMove_Event();
    void ZoomInPressed_Event();
    void ZoomInReleased_Event();
    void ZoomOutPressed_Event();
    void ZoomOutReleased_Event();
    void DisableOverlandButton();
    void DisableHogwartsButton();
    void OnUpdateToolTip_Event(FMapToolTipData ToolTipData);
    void WayPointSet_Event();
    void WayPointUnset_Event();
    void Initialize();
    void BndEvt__UI_BP_HogsmeadeMapScreen_OverlandButton_K2Node_ComponentBoundEvent_0_OnMapsButtonHovered__DelegateSignature();
    void BndEvt__UI_BP_HogsmeadeMapScreen_HogwartsButton_K2Node_ComponentBoundEvent_1_OnMapsButtonHovered__DelegateSignature();
    void RegionInfoUpdated_Event();
    void TutorialSaysStopHighlightHogwarts(const class UObject* Caller);
    void SetupFastTravelTutorial();
    void ExecuteUbergraph_UI_BP_HogsmeadeMapScreen(int32 EntryPoint);
    void OnMenuItemChanged__DelegateSignature(int32 ItemIndex);
    void OnMapInput__DelegateSignature(FKey Key);
    void UpdateMapLegend__DelegateSignature(TArray<FString>& NewParam);
}; // Size: 0x5E0

#endif
