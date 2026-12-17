#ifndef UE4SS_SDK_UI_BP_Legend_Horizontal_Tooltip_HPP
#define UE4SS_SDK_UI_BP_Legend_Horizontal_Tooltip_HPP

class UUI_BP_Legend_Horizontal_Tooltip_C : public ULegend
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0388 (size: 0x8)
    class UHorizontalBox* ParentLegendPanel;                                          // 0x0390 (size: 0x8)
    TArray<ULegendItem*> CachedLegendItems;                                           // 0x0398 (size: 0x10)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void PreConstruct(bool IsDesignTime);
    void AddLegendItem(const class ULegendItem* NewLegendItem);
    void RemoveAllLegendItems(int32 StartFromIndex);
    void ExecuteUbergraph_UI_BP_Legend_Horizontal_Tooltip(int32 EntryPoint);
}; // Size: 0x3A8

#endif
