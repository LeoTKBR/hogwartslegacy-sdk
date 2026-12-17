#ifndef UE4SS_SDK_UI_BP_BroomBoostSection_HPP
#define UE4SS_SDK_UI_BP_BroomBoostSection_HPP

class UUI_BP_BroomBoostSection_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* ShowBoosting;                                             // 0x0270 (size: 0x8)
    class UWidgetAnimation* meterPulse;                                               // 0x0278 (size: 0x8)
    class UWidgetAnimation* HideBoostAnim;                                            // 0x0280 (size: 0x8)
    class UWidgetAnimation* CloseToGroundAnim;                                        // 0x0288 (size: 0x8)
    class UWidgetAnimation* BoostingAnim;                                             // 0x0290 (size: 0x8)
    class UImage* BarFillGlint;                                                       // 0x0298 (size: 0x8)
    class UProgressBar* Meter;                                                        // 0x02A0 (size: 0x8)
    class UImage* pulseFresnel;                                                       // 0x02A8 (size: 0x8)
    class UImage* sparkles;                                                           // 0x02B0 (size: 0x8)
    bool IsMeterFull;                                                                 // 0x02B8 (size: 0x1)
    FUI_BP_BroomBoostSection_CMeterIsFull MeterIsFull;                                // 0x02C0 (size: 0x10)
    void MeterIsFull();
    FUI_BP_BroomBoostSection_CMeterIsNotFull MeterIsNotFull;                          // 0x02D0 (size: 0x10)
    void MeterIsNotFull();
    int32 meterPositionIndex;                                                         // 0x02E0 (size: 0x4)
    int32 maxPositionIndex;                                                           // 0x02E4 (size: 0x4)
    bool BoostEffectActive;                                                           // 0x02E8 (size: 0x1)
    bool CloseToGroundEffectActive;                                                   // 0x02E9 (size: 0x1)

    void ToggleBoostingEffect(bool ShouldShow);
    void ToggleCloseToGroundEffect(bool ShouldShow);
    void SetMeterFillColor(FLinearColor NewColor);
    void SetMeterPosition(int32 Index, int32 MaxIndex);
    void SetMeterPercent(float NewPercent);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_BroomBoostSection(int32 EntryPoint);
    void MeterIsNotFull__DelegateSignature();
    void MeterIsFull__DelegateSignature();
}; // Size: 0x2EA

#endif
