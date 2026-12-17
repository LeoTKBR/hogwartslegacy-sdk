#ifndef UE4SS_SDK_UI_BP_LegendPopout_HPP
#define UE4SS_SDK_UI_BP_LegendPopout_HPP

class UUI_BP_LegendPopout_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UUI_BP_LegendBox_C* LegendBox;                                              // 0x0270 (size: 0x8)

    void SetLegend(TArray<FString>& CalloutArray);
    void I_SetButtonLegend(const TArray<FString>& LegendArray);
    void ExecuteUbergraph_UI_BP_LegendPopout(int32 EntryPoint);
}; // Size: 0x278

#endif
