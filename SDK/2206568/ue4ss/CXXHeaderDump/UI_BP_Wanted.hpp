#ifndef UE4SS_SDK_UI_BP_Wanted_HPP
#define UE4SS_SDK_UI_BP_Wanted_HPP

class UUI_BP_Wanted_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* HideWanted;                                               // 0x02F0 (size: 0x8)
    class UWidgetAnimation* ShowWanted;                                               // 0x02F8 (size: 0x8)
    class UWidgetAnimation* RipplePulse;                                              // 0x0300 (size: 0x8)
    class UImage* ripple;                                                             // 0x0308 (size: 0x8)
    class UCanvasPanel* ripplePanel;                                                  // 0x0310 (size: 0x8)
    class UUI_BP_GoldLeafDivider_C* UI_BP_GoldLeafDivider;                            // 0x0318 (size: 0x8)
    class UBorder* wantedBorder;                                                      // 0x0320 (size: 0x8)

    void StopWanted();
    void StartRipple();
    void ToggleWantedState(bool isWanted);
    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void RippleRotation(float RotationAngle);
    void ExecuteUbergraph_UI_BP_Wanted(int32 EntryPoint);
}; // Size: 0x328

#endif
