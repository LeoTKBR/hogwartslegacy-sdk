#ifndef UE4SS_SDK_UI_BP_ParallaxWidget_HPP
#define UE4SS_SDK_UI_BP_ParallaxWidget_HPP

class UUI_BP_ParallaxWidget_C : public UParallaxWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0288 (size: 0x8)
    class UNamedSlot* content;                                                        // 0x0290 (size: 0x8)
    class UCanvasPanel* Root;                                                         // 0x0298 (size: 0x8)

    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_UI_BP_ParallaxWidget(int32 EntryPoint);
}; // Size: 0x2A0

#endif
