#ifndef UE4SS_SDK_VFX_BP_ScreenFX_LowHealth_HPP
#define UE4SS_SDK_VFX_BP_ScreenFX_LowHealth_HPP

class AVFX_BP_ScreenFX_LowHealth_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UPostProcessComponent* Saturation_PostProcess;                              // 0x0250 (size: 0x8)
    class UPostProcessComponent* Chromatic_PostProcess;                               // 0x0258 (size: 0x8)
    class UPostProcessComponent* RedCreep_PostProcess;                                // 0x0260 (size: 0x8)
    class UPostProcessComponent* Distortion_PostProcess;                              // 0x0268 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0270 (size: 0x8)
    float FadeIn_FadeIn_1384DEA44E954807017759AF0C091E0E;                             // 0x0278 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> FadeIn__Direction_1384DEA44E954807017759AF0C091E0E; // 0x027C (size: 0x1)
    class UTimelineComponent* FadeIn;                                                 // 0x0280 (size: 0x8)
    float Timeline_0_Creep_7511BDBF440AFDE0C8B7D9A3235227BA;                          // 0x0288 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_7511BDBF440AFDE0C8B7D9A3235227BA; // 0x028C (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x0290 (size: 0x8)
    float Timeline_FadeOut_OverallOpacity_E25413C6490F071CB63A2EA794AFAA75;           // 0x0298 (size: 0x4)
    float Timeline_FadeOut_Creep_E25413C6490F071CB63A2EA794AFAA75;                    // 0x029C (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_FadeOut__Direction_E25413C6490F071CB63A2EA794AFAA75; // 0x02A0 (size: 0x1)
    class UTimelineComponent* Timeline_FadeOut;                                       // 0x02A8 (size: 0x8)
    float Timeline_Pulse_OverallOpacity_E33E5EEF457E3762F1A991ACC9272183;             // 0x02B0 (size: 0x4)
    float Timeline_Pulse_Intensity_E33E5EEF457E3762F1A991ACC9272183;                  // 0x02B4 (size: 0x4)
    float Timeline_Pulse_Distortion_Power_E33E5EEF457E3762F1A991ACC9272183;           // 0x02B8 (size: 0x4)
    float Timeline_Pulse_Creep_E33E5EEF457E3762F1A991ACC9272183;                      // 0x02BC (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_Pulse__Direction_E33E5EEF457E3762F1A991ACC9272183; // 0x02C0 (size: 0x1)
    class UTimelineComponent* Timeline_Pulse;                                         // 0x02C8 (size: 0x8)
    float Timeline_Health_CreepWiggle_63ABCC6845319FE5A49B2CA55A5B78DC;               // 0x02D0 (size: 0x4)
    float Timeline_Health_Time_63ABCC6845319FE5A49B2CA55A5B78DC;                      // 0x02D4 (size: 0x4)
    float Timeline_Health_OverallOpacity_63ABCC6845319FE5A49B2CA55A5B78DC;            // 0x02D8 (size: 0x4)
    float Timeline_Health_Intensity_63ABCC6845319FE5A49B2CA55A5B78DC;                 // 0x02DC (size: 0x4)
    float Timeline_Health_Distortion_Power_63ABCC6845319FE5A49B2CA55A5B78DC;          // 0x02E0 (size: 0x4)
    float Timeline_Health_Creep_63ABCC6845319FE5A49B2CA55A5B78DC;                     // 0x02E4 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_Health__Direction_63ABCC6845319FE5A49B2CA55A5B78DC; // 0x02E8 (size: 0x1)
    class UTimelineComponent* Timeline_Health;                                        // 0x02F0 (size: 0x8)
    class UVFX_BP_Detected_HUD_FlashColor_C* Flash;                                   // 0x02F8 (size: 0x8)
    FVFX_BP_ScreenFX_LowHealth_CFlash_UI Flash_UI;                                    // 0x0300 (size: 0x10)
    void Flash_UI();
    float Intensity;                                                                  // 0x0310 (size: 0x4)
    float Blend Weight;                                                               // 0x0314 (size: 0x4)
    float Distortion_Power;                                                           // 0x0318 (size: 0x4)
    float Creep;                                                                      // 0x031C (size: 0x4)
    float OverallOpacity;                                                             // 0x0320 (size: 0x4)
    float Chromatic_Intensity;                                                        // 0x0324 (size: 0x4)
    float Saruration_Intensity;                                                       // 0x0328 (size: 0x4)
    class UObjectStateInfo* ObjectStateInfo;                                          // 0x0330 (size: 0x8)
    float DesiredPercent;                                                             // 0x0338 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Direction;                                  // 0x033C (size: 0x1)
    float TimelineLength;                                                             // 0x0340 (size: 0x4)
    bool FirstTime;                                                                   // 0x0344 (size: 0x1)
    float Pulse_Intensity;                                                            // 0x0348 (size: 0x4)
    float Pulse_Distortion_Power;                                                     // 0x034C (size: 0x4)
    float Pulse_Creep;                                                                // 0x0350 (size: 0x4)
    float Pulse_OverallOpacity;                                                       // 0x0354 (size: 0x4)
    float Damage_Creep;                                                               // 0x0358 (size: 0x4)
    float Creep Wiggle;                                                               // 0x035C (size: 0x4)
    float Fade_CreepPercent;                                                          // 0x0360 (size: 0x4)
    float Fade_OverallOpacityPercent;                                                 // 0x0364 (size: 0x4)

    void Apply Effect();
    void ReachedTarget(TEnumAsByte<ETimelineDirection::Type> NewParam, float CurrentPercent, bool& TargetReached);
    void Calculate Desired Percent(float& percent);
    void Timeline_Pulse__FinishedFunc();
    void Timeline_Pulse__UpdateFunc();
    void Timeline_Health__FinishedFunc();
    void Timeline_Health__UpdateFunc();
    void Timeline_FadeOut__FinishedFunc();
    void Timeline_FadeOut__UpdateFunc();
    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void FadeIn__FinishedFunc();
    void FadeIn__UpdateFunc();
    void OnActorDamaged(class AActor* Target, class AActor* Instigator, float Damage, const FHitResult& Hit);
    void OnHealthChanged(class AActor* Target, float InHealthChange, bool bIndicateHUD);
    void CriticalHealthPulse(const class UObject* Caller);
    void ReceiveDestroyed();
    void ReceiveBeginPlay();
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void Damaged();
    void UpdateFadeOut();
    void ExecuteUbergraph_VFX_BP_ScreenFX_LowHealth(int32 EntryPoint);
    void Flash_UI__DelegateSignature();
}; // Size: 0x368

#endif
