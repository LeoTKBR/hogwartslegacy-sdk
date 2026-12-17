#ifndef UE4SS_SDK_UI_BP_SpecialChallengeNotification_HPP
#define UE4SS_SDK_UI_BP_SpecialChallengeNotification_HPP

class UUI_BP_SpecialChallengeNotification_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* HideChallengeUnlock_Anim;                                 // 0x02F0 (size: 0x8)
    class UWidgetAnimation* ShowChallengeUnlock_Anim;                                 // 0x02F8 (size: 0x8)
    class UImage* challengeIcon;                                                      // 0x0300 (size: 0x8)
    class UPhoenixTextBlock* CompleteMissionName;                                     // 0x0308 (size: 0x8)
    class UImage* pulseCloud;                                                         // 0x0310 (size: 0x8)
    class UImage* pulseRing;                                                          // 0x0318 (size: 0x8)
    class UImage* shieldSparks_1;                                                     // 0x0320 (size: 0x8)
    float Duration;                                                                   // 0x0328 (size: 0x4)
    TArray<FChallengeNotificationData> NotificationData;                              // 0x0330 (size: 0x10)
    FString ChallengeName;                                                            // 0x0340 (size: 0x10)

    void SetChallengeDisplayText(FName ChallengeID, int32 TotalRequired);
    void ClearNotification();
    void HideChallengeUnlock();
    void RequestChallengeUnlock(FName ChallengeID, FName ChallengeCategory, int32 TotalRequired);
    void IconLoaded(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void WidgetAnimationEvt_ShowChallengeUnlock_Anim_K2Node_WidgetAnimationEvent_0();
    void WidgetAnimationEvt_HideChallengeUnlock_Anim_K2Node_WidgetAnimationEvent_1();
    void OnShowNotification(class UObject* Caller);
    void OnInitialized();
    void Construct();
    void ExecuteUbergraph_UI_BP_SpecialChallengeNotification(int32 EntryPoint);
}; // Size: 0x350

#endif
