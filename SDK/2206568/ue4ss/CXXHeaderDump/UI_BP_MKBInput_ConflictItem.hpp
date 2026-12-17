#ifndef UE4SS_SDK_UI_BP_MKBInput_ConflictItem_HPP
#define UE4SS_SDK_UI_BP_MKBInput_ConflictItem_HPP

class UUI_BP_MKBInput_ConflictItem_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UPhoenixTextBlock* ItemText;                                                // 0x0330 (size: 0x8)
    FString TextKey;                                                                  // 0x0338 (size: 0x10)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void Construct();
    void ExecuteUbergraph_UI_BP_MKBInput_ConflictItem(int32 EntryPoint);
}; // Size: 0x348

#endif
