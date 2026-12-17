#ifndef UE4SS_SDK_UI_BP_HogwartsMapScreen_HPP
#define UE4SS_SDK_UI_BP_HogwartsMapScreen_HPP

class UUI_BP_HogwartsMapScreen_C : public UHogwartsMapScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0560 (size: 0x8)
    class UWidgetAnimation* HideMapTooltipRight;                                      // 0x0568 (size: 0x8)
    class UWidgetAnimation* ShowMapTooltipRight;                                      // 0x0570 (size: 0x8)
    class UWidgetAnimation* HideMapTooltipLeft;                                       // 0x0578 (size: 0x8)
    class UWidgetAnimation* ShowMapTooltipLeft;                                       // 0x0580 (size: 0x8)
    class UCanvasPanel* blurPanel;                                                    // 0x0588 (size: 0x8)
    class UImage* Cover;                                                              // 0x0590 (size: 0x8)
    class UUI_BP_MapsButton_C* HogsmeadeButton;                                       // 0x0598 (size: 0x8)
    class URetainerBox* IconRetainer;                                                 // 0x05A0 (size: 0x8)
    class UUI_BP_MapToolTip_C* mapToolTip;                                            // 0x05A8 (size: 0x8)
    class UUI_BP_MapsButton_C* OverlandButton;                                        // 0x05B0 (size: 0x8)
    class UOverlay* ratioOverlay;                                                     // 0x05B8 (size: 0x8)
    FUI_BP_HogwartsMapScreen_COnMenuItemChanged OnMenuItemChanged;                    // 0x05C0 (size: 0x10)
    void OnMenuItemChanged(int32 ItemIndex);
    class UObject* Response;                                                          // 0x05D0 (size: 0x8)
    EMapToolTipTypes ToolTipType;                                                     // 0x05D8 (size: 0x1)
    class UObject* MapIconModel;                                                      // 0x05E0 (size: 0x8)
    bool MapMissionTrackingTutorialActive;                                            // 0x05E8 (size: 0x1)
    FMapToolTipData ToolTipData;                                                      // 0x05F0 (size: 0x1B8)
    class UWidgetAnimation* TooltipIntroAnimation;                                    // 0x07A8 (size: 0x8)
    class UWidgetAnimation* TooltipOutroAnimation;                                    // 0x07B0 (size: 0x8)
    FHermesBPDelegateHandle OverlandButtonHighlightHandle;                            // 0x07B8 (size: 0x10)
    bool IsIconHovered;                                                               // 0x07C8 (size: 0x1)

    void GetAsyncWrapperRenderSize(FVector2D& RenderSize);
    void AdjustForViewportWidth();
    void CloseMapAndGuide();
    void MenuReadLegend();
    void SetTooltipAnimations(float CursorX);
    void SetButtonPrompt(TArray<FLegendItemData>& Legends);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void OnMapClicked();
    void SetCoverVisibility_Event(bool Enable);
    void OnUnhovered_Event();
    void SetLegend(const TArray<FLegendItemData>& LegendStrings);
    void SetCoverVisibilityAlpha_Event(float Alpha);
    void HogwartsSelect_Event();
    void HogwartsBack_Event();
    void HogwartsFastTravel_Event();
    void HogwartsSetPath_Event();
    void Destruct();
    void OnHovered_Event(FMapToolTipData ToolTipData);
    void SetTipLegend_Event(const FText& NewLegend);
    void MapChanged_Event();
    void ExitMapScreen_Event();
    void ShowOverlandMissionsAvailable();
    void Initialize();
    void ShowHogsmeadeMissionsAvailable();
    void TutorialSaysStopHighlightOverland(const class UObject* Caller);
    void SetupOverlandTutorial();
    void InEditorPostConstruct();
    void ShowHogsmeadeButton();
    void HideHogsmeadeButton();
    void ShowOverlandButton();
    void HideOverlandButton();
    void MapMove_Event();
    void ZoomInPressed_Event();
    void ZoomInReleased_Event();
    void ZoomOutPressed_Event();
    void ZoomOutReleased_Event();
    void SetParent(class UUserWidget* Parent);
    void DisableHogsmeadeButton();
    void DisableOverlandButton();
    void OnUpdateToolTip_Event(FMapToolTipData ToolTipData);
    void WayPointSet_Event();
    void WayPointUnset_Event();
    void Construct();
    void BndEvt__UI_BP_HogwartsMapScreen_HogsmeadeButton_K2Node_ComponentBoundEvent_0_OnMapsButtonHovered__DelegateSignature();
    void BndEvt__UI_BP_HogwartsMapScreen_OverlandButton_K2Node_ComponentBoundEvent_2_OnMapsButtonHovered__DelegateSignature();
    void MapStart_Event();
    void BndEvt__UI_BP_HogwartsMapScreen_FastTravelList_K2Node_ComponentBoundEvent_4_OnFastTravelButtonHovered__DelegateSignature(class UUI_BP_FastTravelButton_C* Button);
    void TierChanged_Event();
    void BndEvt__UI_BP_HogwartsMapScreen_HogsmeadeButton_K2Node_ComponentBoundEvent_3_OnMapsButtonSelected__DelegateSignature();
    void BndEvt__UI_BP_HogwartsMapScreen_OverlandButton_K2Node_ComponentBoundEvent_1_OnMapsButtonSelected__DelegateSignature();
    void ExecuteUbergraph_UI_BP_HogwartsMapScreen(int32 EntryPoint);
    void OnMenuItemChanged__DelegateSignature(int32 ItemIndex);
}; // Size: 0x7C9

#endif
