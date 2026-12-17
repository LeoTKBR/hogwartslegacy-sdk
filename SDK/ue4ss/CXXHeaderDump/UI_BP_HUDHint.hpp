#ifndef UE4SS_SDK_UI_BP_HUDHint_HPP
#define UE4SS_SDK_UI_BP_HUDHint_HPP

class UUI_BP_HUDHint_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* Hint_Intro;                                               // 0x02F0 (size: 0x8)
    class UWidgetAnimation* Hint_Outro;                                               // 0x02F8 (size: 0x8)
    class UPhoenixRichTextBlock* HintText;                                            // 0x0300 (size: 0x8)
    class UOverlay* TopOverlay;                                                       // 0x0308 (size: 0x8)
    bool HintShown;                                                                   // 0x0310 (size: 0x1)

    void ClearHint();
    void SetAndShowHint(FString HintKey, float MaxDuration);
    void WidgetAnimationEvt_Hint_Outro_K2Node_WidgetAnimationEvent_0();
    void ResetAutoHideTimer(float MaxDuration);
    void ExecuteUbergraph_UI_BP_HUDHint(int32 EntryPoint);
}; // Size: 0x311

#endif
