#ifndef UE4SS_SDK_UI_BP_ChallengeHud_HPP
#define UE4SS_SDK_UI_BP_ChallengeHud_HPP

class UUI_BP_ChallengeHud_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* ReadyWaveNumberOn;                                        // 0x02F0 (size: 0x8)
    class UWidgetAnimation* TimerWarningPulse;                                        // 0x02F8 (size: 0x8)
    class UWidgetAnimation* CounterUpdate;                                            // 0x0300 (size: 0x8)
    class UWidgetAnimation* ChallengeHUDOn;                                           // 0x0308 (size: 0x8)
    class UBorder* Border_1;                                                          // 0x0310 (size: 0x8)
    class UBorder* Border_2;                                                          // 0x0318 (size: 0x8)
    class UImage* ChallengeTrim;                                                      // 0x0320 (size: 0x8)
    class UImage* CounterBG;                                                          // 0x0328 (size: 0x8)
    class UImage* EnemyIcon;                                                          // 0x0330 (size: 0x8)
    class UPhoenixTextBlock* PhoenixTextBlock_0;                                      // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* PhoenixTextBlock_1;                                      // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* PhoenixTextBlock_2;                                      // 0x0348 (size: 0x8)
    class UPhoenixTextBlock* WaveLabel;                                               // 0x0350 (size: 0x8)

    void SetWaveText(int32 WaveNumber);
    void Construct();
    void ExecuteUbergraph_UI_BP_ChallengeHud(int32 EntryPoint);
}; // Size: 0x358

#endif
