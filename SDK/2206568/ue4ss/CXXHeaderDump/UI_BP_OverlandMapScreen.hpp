#ifndef UE4SS_SDK_UI_BP_OverlandMapScreen_HPP
#define UE4SS_SDK_UI_BP_OverlandMapScreen_HPP

class UUI_BP_OverlandMapScreen_C : public UOverlandMapScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04E0 (size: 0x8)
    class UWidgetAnimation* ShowRegionInfo;                                           // 0x04E8 (size: 0x8)
    class UWidgetAnimation* HideMapTooltipRight;                                      // 0x04F0 (size: 0x8)
    class UWidgetAnimation* ShowMapTooltipRight;                                      // 0x04F8 (size: 0x8)
    class UWidgetAnimation* HideMapTooltipLeft;                                       // 0x0500 (size: 0x8)
    class UWidgetAnimation* ShowMapTooltipLeft;                                       // 0x0508 (size: 0x8)
    class UCanvasPanel* blurPanel;                                                    // 0x0510 (size: 0x8)
    class UCanvasPanel* CanvasPanel_0;                                                // 0x0518 (size: 0x8)
    class UImage* Cover;                                                              // 0x0520 (size: 0x8)
    class UUI_BP_MapsButton_C* HogsmeadeButton;                                       // 0x0528 (size: 0x8)
    class UUI_BP_MapsButton_C* HogwartsButton;                                        // 0x0530 (size: 0x8)
    class URetainerBox* IconRetainer;                                                 // 0x0538 (size: 0x8)
    class UUI_BP_MapToolTip_C* mapToolTip;                                            // 0x0540 (size: 0x8)
    class UOverlay* tooltipOverlay;                                                   // 0x0548 (size: 0x8)
    TArray<FString> LegendArray;                                                      // 0x0550 (size: 0x10)
    bool areDungeonReqsShowing;                                                       // 0x0560 (size: 0x1)
    EMapToolTipTypes ToolTipType;                                                     // 0x0561 (size: 0x1)
    FUI_BP_OverlandMapScreen_CUpdateMapLegend UpdateMapLegend;                        // 0x0568 (size: 0x10)
    void UpdateMapLegend(TArray<FString>& LegendArray);
    class UObject* MapIconHover;                                                      // 0x0578 (size: 0x8)
    FUI_BP_OverlandMapScreen_COnMapInput OnMapInput;                                  // 0x0580 (size: 0x10)
    void OnMapInput(FKey Key);
    int32 CurrentMenuIndex;                                                           // 0x0590 (size: 0x4)
    TArray<FString> LocationNames;                                                    // 0x0598 (size: 0x10)
    FUI_BP_OverlandMapScreen_COnMenuItemChanged OnMenuItemChanged;                    // 0x05A8 (size: 0x10)
    void OnMenuItemChanged(int32 ItemIndex);
    bool isNavBarAnimating;                                                           // 0x05B8 (size: 0x1)
    bool DownLastFrame_LeftStick;                                                     // 0x05B9 (size: 0x1)
    bool IsOverlandMode;                                                              // 0x05BA (size: 0x1)
    bool IsFilterShowing;                                                             // 0x05BB (size: 0x1)
    float ZoomTimer;                                                                  // 0x05BC (size: 0x4)
    float ZoomVal;                                                                    // 0x05C0 (size: 0x4)
    class UObject* MapIconModel;                                                      // 0x05C8 (size: 0x8)
    FMapToolTipData ToolTipData;                                                      // 0x05D0 (size: 0x1B8)
    bool isPopupShowing;                                                              // 0x0788 (size: 0x1)
    class UWidgetAnimation* TooltipIntroAnimation;                                    // 0x0790 (size: 0x8)
    class UWidgetAnimation* TooltipOutroAnimation;                                    // 0x0798 (size: 0x8)
    bool isRegionInfoShowing;                                                         // 0x07A0 (size: 0x1)

    void GetAsyncWrapperRenderSize(FVector2D& RenderSize);
    void AdjustTooltipForViewportWidth();
    void MenuReadLegend();
    void SetTooltipAnimations(float CursorX);
    void Set Map Legend(FText NewLegendText);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void Activate Map Based On Hover(bool& Activated);
    void SetFieldGuideLegend(TArray<FLegendItemData>& LegendItems);
    void TierHide(class AUI_BP_MapRegion_C* Region, bool Visible);
    void SetLegend(const TArray<FLegendItemData>& LegendStrings);
    void SetCoverVisibilityAlpha_Event(float Alpha);
    void Destruct();
    void OnHovered_Event(FMapToolTipData ToolTipData);
    void SetTipLegend_Event(const FText& NewLegend);
    void MapChanged_Event();
    void ExitMapScreen_Event();
    void BndEvt__UI_BP_HogwartsMapScreen_HogsmeadeButton_K2Node_ComponentBoundEvent_3_OnMapsButtonSelected__DelegateSignature();
    void BndEvt__UI_BP_OverlandMapScreen_HogwartsButton_K2Node_ComponentBoundEvent_0_OnMapsButtonSelected__DelegateSignature();
    void ShowHogwartsMissionsAvailable();
    void ShowHogsmeadeMissionsAvailable();
    void RegionHovered_Event(ERegionType MapRegion, int32 RegionIndex, class UUserWidget* IconWidget);
    void MapMove_Event();
    void ZoomInPressed_Event();
    void ZoomInReleased_Event();
    void ZoomOutPressed_Event();
    void ZoomOutReleased_Event();
    void DisableHogwartsButton();
    void DisableHogsmeadeButton();
    void OnUpdateToolTip_Event(FMapToolTipData ToolTipData);
    void BndEvt__UI_BP_OverlandMapScreen_HogsmeadeButton_K2Node_ComponentBoundEvent_1_OnMapsButtonHovered__DelegateSignature();
    void BndEvt__UI_BP_OverlandMapScreen_HogwartsButton_K2Node_ComponentBoundEvent_2_OnMapsButtonHovered__DelegateSignature();
    void WayPointSet_Event();
    void WayPointUnset_Event();
    void RegionInfoUpdated_Event();
    void SetLevelName_Event(FString LevelName);
    void OnUnhovered_Event();
    void SetCoverVisibility_Event(bool Enable);
    void TierChanged_Event();
    void Initialize();
    void RegionChange_Event(class APhoenixMapRegion* regionActor, class APhoenixMapRegion* subregionActor, bool noString);
    void Construct();
    void SetParent(class UUserWidget* Parent);
    void MapStop_Event();
    void MapStart_Event();
    void InEditorPostConstruct();
    void ExecuteUbergraph_UI_BP_OverlandMapScreen(int32 EntryPoint);
    void OnMenuItemChanged__DelegateSignature(int32 ItemIndex);
    void OnMapInput__DelegateSignature(FKey Key);
    void UpdateMapLegend__DelegateSignature(TArray<FString>& LegendArray);
}; // Size: 0x7A1

#endif
