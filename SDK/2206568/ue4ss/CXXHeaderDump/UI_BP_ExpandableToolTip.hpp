#ifndef UE4SS_SDK_UI_BP_ExpandableToolTip_HPP
#define UE4SS_SDK_UI_BP_ExpandableToolTip_HPP

class UUI_BP_ExpandableToolTip_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UImage* AlbinoIcon;                                                         // 0x0270 (size: 0x8)
    class UPhoenixRichTextBlock* descriptionText;                                     // 0x0278 (size: 0x8)
    class UHorizontalBox* ErrorText;                                                  // 0x0280 (size: 0x8)
    class UPhoenixTextBlock* ErrorTextMain;                                           // 0x0288 (size: 0x8)
    class UExpandableArea* expandableContent;                                         // 0x0290 (size: 0x8)
    class UOverlay* footer;                                                           // 0x0298 (size: 0x8)
    class UImage* footerDivider;                                                      // 0x02A0 (size: 0x8)
    class UImage* GenderIcon;                                                         // 0x02A8 (size: 0x8)
    class USpacer* headerSpacer;                                                      // 0x02B0 (size: 0x8)
    class UImage* Image_4;                                                            // 0x02B8 (size: 0x8)
    class UProgressBar* inProgressMeter;                                              // 0x02C0 (size: 0x8)
    class UPhoenixTextBlock* ItemName;                                                // 0x02C8 (size: 0x8)
    class UUI_BP_LegendBox_C* LegendBox;                                              // 0x02D0 (size: 0x8)
    class USizeBox* meterSizeBox;                                                     // 0x02D8 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Tooltip_C* NewTooltipLegend;                       // 0x02E0 (size: 0x8)
    class UVerticalBox* nonExpandableContent;                                         // 0x02E8 (size: 0x8)
    class UImage* rarityBack;                                                         // 0x02F0 (size: 0x8)
    class UCanvasPanel* rarityPanel;                                                  // 0x02F8 (size: 0x8)
    class UPhoenixTextBlock* rarityTitle;                                             // 0x0300 (size: 0x8)
    class UHorizontalBox* titleBox;                                                   // 0x0308 (size: 0x8)
    class UVerticalBox* TooltipBody;                                                  // 0x0310 (size: 0x8)
    class UVerticalBox* TooltipContentContainer;                                      // 0x0318 (size: 0x8)
    class USpacer* toolTipSpacer;                                                     // 0x0320 (size: 0x8)
    float titleWidth;                                                                 // 0x0328 (size: 0x4)
    bool IsExpanded;                                                                  // 0x032C (size: 0x1)
    class UTween* expandTween;                                                        // 0x0330 (size: 0x8)
    bool IsExpandable;                                                                // 0x0338 (size: 0x1)
    TArray<FLegendItemData> CurrentLegendData;                                        // 0x0340 (size: 0x10)
    bool LegendErrorUsed;                                                             // 0x0350 (size: 0x1)
    bool LegendTextUsed;                                                              // 0x0351 (size: 0x1)
    bool NewLegendUsed;                                                               // 0x0352 (size: 0x1)

    void CollapseContent(bool ShouldAnimate);
    void ExpandContent(bool ShouldAnimate);
    void RefreshBodyDividerAndFooterVisibility();
    void GetTooltipLegendItem(int32 LegendItemIndex, class ULegendItem*& LegendItem);
    void SetTooltipLegendData(TArray<FLegendItemData>& LegendData);
    void SetRarityState(FName RarityTier);
    void ToggleRTInfoCallout(bool ShowCallout);
    void AddNonExpandableContent(class UUserWidget* NewContent, bool ClearExistingContent);
    void SetIsExpandable(bool IsExpandable);
    void AnimateToolTipWidth(bool isExpanding);
    void ToggleInProgressMeter(bool IsShowing);
    void PopulateExpandableLegend(FText NewLegend);
    void ToggleExpandableContent(bool ShouldAnimate);
    void SetTooltipData(FString NewTitle, bool TitleTranslatable, FString NewDescription, bool DescriptionTranslatable, FString NewQuality, FText NewLegend, class UUserWidget* ContentWidget, FName RarityTier, bool UsesGenderIcon, bool IsMale, bool UsesLegendError, FText LegendErrorMessage, bool UseAlbinoIcon);
    void BndEvt__expandableContent_K2Node_ComponentBoundEvent_0_OnExpandableAreaExpansionChanged__DelegateSignature(class UExpandableArea* Area, bool bIsExpanded);
    void Construct();
    void ExecuteUbergraph_UI_BP_ExpandableToolTip(int32 EntryPoint);
}; // Size: 0x353

#endif
