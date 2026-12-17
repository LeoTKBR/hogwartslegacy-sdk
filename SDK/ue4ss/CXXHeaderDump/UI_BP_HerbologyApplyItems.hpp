#ifndef UE4SS_SDK_UI_BP_HerbologyApplyItems_HPP
#define UE4SS_SDK_UI_BP_HerbologyApplyItems_HPP

class UUI_BP_HerbologyApplyItems_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* Main_OUT;                                                 // 0x0330 (size: 0x8)
    class UPhoenixTextBlock* FactSheetText;                                           // 0x0338 (size: 0x8)
    class UVerticalBox* FertilizerList_1;                                             // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* GrowthTimeHeader;                                        // 0x0348 (size: 0x8)
    class UPhoenixTextBlock* GrowthTimeText;                                          // 0x0350 (size: 0x8)
    class UImage* Image_198;                                                          // 0x0358 (size: 0x8)
    class UHorizontalBox* NoFertilizersText;                                          // 0x0360 (size: 0x8)
    class UPhoenixTextBlock* PlantNameText;                                           // 0x0368 (size: 0x8)
    class UUI_BP_NurtureProgressDiamond_C* progressMeter;                             // 0x0370 (size: 0x8)
    class UPhoenixTextBlock* Yield;                                                   // 0x0378 (size: 0x8)
    class UPhoenixTextBlock* yieldValue;                                              // 0x0380 (size: 0x8)
    FUI_BP_HerbologyApplyItems_COnFertilizerSelected OnFertilizerSelected;            // 0x0388 (size: 0x10)
    void OnFertilizerSelected(FName FertilizerID);
    TArray<FInventoryResult> PreviewFertilizers;                                      // 0x0398 (size: 0x10)
    TMap<FString, FString> ErrorStringMap;                                            // 0x03A8 (size: 0x50)
    FName PreviewPlantID;                                                             // 0x03F8 (size: 0x8)
    class UUI_BP_ItemTooltipEffectDescription_C* FertilizerTooltip;                   // 0x0400 (size: 0x8)
    FMargin ItemMargin;                                                               // 0x0408 (size: 0x10)
    class UHerbPlotState* HerbPlotState;                                              // 0x0418 (size: 0x8)
    class AHerbPlot* HerbPlot;                                                        // 0x0420 (size: 0x8)
    class UIconButtonWidget* HoveredFertilizerButton;                                 // 0x0428 (size: 0x8)
    bool PlantButtonIsHovered;                                                        // 0x0430 (size: 0x1)
    bool FertilizerButtonHovered;                                                     // 0x0431 (size: 0x1)
    FUI_BP_HerbologyApplyItems_COnRequiresLegendUpdate OnRequiresLegendUpdate;        // 0x0438 (size: 0x10)
    void OnRequiresLegendUpdate();
    bool HerbPlotIsSet;                                                               // 0x0448 (size: 0x1)
    bool AudioIsPlaying;                                                              // 0x0449 (size: 0x1)
    FUI_BP_HerbologyApplyItems_COnFertilizerHovered OnFertilizerHovered;              // 0x0450 (size: 0x10)
    void OnFertilizerHovered(class UUI_BP_HerbologyFertilizerButton_C* FertilizerButton);
    TArray<UUI_BP_HerbologyFertilizerButton_C*> FertilizerButtonArray;                // 0x0460 (size: 0x10)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetHerbPlot(class AHerbPlot* NewHerbPlot);
    void AudioStopLoop();
    void AudioPlayLoop();
    void GetGrowthProgressRation(float& progress);
    void RefreshPlantTooltip();
    void RefreshFertilizerTooltip(FName FertilizerID);
    void GetIsGrowing(bool& Growing);
    void UpdateToolTip(FString ItemName);
    void PopulateFertilizers(TArray<FInventoryResult>& Fertilizers);
    void Set Plant Details(FName PlantID);
    void RefreshWidget(class AHerbPlot* Plot);
    void OnFertilizerButtonHovered(FName FertilizerID, class UUI_BP_HerbologyFertilizerButton_C* FertilizerButton);
    void OnFertilizerButtonUnhovered(FName FertilizerID);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnFertilizerButtonClicked(FName FertilizerID);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void Destruct();
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_HerbologyApplyItems(int32 EntryPoint);
    void OnFertilizerHovered__DelegateSignature(class UUI_BP_HerbologyFertilizerButton_C* FertilizerButton);
    void OnRequiresLegendUpdate__DelegateSignature();
    void OnFertilizerSelected__DelegateSignature(FName FertilizerID);
}; // Size: 0x470

#endif
