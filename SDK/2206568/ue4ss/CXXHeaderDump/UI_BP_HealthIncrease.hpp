#ifndef UE4SS_SDK_UI_BP_HealthIncrease_HPP
#define UE4SS_SDK_UI_BP_HealthIncrease_HPP

class UUI_BP_HealthIncrease_C : public UUserWidget
{
    class UWidgetAnimation* ShowText;                                                 // 0x0268 (size: 0x8)
    class UWidgetAnimation* PlusUp;                                                   // 0x0270 (size: 0x8)
    class UBorder* gainTextBorder;                                                    // 0x0278 (size: 0x8)
    class UPhoenixTextBlock* HealthGain;                                              // 0x0280 (size: 0x8)
    class UHorizontalBox* HealthGainBox;                                              // 0x0288 (size: 0x8)

    void HealthUpNoAnim(int32 Health);
    void HealthUp(int32 Health);
}; // Size: 0x290

#endif
