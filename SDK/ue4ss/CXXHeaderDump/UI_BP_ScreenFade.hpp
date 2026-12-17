#ifndef UE4SS_SDK_UI_BP_ScreenFade_HPP
#define UE4SS_SDK_UI_BP_ScreenFade_HPP

class UUI_BP_ScreenFade_C : public UScreenFadeWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F0 (size: 0x8)
    class UWidgetAnimation* FadeAnim;                                                 // 0x02F8 (size: 0x8)
    class UImage* Image_0;                                                            // 0x0300 (size: 0x8)
    FLinearColor TargetColor;                                                         // 0x0308 (size: 0x10)

    void UI_GetCurrentFade();
    void CheckFadeFinished();
    void FadeOut();
    void FadeIn();
    void Construct();
    void Destruct();
    void UI_FadeOut();
    void UI_FadeIn();
    void WidgetAnimationEvt_FadeAnim_K2Node_WidgetAnimationEvent_1();
    void UI_SetManualFade(float Opacity);
    void SetFadeColor(FLinearColor TargetColor);
    void ExecuteUbergraph_UI_BP_ScreenFade(int32 EntryPoint);
}; // Size: 0x318

#endif
