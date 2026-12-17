#ifndef UE4SS_SDK_UI_BP_MenuReaderTester_HPP
#define UE4SS_SDK_UI_BP_MenuReaderTester_HPP

class UUI_BP_MenuReaderTester_C : public UMenuReaderTestScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0390 (size: 0x8)
    class UPhoenixTextBlock* DummyText;                                               // 0x0398 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Screen_C* Legend;                                  // 0x03A0 (size: 0x8)
    class UPhoenixTextBlock* NonRichText;                                             // 0x03A8 (size: 0x8)
    class UPhoenixTextBlock* NumStrings;                                              // 0x03B0 (size: 0x8)
    class UPhoenixTextBlock* PronunciationText;                                       // 0x03B8 (size: 0x8)
    class UPhoenixRichTextBlock* RichText;                                            // 0x03C0 (size: 0x8)
    int32 CurrentIndex;                                                               // 0x03C8 (size: 0x4)
    bool HasDummyText;                                                                // 0x03CC (size: 0x1)
    FString DummyString;                                                              // 0x03D0 (size: 0x10)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void RefreshLegend();
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void RefreshDisplay();
    void ChangeCurrentString(int32 Delta);
    void Construct();
    void ExecuteUbergraph_UI_BP_MenuReaderTester(int32 EntryPoint);
}; // Size: 0x3E0

#endif
