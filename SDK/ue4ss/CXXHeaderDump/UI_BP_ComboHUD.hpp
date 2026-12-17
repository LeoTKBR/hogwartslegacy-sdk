#ifndef UE4SS_SDK_UI_BP_ComboHUD_HPP
#define UE4SS_SDK_UI_BP_ComboHUD_HPP

class UUI_BP_ComboHUD_C : public UComboHUD_Base
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* AddPoints;                                                // 0x02F0 (size: 0x8)
    class UPhoenixTextBlock* FocusText;                                               // 0x02F8 (size: 0x8)
    class UPhoenixTextBlock* NewPoints;                                               // 0x0300 (size: 0x8)
    float ComboTimeLeft;                                                              // 0x0308 (size: 0x4)

    void OnFocusChanged(class AActor* Target, float InFocusChange);
    void UpdateFocusMultiplier();
    void VisibilityChanged(ESlateVisibility NewVisibility);
    void UpdateComboCount(const class UObject* Caller, int32 int);
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void ExecuteUbergraph_UI_BP_ComboHUD(int32 EntryPoint);
}; // Size: 0x30C

#endif
