#ifndef UE4SS_SDK_UI_BP_RichPaper_Screen_HPP
#define UE4SS_SDK_UI_BP_RichPaper_Screen_HPP

class UUI_BP_RichPaper_Screen_C : public URichPaperScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UWidgetAnimation* HideRichPaper;                                            // 0x0378 (size: 0x8)
    class UWidgetAnimation* ShowRichPaper;                                            // 0x0380 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Screen_C* LegendBar;                               // 0x0388 (size: 0x8)
    class UUI_BP_RichPaper_C* RichPaper;                                              // 0x0390 (size: 0x8)

    void SetRichPaperID(FString RichPaperID);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnIntroEnded(const int32 IntroType);
    void Construct();
    void Destruct();
    void ExecuteUbergraph_UI_BP_RichPaper_Screen(int32 EntryPoint);
}; // Size: 0x398

#endif
