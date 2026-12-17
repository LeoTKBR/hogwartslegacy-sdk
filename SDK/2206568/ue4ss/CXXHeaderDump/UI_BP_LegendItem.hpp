#ifndef UE4SS_SDK_UI_BP_LegendItem_HPP
#define UE4SS_SDK_UI_BP_LegendItem_HPP

class UUI_BP_LegendItem_C : public ULegendItem
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0398 (size: 0x8)
    class UImage* ButtonBG;                                                           // 0x03A0 (size: 0x8)
    class UPhoenixRichTextBlock* ButtonText;                                          // 0x03A8 (size: 0x8)
    class UImage* ProgressBG;                                                         // 0x03B0 (size: 0x8)
    class UImage* ProgressFill;                                                       // 0x03B8 (size: 0x8)
    class UPhoenixRichTextBlock* TextString;                                          // 0x03C0 (size: 0x8)
    FRuntimeFloatCurve ProgressCurve;                                                 // 0x03C8 (size: 0x88)
    int32 ButtonFontSize;                                                             // 0x0450 (size: 0x4)
    float baseButtonPadding;                                                          // 0x0454 (size: 0x4)
    float ImageSizeMin;                                                               // 0x0458 (size: 0x4)
    float ImageSizeMax;                                                               // 0x045C (size: 0x4)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetDynamicPadding();
    void SwapFillMaterials(EInputDeviceUsed Selection);
    void LegendItemDataChanged(FString ButtonString, FString TextString, const bool TextStringIsLocalized);
    void ProgressUsedChanged(const bool ProgressUsed);
    void ProgressChanged(const float progress);
    void DisabledStateChanged(const bool Disabled);
    void SetTextColor(FSlateColor InColor);
    void UpdateFillMeterStyle(EInputDeviceUsed UsedInputDevice);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_LegendItem(int32 EntryPoint);
}; // Size: 0x460

#endif
