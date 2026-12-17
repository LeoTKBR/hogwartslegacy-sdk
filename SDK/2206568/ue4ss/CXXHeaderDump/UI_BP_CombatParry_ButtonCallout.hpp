#ifndef UE4SS_SDK_UI_BP_CombatParry_ButtonCallout_HPP
#define UE4SS_SDK_UI_BP_CombatParry_ButtonCallout_HPP

class UUI_BP_CombatParry_ButtonCallout_C : public UCombatParryButtonCallout
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)
    class UWidgetAnimation* ResetWidget;                                              // 0x0338 (size: 0x8)
    class UWidgetAnimation* OutroNeutral;                                             // 0x0340 (size: 0x8)
    class UWidgetAnimation* OutroSuccess;                                             // 0x0348 (size: 0x8)
    class UWidgetAnimation* OutroFail;                                                // 0x0350 (size: 0x8)
    class UWidgetAnimation* NormalTiming;                                             // 0x0358 (size: 0x8)
    class UWidgetAnimation* PerfectTiming;                                            // 0x0360 (size: 0x8)
    class UPhoenixRichTextBlock* Button;                                              // 0x0368 (size: 0x8)
    class UPhoenixImage* ButtonFlame;                                                 // 0x0370 (size: 0x8)
    class UImage* ButtonFrame;                                                        // 0x0378 (size: 0x8)
    class UPhoenixImage* ButtonPulse;                                                 // 0x0380 (size: 0x8)
    class UCanvasPanel* Canvas;                                                       // 0x0388 (size: 0x8)
    class UImage* InitialButtonRing;                                                  // 0x0390 (size: 0x8)
    class UImage* InitialButtonRing_1;                                                // 0x0398 (size: 0x8)
    class UImage* Ring;                                                               // 0x03A0 (size: 0x8)
    class UBorder* RingBorder;                                                        // 0x03A8 (size: 0x8)
    class UImage* ShatterButton;                                                      // 0x03B0 (size: 0x8)
    class UImage* ShatterButtonFrame;                                                 // 0x03B8 (size: 0x8)
    class UCanvasPanel* ShatteredPanel;                                               // 0x03C0 (size: 0x8)
    FLinearColor ButtonColor_B;                                                       // 0x03C8 (size: 0x10)
    FLinearColor ButtonColor_Circle;                                                  // 0x03D8 (size: 0x10)
    FLinearColor ButtonColor_Y;                                                       // 0x03E8 (size: 0x10)
    FLinearColor ButtonColor_Triangle;                                                // 0x03F8 (size: 0x10)
    FLinearColor ButtonColor_Keyboard;                                                // 0x0408 (size: 0x10)
    ECombatParryType CurrentCombatParryType;                                          // 0x0418 (size: 0x1)
    EUIPlatformInputDevice CurrentUIPlatformInputDevice;                              // 0x0419 (size: 0x1)
    bool CanTweakFrame;                                                               // 0x041A (size: 0x1)
    float ParryTimeProgress;                                                          // 0x041C (size: 0x4)
    bool CanPlayPerfectTiming;                                                        // 0x0420 (size: 0x1)
    FLinearColor Protego_Edge;                                                        // 0x0424 (size: 0x10)
    FLinearColor Protego_Center;                                                      // 0x0434 (size: 0x10)
    FLinearColor Dodge_Edge;                                                          // 0x0444 (size: 0x10)
    FLinearColor Dodge_Center;                                                        // 0x0454 (size: 0x10)

    void Refresh Platform Specific Button();
    void BlueprintSetPerfectTimingState(const bool bPerfectTiming);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnOutroEnded(const int32 OutroType);
    void OnInputDeviceChanged();
    void OnIntroEnded(const int32 IntroType);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void BlueprintSetParryType(const ECombatParryType ParryType);
    void Construct();
    void ExecuteUbergraph_UI_BP_CombatParry_ButtonCallout(int32 EntryPoint);
}; // Size: 0x464

#endif
