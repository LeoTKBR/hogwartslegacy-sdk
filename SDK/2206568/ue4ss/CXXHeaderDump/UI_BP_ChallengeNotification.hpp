#ifndef UE4SS_SDK_UI_BP_ChallengeNotification_HPP
#define UE4SS_SDK_UI_BP_ChallengeNotification_HPP

class UUI_BP_ChallengeNotification_C : public UNotificationWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02B0 (size: 0x8)
    class UWidgetAnimation* NotificationIN;                                           // 0x02B8 (size: 0x8)
    class UWidgetAnimation* NotificationOUT;                                          // 0x02C0 (size: 0x8)
    class UImage* challengeIcon;                                                      // 0x02C8 (size: 0x8)
    class UPhoenixTextBlock* CurrentCount;                                            // 0x02D0 (size: 0x8)
    class UPhoenixTextBlock* MaxCount;                                                // 0x02D8 (size: 0x8)
    FUI_BP_ChallengeNotification_COutAnimationStarted OutAnimationStarted;            // 0x02E0 (size: 0x10)
    void OutAnimationStarted();
    FTimerHandle LifetimeHandle;                                                      // 0x02F0 (size: 0x8)

    void IncrementNotification(int32 NewCount);
    void SetNotificationData(FName ChallengeID, FName Category, int32 CurrentCount, int32 MaxCount);
    void ClearKnowledgeFlag();
    void WidgetAnimationEvt_NotificationIN_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_NotificationIN_K2Node_WidgetAnimationEvent_1();
    void ShowNotification();
    void WidgetAnimationEvt_NotificationOUT_K2Node_WidgetAnimationEvent_2();
    void ChallengeNotificationIconLoaded(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void LifetimeComplete();
    void ExecuteUbergraph_UI_BP_ChallengeNotification(int32 EntryPoint);
    void OutAnimationStarted__DelegateSignature();
}; // Size: 0x2F8

#endif
