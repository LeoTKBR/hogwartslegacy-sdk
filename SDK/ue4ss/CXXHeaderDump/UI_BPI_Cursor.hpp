#ifndef UE4SS_SDK_UI_BPI_Cursor_HPP
#define UE4SS_SDK_UI_BPI_Cursor_HPP

class IUI_BPI_Cursor_C : public IInterface
{

    void I_GetTooltipLegendItem(const int32 LegendItemIndex, class ULegendItem*& LegendItem);
    void I_SetTooltipLegendData(const TArray<FLegendItemData>& LegendData);
    void I_ToggleRTInfoCallout(bool ShowCallout);
    void I_SetTooltipItemName(FString Title);
    void I_AddNonExpandableContent(class UUserWidget* NewContent, bool ClearExistingContent);
    void I_IsTooltipShowing(bool& IsShowing);
    void I_SetTooltipLegend(FText NewLegend);
    void I_SetTooltipProgressPercent(float percent);
    void I_ShowTooltipProgressBar(bool ShouldShow);
    void I_setTooltipTitle(FString NewTitle, bool Translatable);
    void I_HideCursor();
    void I_ShowCursor();
    void I_SetTooltipInfo(FString Title, bool TitleTranslatable, FString Description, bool DescriptionTranslatable, FString Quality, FText Legend, class UUserWidget* ContentWidget, class UUserWidget* NonExpandContent, FName RarityTier, bool UsesGenderIcon, bool IsMale, bool UsesLegendError, FText LegendErrorMessage, bool UseAlbinoIcon);
    void I_HideTooltip();
    void I_ShowTooltip();
}; // Size: 0x28

#endif
