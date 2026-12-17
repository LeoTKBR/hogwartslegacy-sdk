#ifndef UE4SS_SDK_UI_BP_InputHeader_Row_HPP
#define UE4SS_SDK_UI_BP_InputHeader_Row_HPP

class UUI_BP_InputHeader_Row_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UPhoenixTextBlock* HeaderText;                                              // 0x0330 (size: 0x8)
    FString Header;                                                                   // 0x0338 (size: 0x10)
    bool Large;                                                                       // 0x0348 (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_InputHeader_Row(int32 EntryPoint);
}; // Size: 0x349

#endif
