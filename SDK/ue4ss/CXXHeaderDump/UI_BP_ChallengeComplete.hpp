#ifndef UE4SS_SDK_UI_BP_ChallengeComplete_HPP
#define UE4SS_SDK_UI_BP_ChallengeComplete_HPP

class UUI_BP_ChallengeComplete_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* HideChallengeUnlock_Anim;                                 // 0x02F0 (size: 0x8)
    class UWidgetAnimation* ShowChallengeUnlock_Anim;                                 // 0x02F8 (size: 0x8)
    class UImage* challengeIcon;                                                      // 0x0300 (size: 0x8)
    class UPhoenixTextBlock* CompleteMissionName;                                     // 0x0308 (size: 0x8)
    class UImage* pulseCloud;                                                         // 0x0310 (size: 0x8)
    class UImage* pulseRing;                                                          // 0x0318 (size: 0x8)
    class UImage* shieldCloud;                                                        // 0x0320 (size: 0x8)
    class UImage* shieldSparks_1;                                                     // 0x0328 (size: 0x8)
    float Duration;                                                                   // 0x0330 (size: 0x4)
    TArray<FChallengeNotificationData> NotificationData;                              // 0x0338 (size: 0x10)

    void SequenceEvent__ENTRYPOINTUI_BP_ChallengeComplete_2();
    void SequenceEvent__ENTRYPOINTUI_BP_ChallengeComplete_1();
    void SequenceEvent__ENTRYPOINTUI_BP_ChallengeComplete_0();
    void SetChallengeDisplayText(FName ChallengeID, int32 TotalRequired);
    void ClearNotification();
    void PlayHideAnimation();
    void IntroAnimationStart();
    void IntroAnimationEnd();
    void OutroAnimationEnded();
    void RequestChallengeComplete(FName ChallengeID, FName ChallengeCategory, int32 CompletedTier, int32 TotalTiers, int32 TotalInstancesForLevel);
    void IconLoaded(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void WidgetAnimationEvt_ShowChallengeUnlock_Anim_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_HideChallengeUnlock_Anim_K2Node_WidgetAnimationEvent_1();
    void OnShowNotification(class UObject* Caller);
    void OnInitialized();
    void ExecuteUbergraph_UI_BP_ChallengeComplete(int32 EntryPoint);
}; // Size: 0x348

#endif
