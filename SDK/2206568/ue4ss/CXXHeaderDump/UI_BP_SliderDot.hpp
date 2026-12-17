#ifndef UE4SS_SDK_UI_BP_SliderDot_HPP
#define UE4SS_SDK_UI_BP_SliderDot_HPP

class UUI_BP_SliderDot_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UImage* sliderOutlineMiddle;                                                // 0x0270 (size: 0x8)
    TEnumAsByte<EHorizontalAlignment> Dot Horizontal Alignment;                       // 0x0278 (size: 0x1)

    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_UI_BP_SliderDot(int32 EntryPoint);
}; // Size: 0x279

#endif
