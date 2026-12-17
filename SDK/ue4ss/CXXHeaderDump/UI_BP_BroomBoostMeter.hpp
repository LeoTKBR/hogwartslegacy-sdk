#ifndef UE4SS_SDK_UI_BP_BroomBoostMeter_HPP
#define UE4SS_SDK_UI_BP_BroomBoostMeter_HPP

class UUI_BP_BroomBoostMeter_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* CloseToGroundOn;                                          // 0x0270 (size: 0x8)
    class UWidgetAnimation* BoostOn;                                                  // 0x0278 (size: 0x8)
    class UWidgetAnimation* ComboFlamesFade;                                          // 0x0280 (size: 0x8)
    class UImage* BroomRaceIcon;                                                      // 0x0288 (size: 0x8)
    class UUI_BP_BroomBoostSection_C* section1;                                       // 0x0290 (size: 0x8)
    class UImage* selectedFlameRight;                                                 // 0x0298 (size: 0x8)
    class UImage* selectedFlameTop;                                                   // 0x02A0 (size: 0x8)
    class UImage* TurboMeter;                                                         // 0x02A8 (size: 0x8)
    TArray<UUI_BP_BroomBoostSection_C*> MeterSegments;                                // 0x02B0 (size: 0x10)
    class UTexture2D* MeterIcon;                                                      // 0x02C0 (size: 0x8)
    FVector2D MeterIconSize;                                                          // 0x02C8 (size: 0x8)
    bool CloseToGroundState;                                                          // 0x02D0 (size: 0x1)
    bool BoostHeld;                                                                   // 0x02D1 (size: 0x1)
    bool TurboState;                                                                  // 0x02D2 (size: 0x1)
    FLinearColor TurboColor;                                                          // 0x02D4 (size: 0x10)
    FLinearColor BoostColor;                                                          // 0x02E4 (size: 0x10)

    void BoostInputChanged(bool BoostHeld);
    void ToggleBoostingEffect(bool ShouldShow);
    void ToggleCloseToGroundEffect(bool ShouldShow);
    void UpdateMeter(float BoostPercent, bool IsInTurbo);
    void SetVisibleSegments(int32 Upgrades);
    void GetNumUpgrades(int32& Upgrades);
    void PreConstruct(bool IsDesignTime);
    void SyncUpgradeSegments();
    void ExecuteUbergraph_UI_BP_BroomBoostMeter(int32 EntryPoint);
}; // Size: 0x2F4

#endif
