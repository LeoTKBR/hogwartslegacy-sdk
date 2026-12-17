#ifndef UE4SS_SDK_UI_BP_XPMeter_HPP
#define UE4SS_SDK_UI_BP_XPMeter_HPP

class UUI_BP_XPMeter_C : public UXPMeterBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0310 (size: 0x8)
    class UWidgetAnimation* hideTextBackgroundAnim;                                   // 0x0318 (size: 0x8)
    class UWidgetAnimation* HideLevelUpText;                                          // 0x0320 (size: 0x8)
    class UWidgetAnimation* showTextBackgroundAnim;                                   // 0x0328 (size: 0x8)
    class UWidgetAnimation* highlight;                                                // 0x0330 (size: 0x8)
    class UWidgetAnimation* showXPCrest;                                              // 0x0338 (size: 0x8)
    class UWidgetAnimation* FadeOut;                                                  // 0x0340 (size: 0x8)
    class UWidgetAnimation* HideXPText;                                               // 0x0348 (size: 0x8)
    class UWidgetAnimation* ShowXPText;                                               // 0x0350 (size: 0x8)
    class UWidgetAnimation* showLevelUpText;                                          // 0x0358 (size: 0x8)
    class UWidgetAnimation* showLevelUpBanner;                                        // 0x0360 (size: 0x8)
    class UUI_BP_HealthIncrease_C* HealthIncreaseTag;                                 // 0x0368 (size: 0x8)
    class UImage* HouseCrest;                                                         // 0x0370 (size: 0x8)
    class UInvalidationBox* InvalidationBox_XPMeter;                                  // 0x0378 (size: 0x8)
    class UCanvasPanel* levelUpRoot;                                                  // 0x0380 (size: 0x8)
    class UPhoenixTextBlock* LevelUpText;                                             // 0x0388 (size: 0x8)
    class UPhoenixTextBlock* PlayerLevel;                                             // 0x0390 (size: 0x8)
    class UBorder* textBorder;                                                        // 0x0398 (size: 0x8)
    class UImage* XPFill_Image;                                                       // 0x03A0 (size: 0x8)
    class UHorizontalBox* XPHorizontalBox;                                            // 0x03A8 (size: 0x8)
    class UPhoenixTextBlock* XPtext;                                                  // 0x03B0 (size: 0x8)
    FHermesBPDelegateHandle TutorialCloseXPMeterEventHandle;                          // 0x03B8 (size: 0x10)
    FHermesBPDelegateHandle TutorialHighlightXPMeterEventHandle;                      // 0x03C8 (size: 0x10)
    FTimerHandle NotificationTimerHandle;                                             // 0x03D8 (size: 0x8)
    float NotifcationDelay;                                                           // 0x03E0 (size: 0x4)
    bool Active Notification Stackable;                                               // 0x03E4 (size: 0x1)
    float FillDuration;                                                               // 0x03E8 (size: 0x4)
    bool LevelUpAnimComplete;                                                         // 0x03EC (size: 0x1)
    bool PostFillDelayCompleted;                                                      // 0x03ED (size: 0x1)

    void SequenceEvent__ENTRYPOINTUI_BP_XPMeter_0();
    void SetPlayerLevelText(int32 Level);
    void HideTextBackground();
    void ShowTextBackground();
    void ContinueCleanUp();
    void TryIncrementActiveNotification(FExperienceChange XPChangeData, bool& Success);
    void CleanUpLevelUpNotification();
    void GetHouseAssets(FString& CrestID, FLinearColor& EffectColor);
    void QueueXPGainedNotification(FExperienceChange Data);
    void Show Level Up Text(bool AwardTalentPoint);
    void ShowXPGain();
    void Construct();
    void OnExpNotificationApproved(const class UObject* Caller);
    void WidgetAnimationEvt_FadeOut_K2Node_WidgetAnimationEvent_4();
    void TutorialSaysCloseXPMeter(const class UObject* Caller);
    void TutorialSaysHighlightXPMeter(const class UObject* Caller);
    void OnXPAdded(float FillPct);
    void OnXPFillWrap();
    void OnFinishAddingXP();
    void WidgetAnimationEvt_showXPCrest_K2Node_WidgetAnimationEvent_0();
    void PostFillDelayComplete();
    void WidgetAnimationEvt_showLevelUpText_K2Node_WidgetAnimationEvent_1();
    void ExecuteUbergraph_UI_BP_XPMeter(int32 EntryPoint);
}; // Size: 0x3EE

#endif
