#ifndef UE4SS_SDK_UI_BP_LegendBar_HPP
#define UE4SS_SDK_UI_BP_LegendBar_HPP

class UUI_BP_LegendBar_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UCanvasPanel* LegendBar;                                                    // 0x0270 (size: 0x8)
    class UUI_BP_LegendBox_C* LegendBox;                                              // 0x0278 (size: 0x8)

    void GetAsyncWrapperRenderSize(FVector2D& RenderSize);
    void SetHouseColors();
    void SetButtonLegend(TArray<FString>& LegendArray);
    void Initialize();
    void InEditorPostConstruct();
    void SetParent(class UUserWidget* Parent);
    void I_SetButtonLegend(const TArray<FString>& NewParam);
    void Construct();
    void ExecuteUbergraph_UI_BP_LegendBar(int32 EntryPoint);
}; // Size: 0x280

#endif
