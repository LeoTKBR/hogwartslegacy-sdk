#ifndef UE4SS_SDK_UI_BP_FinisherMeter_HPP
#define UE4SS_SDK_UI_BP_FinisherMeter_HPP

class UUI_BP_FinisherMeter_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* ComboX10;                                                 // 0x02F0 (size: 0x8)
    class UWidgetAnimation* CooldownPickupFlourish;                                   // 0x02F8 (size: 0x8)
    class UWidgetAnimation* ComboCountFadeOut;                                        // 0x0300 (size: 0x8)
    class UWidgetAnimation* ComboFlamesFade;                                          // 0x0308 (size: 0x8)
    class UWidgetAnimation* ComboCountIncreased;                                      // 0x0310 (size: 0x8)
    class UPhoenixTextBlock* ComboCount;                                              // 0x0318 (size: 0x8)
    class UPhoenixTextBlock* ComboText;                                               // 0x0320 (size: 0x8)
    class UHorizontalBox* meterBox;                                                   // 0x0328 (size: 0x8)
    class UUI_BP_FinisherMeterSection_C* section1;                                    // 0x0330 (size: 0x8)
    class UUI_BP_FinisherMeterSection_C* section2;                                    // 0x0338 (size: 0x8)
    class UUI_BP_FinisherMeterSection_C* section3;                                    // 0x0340 (size: 0x8)
    class UUI_BP_FinisherMeterSection_C* section4;                                    // 0x0348 (size: 0x8)
    class UUI_BP_FinisherMeterSection_C* section5;                                    // 0x0350 (size: 0x8)
    class UImage* selectedFlameRight;                                                 // 0x0358 (size: 0x8)
    class UImage* selectedFlameRight_1;                                               // 0x0360 (size: 0x8)
    class UImage* selectedFlameRight_2;                                               // 0x0368 (size: 0x8)
    class UImage* selectedFlameTop;                                                   // 0x0370 (size: 0x8)
    class UImage* selectedFlameTop_1;                                                 // 0x0378 (size: 0x8)
    class UImage* selectedFlameTop_2;                                                 // 0x0380 (size: 0x8)
    int32 CurComboCount;                                                              // 0x0388 (size: 0x4)
    TMap<int32, FLinearColor> ComboColorMap;                                          // 0x0390 (size: 0x50)
    FIntPoint ComboFlamesCountRange;                                                  // 0x03E0 (size: 0x8)
    FLinearColor ComboFlamesColorLow;                                                 // 0x03E8 (size: 0x10)
    FLinearColor ComboFlamesColorHigh;                                                // 0x03F8 (size: 0x10)

    void SetComboCountVisibleWithAnim(int32 InComboCount);
    void ComboOver();
    void UpdateCombo();
    void PlayerFocusChanged(class AActor* Target, float InFocusChange);
    void SetNumMeters(int32 NumMeters);
    void SetMeterData(float MeterPercent);
    void Construct();
    void UpdateAncientMagicBarCount(const class UObject* Caller, int32 int);
    void UpdateComboCount(const class UObject* Caller, int32 int);
    void SpellUnlocked(const class UObject* Caller, FString String);
    void CooldownPickupCollected(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_FinisherMeter(int32 EntryPoint);
}; // Size: 0x408

#endif
