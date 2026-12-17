#ifndef UE4SS_SDK_UI_BP_OutOfAreaNotification_HPP
#define UE4SS_SDK_UI_BP_OutOfAreaNotification_HPP

class UUI_BP_OutOfAreaNotification_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* PulseCountdownText;                                       // 0x02F0 (size: 0x8)
    class UWidgetAnimation* hideNotification;                                         // 0x02F8 (size: 0x8)
    class UWidgetAnimation* PulseText;                                                // 0x0300 (size: 0x8)
    class UWidgetAnimation* ShowNotification;                                         // 0x0308 (size: 0x8)
    class UPhoenixTextBlock* countdown;                                               // 0x0310 (size: 0x8)
    class UPhoenixTextBlock* notificationMessage;                                     // 0x0318 (size: 0x8)
    class UImage* redScrim;                                                           // 0x0320 (size: 0x8)
    bool isReadyForCountdown;                                                         // 0x0328 (size: 0x1)
    bool HasCountdownStarted;                                                         // 0x0329 (size: 0x1)
    int32 CountTime;                                                                  // 0x032C (size: 0x4)
    int32 currentCountTime;                                                           // 0x0330 (size: 0x4)
    FTimerHandle CountdownTimer;                                                      // 0x0338 (size: 0x8)
    bool DesiredActiveState;                                                          // 0x0340 (size: 0x1)

    void StopNotification();
    void UpdateNotificationTime(float NewTime);
    void StartNotification(FString ErrorMessage, float CountdownTime);
    void WidgetAnimationEvt_showNotification_K2Node_WidgetAnimationEvent_0();
    void Destruct();
    void ExecuteUbergraph_UI_BP_OutOfAreaNotification(int32 EntryPoint);
}; // Size: 0x341

#endif
