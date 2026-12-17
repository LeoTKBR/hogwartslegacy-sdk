#ifndef UE4SS_SDK_UI_BP_QuickHealthActions_HPP
#define UE4SS_SDK_UI_BP_QuickHealthActions_HPP

class UUI_BP_QuickHealthActions_C : public UQuickHealthActions
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0300 (size: 0x8)
    class UWidgetAnimation* LowHealthIntro;                                           // 0x0308 (size: 0x8)
    class UWidgetAnimation* PotionAlert;                                              // 0x0310 (size: 0x8)
    class UWidgetAnimation* LowHealthEnd;                                             // 0x0318 (size: 0x8)
    class UWidgetAnimation* LowHealth;                                                // 0x0320 (size: 0x8)
    class UWidgetAnimation* FullHealth;                                               // 0x0328 (size: 0x8)
    class UWidgetAnimation* HighlightMeter;                                           // 0x0330 (size: 0x8)
    class UWidgetAnimation* LevelUpArrows;                                            // 0x0338 (size: 0x8)
    class UWidgetAnimation* HealthItemFullyRecharged;                                 // 0x0340 (size: 0x8)
    class UImage* Glow;                                                               // 0x0348 (size: 0x8)
    class UImage* HealthAlertGlow;                                                    // 0x0350 (size: 0x8)
    class UProgressBar* HealthAlertPulse;                                             // 0x0358 (size: 0x8)
    class UUI_BP_HealthIncrease_C* HealthIncreaseTag;                                 // 0x0360 (size: 0x8)
    class USizeBox* healthMeterBack;                                                  // 0x0368 (size: 0x8)
    class UImage* Image_98;                                                           // 0x0370 (size: 0x8)
    class UCanvasPanel* LowHealthAlert;                                               // 0x0378 (size: 0x8)
    class UProgressBar* newHealthBar;                                                 // 0x0380 (size: 0x8)
    class UImage* PotionFresnal;                                                      // 0x0388 (size: 0x8)
    class UCanvasPanel* PotionHighlight;                                              // 0x0390 (size: 0x8)
    class UPhoenixTextBlock* quickActionCount;                                        // 0x0398 (size: 0x8)
    FSlateColor Color_None;                                                           // 0x03A0 (size: 0x28)
    FSlateColor Color_Positive;                                                       // 0x03C8 (size: 0x28)
    FTimerHandle HealthCooldownTimer;                                                 // 0x03F0 (size: 0x8)
    class UCurveFloat* CriticalHealth;                                                // 0x03F8 (size: 0x8)
    float HealthMax;                                                                  // 0x0400 (size: 0x4)
    float HealthPercent;                                                              // 0x0404 (size: 0x4)
    bool IsLowHealth;                                                                 // 0x0408 (size: 0x1)
    int32 PotionCount;                                                                // 0x040C (size: 0x4)
    bool WasCritical;                                                                 // 0x0410 (size: 0x1)
    FLinearColor HealthBarColor;                                                      // 0x0414 (size: 0x10)
    bool HasPotion;                                                                   // 0x0424 (size: 0x1)
    float LowHealthPlayAnimationThreshold;                                            // 0x0428 (size: 0x4)

    void CheckCriticalHealth();
    void SetLowHealthWarning(float HealthMax, float HealthPercent);
    void ShowLevelUpAnimation(int32 NewHealthDelta);
    void OnSetMaxHealth(float NewHealthSize);
    void UpdateHealthBar(float NewPct);
    void TutorialSaysStopHealthHighlight(const class UObject* Caller);
    void TutorialSaysStartHealthHighlight(const class UObject* Caller);
    void OnInitialized();
    void LowHealthLoop();
    void Construct();
    void OnLowHealth();
    void DisplayItemCount(int32 Count);
    void ExecuteUbergraph_UI_BP_QuickHealthActions(int32 EntryPoint);
}; // Size: 0x42C

#endif
