#ifndef UE4SS_SDK_UI_BP_SimpleLegend_Screen_HPP
#define UE4SS_SDK_UI_BP_SimpleLegend_Screen_HPP

class UUI_BP_SimpleLegend_Screen_C : public UScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UWidgetAnimation* Intro;                                                    // 0x0378 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Screen_C* Legend;                                  // 0x0380 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnOutroEnded(const int32 OutroType);
    void ExecuteUbergraph_UI_BP_SimpleLegend_Screen(int32 EntryPoint);
}; // Size: 0x388

#endif
