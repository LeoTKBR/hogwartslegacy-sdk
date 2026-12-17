#ifndef UE4SS_SDK_UI_BP_PottingDetails_HPP
#define UE4SS_SDK_UI_BP_PottingDetails_HPP

class UUI_BP_PottingDetails_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UPhoenixTextBlock* detailsDescription;                                      // 0x0330 (size: 0x8)
    class UPhoenixTextBlock* detailsTitle;                                            // 0x0338 (size: 0x8)
    class UHorizontalBox* ErrorText;                                                  // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* ErrorTextMain;                                           // 0x0348 (size: 0x8)
    class UPhoenixTextBlock* GrowthTimeHeader;                                        // 0x0350 (size: 0x8)
    class UPhoenixTextBlock* GrowthTimeText;                                          // 0x0358 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Tooltip_C* NewTooltipLegend;                       // 0x0360 (size: 0x8)
    class UUI_BP_FG_DetailsPanelBack_C* panelBack;                                    // 0x0368 (size: 0x8)
    class UPhoenixTextBlock* PlotSizeHeader;                                          // 0x0370 (size: 0x8)
    class UPhoenixTextBlock* PlotSizeText;                                            // 0x0378 (size: 0x8)
    class UVerticalBox* plottingDetails;                                              // 0x0380 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void Set Up Plotting Legend(FName LockId, bool IsUnlocked, bool CanPlantInPlot);
    void SetUpPlottingDetails(bool IsUnlocked, int32 NewGrowthTime, FName PlantSize);
    void InitPlottingData(FSeedInfo SeedInfo, bool CanPlantInPlot);
    void Construct();
    void ExecuteUbergraph_UI_BP_PottingDetails(int32 EntryPoint);
}; // Size: 0x388

#endif
