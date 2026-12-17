#ifndef UE4SS_SDK_UI_BP_HerbologySeedSelection_HPP
#define UE4SS_SDK_UI_BP_HerbologySeedSelection_HPP

class UUI_BP_HerbologySeedSelection_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* ShowPlotDetails;                                          // 0x0330 (size: 0x8)
    class UWidgetAnimation* Main_OUT;                                                 // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* NoSeedsText;                                             // 0x0340 (size: 0x8)
    class UUI_BP_PottingDetails_C* plotDetails;                                       // 0x0348 (size: 0x8)
    class UUniformGridPanel* SeedList;                                                // 0x0350 (size: 0x8)
    FUI_BP_HerbologySeedSelection_COnPlantSelected OnPlantSelected;                   // 0x0358 (size: 0x10)
    void OnPlantSelected(FName PlantID);
    class UUI_BP_HerbologySeedTooltip_C* SeedTooltip;                                 // 0x0368 (size: 0x8)
    int32 NumPreviewListCopies;                                                       // 0x0370 (size: 0x4)
    int32 GridWidth;                                                                  // 0x0374 (size: 0x4)
    TArray<bool> CanPlantInPlotArray;                                                 // 0x0378 (size: 0x10)
    int32 MouseCursorAdjustmentLoops;                                                 // 0x0388 (size: 0x4)
    TArray<FSeedInfo> SeedInfoList;                                                   // 0x0390 (size: 0x10)
    class UIconButtonWidget* HoveredSeedButton;                                       // 0x03A0 (size: 0x8)
    class UUI_BP_HerbologySeedTooltip_C* HerbSeedContent;                             // 0x03A8 (size: 0x8)
    TArray<FName> TutorialHiglights;                                                  // 0x03B0 (size: 0x10)
    TArray<FSeedInfo> PreviewSeedList;                                                // 0x03C0 (size: 0x10)
    bool IsFirstHover;                                                                // 0x03D0 (size: 0x1)

    void GridIndexToRowColumn(int32 GridIndex, int32 GridWidth, int32& OutRow, int32& OutColumn);
    void UpdateSeedTooltip();
    void GetCurrentlyHoveredPlantID(FName& PlantID);
    void GetSeedInfoFromButton(class UIconButtonWidget* Button, FSeedInfo& SeedInfo, bool& CanPlantInPlot);
    void PopulatePreviewSeedList();
    void RefreshSeedList(class AHerbPlot* Herb Plot);
    void PopulateSeedList(TArray<FSeedInfo>& Seeds, class AHerbPlot* Herb Plot);
    void OnSeedButtonHovered(class UIconButtonWidget* Seed Button);
    void OnSeedButtonUnhovered(class UIconButtonWidget* Seed Button);
    void OnSeedButtonClicked(class UIconButtonWidget* Seed Button);
    void HoverFirstSeed();
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void Construct();
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_HerbologySeedSelection(int32 EntryPoint);
    void OnPlantSelected__DelegateSignature(FName PlantID);
}; // Size: 0x3D1

#endif
