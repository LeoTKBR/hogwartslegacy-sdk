#ifndef UE4SS_SDK_UI_BP_BaseCursor_HPP
#define UE4SS_SDK_UI_BP_BaseCursor_HPP

class UUI_BP_BaseCursor_C : public UMenuCursorWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0278 (size: 0x8)
    class UWidgetAnimation* FadeAnim;                                                 // 0x0280 (size: 0x8)
    class UWidgetAnimation* SelectGlow;                                               // 0x0288 (size: 0x8)
    class UWidgetAnimation* scaleOut;                                                 // 0x0290 (size: 0x8)
    class UWidgetAnimation* ScaleIn;                                                  // 0x0298 (size: 0x8)
    class UImage* BackLightOrbs;                                                      // 0x02A0 (size: 0x8)
    class UCanvasPanel* Container;                                                    // 0x02A8 (size: 0x8)
    class UCanvasPanel* CursorPanel;                                                  // 0x02B0 (size: 0x8)
    class UImage* innerCircleSpellMinigame;                                           // 0x02B8 (size: 0x8)
    class UImage* innerPattern;                                                       // 0x02C0 (size: 0x8)
    class UEditableTextBox* ItemCount;                                                // 0x02C8 (size: 0x8)
    class UImage* MouseCursorRings_1;                                                 // 0x02D0 (size: 0x8)
    class UImage* overlaySelectGlow;                                                  // 0x02D8 (size: 0x8)
    class UImage* overlaySpellMinigame;                                               // 0x02E0 (size: 0x8)
    class UImage* overlayStarGlow;                                                    // 0x02E8 (size: 0x8)
    class UUI_BP_ExpandableToolTip_C* ToolTip;                                        // 0x02F0 (size: 0x8)
    float AnimTime;                                                                   // 0x02F8 (size: 0x4)
    bool TooltipShown;                                                                // 0x02FC (size: 0x1)
    FVector2D TooltipOffset;                                                          // 0x0300 (size: 0x8)
    float RelativeSize;                                                               // 0x0308 (size: 0x4)
    float Playback Speed;                                                             // 0x030C (size: 0x4)

    void I_GetTooltipLegendItem(const int32 LegendItemIndex, class ULegendItem*& LegendItem);
    void I_IsTooltipShowing(bool& IsShowing);
    void SequenceEvent__ENTRYPOINTUI_BP_BaseCursor_0();
    void FadeOut();
    void FadeIn();
    void FromSpellMinigameCursor();
    void ToSpellMinigameCursor();
    void ShowCursor(bool ShouldShow);
    void RepositionTooltip(FGeometry MyGeo);
    void ShowTooltip(bool ShouldShow);
    void Scale();
    void I_SetTooltipInfo(FString Title, bool TitleTranslatable, FString Description, bool DescriptionTranslatable, FString Quality, FText Legend, class UUserWidget* ContentWidget, class UUserWidget* NonExpandContent, FName RarityTier, bool UsesGenderIcon, bool IsMale, bool UsesLegendError, FText LegendErrorMessage, bool UseAlbinoIcon);
    void I_setTooltipTitle(FString NewTitle, bool Translatable);
    void I_ShowTooltipProgressBar(bool ShouldShow);
    void I_SetTooltipProgressPercent(float percent);
    void I_SetTooltipLegend(FText NewLegend);
    void I_AddNonExpandableContent(class UUserWidget* NewContent, bool ClearExistingContent);
    void I_SetTooltipItemName(FString Title);
    void I_ToggleRTInfoCallout(bool ShowCallout);
    void I_SetTooltipLegendData(const TArray<FLegendItemData>& LegendData);
    void Construct();
    void OnScaleCursor();
    void CursorScaleUp(const class UObject* Caller);
    void CursorScaleDown(const class UObject* Caller);
    void CursorHide(const class UObject* Caller);
    void CursorShow(const class UObject* Caller);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ViewportSizeChange(const class UObject* Caller, int32 Int1, int32 Int2);
    void SetTooltipExpandState(bool IsExpanded, bool ShouldAnimate);
    void SpellMiniGameStart(const class UObject* Caller);
    void SpellComplete(const class UObject* Caller, int32 int);
    void I_HideTooltip();
    void I_ShowTooltip();
    void I_HideCursor();
    void I_ShowCursor();
    void GlowEnd Event();
    void SelectAnim(const class UObject* Caller);
    void Cursor_FadeIn();
    void Cursor_FadeOut();
    void WidgetAnimationEvt_FadeAnim_K2Node_WidgetAnimationEvent_1();
    void SelectGlowFinished_ScaleUp();
    void SelectGlowFinished_ScaleDown();
    void ExecuteUbergraph_UI_BP_BaseCursor(int32 EntryPoint);
}; // Size: 0x310

#endif
