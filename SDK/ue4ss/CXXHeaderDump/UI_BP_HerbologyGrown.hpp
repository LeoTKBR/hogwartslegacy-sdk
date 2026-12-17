#ifndef UE4SS_SDK_UI_BP_HerbologyGrown_HPP
#define UE4SS_SDK_UI_BP_HerbologyGrown_HPP

class UUI_BP_HerbologyGrown_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* Main_OUT;                                                 // 0x0330 (size: 0x8)
    class UPhoenixRichTextBlock* ButtonText;                                          // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* FactSheetText;                                           // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* PlantNameText;                                           // 0x0348 (size: 0x8)
    class UUI_BP_NurtureProgressDiamond_C* progressMeter;                             // 0x0350 (size: 0x8)
    class UPhoenixTextBlock* YieldAmount;                                             // 0x0358 (size: 0x8)
    class UPhoenixTextBlock* YieldText_1;                                             // 0x0360 (size: 0x8)
    FName PreviewPlantID;                                                             // 0x0368 (size: 0x8)
    class UHerbPlotState* HerbPlotState;                                              // 0x0370 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetPlantDetails(FName PlantID);
    void RefreshWidget(class AHerbPlot* Plot);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_HerbologyGrown(int32 EntryPoint);
}; // Size: 0x378

#endif
