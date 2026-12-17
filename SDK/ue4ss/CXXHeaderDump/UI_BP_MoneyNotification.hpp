#ifndef UE4SS_SDK_UI_BP_MoneyNotification_HPP
#define UE4SS_SDK_UI_BP_MoneyNotification_HPP

class UUI_BP_MoneyNotification_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* AnimateOut;                                               // 0x0270 (size: 0x8)
    class UWidgetAnimation* AnimateIn;                                                // 0x0278 (size: 0x8)
    class UUI_BP_MoneyBar_C* UI_BP_MoneyBar;                                          // 0x0280 (size: 0x8)
    float Duration;                                                                   // 0x0288 (size: 0x4)
    FTimerHandle DurationHandle;                                                      // 0x0290 (size: 0x8)
    int32 CurrentAmount;                                                              // 0x0298 (size: 0x4)
    FUI_BP_MoneyNotification_CNotificationComplete NotificationComplete;              // 0x02A0 (size: 0x10)
    void NotificationComplete();
    FUI_BP_MoneyNotification_CAnimatingOut AnimatingOut;                              // 0x02B0 (size: 0x10)
    void AnimatingOut();

    void Increment(int32 AddVal, bool& Success);
    void Show(int32 Amount);
    void WidgetAnimationEvt_AnimateIn_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_AnimateOut_K2Node_WidgetAnimationEvent_1();
    void DurationComplete();
    void ExecuteUbergraph_UI_BP_MoneyNotification(int32 EntryPoint);
    void AnimatingOut__DelegateSignature();
    void NotificationComplete__DelegateSignature();
}; // Size: 0x2C0

#endif
