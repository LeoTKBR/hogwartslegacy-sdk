#ifndef UE4SS_SDK_UI_BP_NewIndicator_HPP
#define UE4SS_SDK_UI_BP_NewIndicator_HPP

class UUI_BP_NewIndicator_C : public UUserWidget
{
    class UWidgetAnimation* NewPulse;                                                 // 0x0268 (size: 0x8)
    class UWidgetAnimation* ShowNewIndicator;                                         // 0x0270 (size: 0x8)
    class UCanvasPanel* NewItem;                                                      // 0x0278 (size: 0x8)
    bool IsShowing;                                                                   // 0x0280 (size: 0x1)

    void StopPulse();
    void HideAnimationFinished();
    void HideNewItem();
    void PulseNewIcon();
    void ShowNewItem();
}; // Size: 0x281

#endif
