#ifndef UE4SS_SDK_UI_BP_ScrollingTextBlock_HPP
#define UE4SS_SDK_UI_BP_ScrollingTextBlock_HPP

class UUI_BP_ScrollingTextBlock_C : public UScrollingTextWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0400 (size: 0x8)
    class UWidgetAnimation* ScrollingTextAnimation;                                   // 0x0408 (size: 0x8)

    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnMouseLeave(const FPointerEvent& MouseEvent);
    void ExecuteUbergraph_UI_BP_ScrollingTextBlock(int32 EntryPoint);
}; // Size: 0x410

#endif
