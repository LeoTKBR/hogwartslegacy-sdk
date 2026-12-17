#ifndef UE4SS_SDK_UI_BP_FinisherMeterSection_HPP
#define UE4SS_SDK_UI_BP_FinisherMeterSection_HPP

class UUI_BP_FinisherMeterSection_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* CooldownGlint;                                            // 0x0270 (size: 0x8)
    class UWidgetAnimation* CooldownFlourish;                                         // 0x0278 (size: 0x8)
    class UWidgetAnimation* FocusGainedAnim;                                          // 0x0280 (size: 0x8)
    class UWidgetAnimation* MeterFullAnim;                                            // 0x0288 (size: 0x8)
    class UImage* BarFillGlint;                                                       // 0x0290 (size: 0x8)
    class UBorder* flameBorder;                                                       // 0x0298 (size: 0x8)
    class UBorder* flameBorder_1;                                                     // 0x02A0 (size: 0x8)
    class UProgressBar* Meter;                                                        // 0x02A8 (size: 0x8)
    class UPhoenixImage* meterFresnel;                                                // 0x02B0 (size: 0x8)
    class UImage* meterOutlineLeft;                                                   // 0x02B8 (size: 0x8)
    class UImage* meterOutlineMiddle;                                                 // 0x02C0 (size: 0x8)
    class UImage* meterOutlineRight;                                                  // 0x02C8 (size: 0x8)
    class UImage* sparkles;                                                           // 0x02D0 (size: 0x8)
    bool canShowGlow;                                                                 // 0x02D8 (size: 0x1)
    FUI_BP_FinisherMeterSection_CMeterIsFull MeterIsFull;                             // 0x02E0 (size: 0x10)
    void MeterIsFull();
    FUI_BP_FinisherMeterSection_CMeterIsNotFull MeterIsNotFull;                       // 0x02F0 (size: 0x10)
    void MeterIsNotFull();
    int32 meterPositionIndex;                                                         // 0x0300 (size: 0x4)

    void Set Meter Glint();
    void SetMeterPosition(int32 Index);
    void SetMeterPercent(float NewPercent);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void ExecuteUbergraph_UI_BP_FinisherMeterSection(int32 EntryPoint);
    void MeterIsNotFull__DelegateSignature();
    void MeterIsFull__DelegateSignature();
}; // Size: 0x304

#endif
