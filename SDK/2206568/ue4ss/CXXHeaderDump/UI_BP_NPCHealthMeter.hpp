#ifndef UE4SS_SDK_UI_BP_NPCHealthMeter_HPP
#define UE4SS_SDK_UI_BP_NPCHealthMeter_HPP

class UUI_BP_NPCHealthMeter_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* FadeOut;                                                  // 0x02F0 (size: 0x8)
    class UWidgetAnimation* DeathFadeOut;                                             // 0x02F8 (size: 0x8)
    class UWidgetAnimation* OffsetHealthbarReset;                                     // 0x0300 (size: 0x8)
    class UWidgetAnimation* OffsetHealthbar;                                          // 0x0308 (size: 0x8)
    class UWidgetAnimation* FadeIn;                                                   // 0x0310 (size: 0x8)
    class UImage* Albino;                                                             // 0x0318 (size: 0x8)
    class UPhoenixImage* Bg;                                                          // 0x0320 (size: 0x8)
    class UImage* CreatureGender;                                                     // 0x0328 (size: 0x8)
    class UUI_BP_CreatureStatusSummary_C* CreatureStatus;                             // 0x0330 (size: 0x8)
    class UProgressBar* DamageBar;                                                    // 0x0338 (size: 0x8)
    class UInvalidationBox* InvalidationBoxNPCHealthMeter;                            // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* Level;                                                   // 0x0348 (size: 0x8)
    class UImage* LevelBox;                                                           // 0x0350 (size: 0x8)
    class UPhoenixImage* Poof1;                                                       // 0x0358 (size: 0x8)
    class UPhoenixImage* Poof2;                                                       // 0x0360 (size: 0x8)
    class UPhoenixImage* Poof3;                                                       // 0x0368 (size: 0x8)
    class UPhoenixImage* Poof4;                                                       // 0x0370 (size: 0x8)
    class UPhoenixImage* Poof5;                                                       // 0x0378 (size: 0x8)
    class UPhoenixImage* Poof6;                                                       // 0x0380 (size: 0x8)
    class UPhoenixImage* Poof7;                                                       // 0x0388 (size: 0x8)
    class UPhoenixImage* Poof8;                                                       // 0x0390 (size: 0x8)
    class UPhoenixImage* Poof9;                                                       // 0x0398 (size: 0x8)
    class UPhoenixImage* Spacer;                                                      // 0x03A0 (size: 0x8)
    class UImage* Swirls;                                                             // 0x03A8 (size: 0x8)
    class UImage* Swirls2;                                                            // 0x03B0 (size: 0x8)
    class UBorder* TargetCallout;                                                     // 0x03B8 (size: 0x8)
    class UVerticalBox* TargetCalloutVerticalBox;                                     // 0x03C0 (size: 0x8)
    class UCanvasPanel* targetHealth;                                                 // 0x03C8 (size: 0x8)
    class UProgressBar* targetHealthBar;                                              // 0x03D0 (size: 0x8)
    class UCanvasPanel* TargetLevel;                                                  // 0x03D8 (size: 0x8)
    class UPhoenixTextBlock* TargetName;                                              // 0x03E0 (size: 0x8)
    class AActor* CurrentTargetActor;                                                 // 0x03E8 (size: 0x8)
    bool PlayingDeathFadeOut;                                                         // 0x03F0 (size: 0x1)
    float FadeOutDelay;                                                               // 0x03F4 (size: 0x4)
    bool ShouldShowHealth;                                                            // 0x03F8 (size: 0x1)
    bool ShouldShowName;                                                              // 0x03F9 (size: 0x1)
    class AActor* LastTargetActor;                                                    // 0x0400 (size: 0x8)
    bool DesiredFadeState;                                                            // 0x0408 (size: 0x1)
    bool CurrentFadeState;                                                            // 0x0409 (size: 0x1)
    bool FadeOutRequested;                                                            // 0x040A (size: 0x1)

    void CheckForNewTarget();
    void PlayFadeAnimation(bool FadeIn);
    void SetLevelTextColor(float Level);
    void RemoveStealthDamageIndication();
    void UpdateStealthKillStatus(bool InStealthRange);
    void SetHealthBarColor(EUIHealthBarType HealthBarType);
    void SetCurrentTargetActor(class AActor* TargetActor, bool ShowName, bool ShowHealth);
    void HealthChanged(class AActor* Target, float Health, bool Not sure);
    void CreatureInfo(class AActor* InCreature);
    void SetupWildCreature(class UCreature_NurtureComponent* NurtureComponent);
    void SetupTamedCreature(class UCreatureState* CreatureState);
    void UpdateTarget(class AActor* Target, bool ShowName, bool ShowHealthBar);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void SetDummyHealthBarColor(const class UObject* Caller);
    void RestoreEnemyHealthBarColor(const class UObject* Caller);
    void TargetAcquired(class AActor* Target);
    void TargetLost();
    void CanStealthKill(const class UObject* Caller, int32 int);
    void WidgetAnimationEvt_DeathFadeOut_K2Node_WidgetAnimationEvent_0();
    void SetColorBlindMode(const class UObject* Caller, int32 int);
    void On FadeOut Complete();
    void ExecuteUbergraph_UI_BP_NPCHealthMeter(int32 EntryPoint);
}; // Size: 0x40B

#endif
