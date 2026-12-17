#ifndef UE4SS_SDK_UI_BP_AncientMagicMeter_HPP
#define UE4SS_SDK_UI_BP_AncientMagicMeter_HPP

class UUI_BP_AncientMagicMeter_C : public UUserWidget
{
    class UProgressBar* AncientMagicProgressBar;                                      // 0x0268 (size: 0x8)
    float DeltaPct;                                                                   // 0x0270 (size: 0x4)
    float TargetFillPct;                                                              // 0x0274 (size: 0x4)
    FTimerHandle FillTimerHandle;                                                     // 0x0278 (size: 0x8)

    void SetPctDelta();
    void SetMagicPct(float NewPct);
}; // Size: 0x280

#endif
