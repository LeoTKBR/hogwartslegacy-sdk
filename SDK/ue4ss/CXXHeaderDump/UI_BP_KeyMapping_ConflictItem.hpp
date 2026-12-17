#ifndef UE4SS_SDK_UI_BP_KeyMapping_ConflictItem_HPP
#define UE4SS_SDK_UI_BP_KeyMapping_ConflictItem_HPP

class UUI_BP_KeyMapping_ConflictItem_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UPhoenixTextBlock* ItemText;                                                // 0x0330 (size: 0x8)
    FString Text Key;                                                                 // 0x0338 (size: 0x10)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void Construct();
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_KeyMapping_ConflictItem(int32 EntryPoint);
}; // Size: 0x348

#endif
