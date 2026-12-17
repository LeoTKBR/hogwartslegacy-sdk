#ifndef UE4SS_SDK_UI_BP_KeyMapping_ConflictItemGroupHeader_HPP
#define UE4SS_SDK_UI_BP_KeyMapping_ConflictItemGroupHeader_HPP

class UUI_BP_KeyMapping_ConflictItemGroupHeader_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UPhoenixTextBlock* ItemText;                                                // 0x0330 (size: 0x8)
    FName GroupName;                                                                  // 0x0338 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void Construct();
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_KeyMapping_ConflictItemGroupHeader(int32 EntryPoint);
}; // Size: 0x340

#endif
