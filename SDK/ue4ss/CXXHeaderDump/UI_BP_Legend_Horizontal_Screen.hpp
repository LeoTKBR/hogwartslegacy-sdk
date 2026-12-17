#ifndef UE4SS_SDK_UI_BP_Legend_Horizontal_Screen_HPP
#define UE4SS_SDK_UI_BP_Legend_Horizontal_Screen_HPP

class UUI_BP_Legend_Horizontal_Screen_C : public ULegend
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0388 (size: 0x8)
    class UWidgetAnimation* FadeLegend;                                               // 0x0390 (size: 0x8)
    class UOverlay* Main;                                                             // 0x0398 (size: 0x8)
    class UHorizontalBox* ParentLegendPanel;                                          // 0x03A0 (size: 0x8)
    TArray<ULegendItem*> CachedLegendItems;                                           // 0x03A8 (size: 0x10)
    bool useViewportAdjustment;                                                       // 0x03B8 (size: 0x1)

    void AdjustForViewportWidth();
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void AddLegendItem(const class ULegendItem* NewLegendItem);
    void RemoveAllLegendItems(int32 StartFromIndex);
    void FadeLegendOut(const class UObject* Caller);
    void FadeLegendIn(const class UObject* Caller);
    void ResolutionSettingsApplied(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_Legend_Horizontal_Screen(int32 EntryPoint);
}; // Size: 0x3B9

#endif
