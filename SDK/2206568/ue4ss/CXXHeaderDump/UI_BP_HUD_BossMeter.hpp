#ifndef UE4SS_SDK_UI_BP_HUD_BossMeter_HPP
#define UE4SS_SDK_UI_BP_HUD_BossMeter_HPP

class UUI_BP_HUD_BossMeter_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* ShowBossHealthMeter;                                      // 0x02F0 (size: 0x8)
    class UImage* CreatureGender;                                                     // 0x02F8 (size: 0x8)
    class UCanvasPanel* HealthThresholds;                                             // 0x0300 (size: 0x8)
    class UImage* Image_194;                                                          // 0x0308 (size: 0x8)
    class UInvalidationBox* InvalidationBoxBossMeter;                                 // 0x0310 (size: 0x8)
    class UPhoenixTextBlock* Level;                                                   // 0x0318 (size: 0x8)
    class UCanvasPanel* targetHealth;                                                 // 0x0320 (size: 0x8)
    class UProgressBar* targetHealthBar;                                              // 0x0328 (size: 0x8)
    class UCanvasPanel* TargetLevel;                                                  // 0x0330 (size: 0x8)
    class UPhoenixTextBlock* TargetName;                                              // 0x0338 (size: 0x8)
    bool HasBossTarget;                                                               // 0x0340 (size: 0x1)
    class AActor* TargetActor;                                                        // 0x0348 (size: 0x8)
    bool IsGendered;                                                                  // 0x0350 (size: 0x1)

    void UpdateCreatureInfo(class AActor* InCreature);
    void HealthChanged(class AActor* Target, float Health, bool Not sure);
    void SetCurrentTargetActor(class AActor* TargetActor, bool ShowName, bool ShowHealth);
    void UpdateBossTarget(class AActor* BossTarget, bool ShowBossName, bool ShowBossHealthBar);
    void BossHealthChanged(class AActor* BossTarget);
    void TargetAcquired(class AActor* Target);
    void TargetLost();
    void ExecuteUbergraph_UI_BP_HUD_BossMeter(int32 EntryPoint);
}; // Size: 0x351

#endif
