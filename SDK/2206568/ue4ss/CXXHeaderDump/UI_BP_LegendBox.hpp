#ifndef UE4SS_SDK_UI_BP_LegendBox_HPP
#define UE4SS_SDK_UI_BP_LegendBox_HPP

class UUI_BP_LegendBox_C : public ULegendBox
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UHorizontalBox* NewLegendContainer;                                         // 0x0270 (size: 0x8)
    TArray<FString> LegendStrings;                                                    // 0x0278 (size: 0x10)

    void PopulateCallouts();
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_UI_BP_LegendBox(int32 EntryPoint);
}; // Size: 0x288

#endif
