#ifndef UE4SS_SDK_UI_BP_Skip_HPP
#define UE4SS_SDK_UI_BP_Skip_HPP

class UUI_BP_Skip_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* HideAnimation;                                            // 0x0330 (size: 0x8)
    class UWidgetAnimation* ShowAnimation;                                            // 0x0338 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Screen_C* Legend;                                  // 0x0340 (size: 0x8)
    FTimerHandle TimerEventHandle;                                                    // 0x0348 (size: 0x8)

    void SequenceEvent__ENTRYPOINTUI_BP_Skip_0(class UUI_BP_Legend_Horizontal_Screen_C* Legend);
    void GetSkipLegendItem();
    void Refresh Timer();
    void Should Animate Forward(const class UWidgetAnimation* InAnimation);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void Construct();
    void Destruct();
    void Show();
    void Hide();
    void OnSkipHoldReleased(class ULegendItem* LegendItem, bool HoldWasCompleted);
    void OnLegendHidden(class UUI_BP_Legend_Horizontal_Screen_C* Legend);
    void ExecuteUbergraph_UI_BP_Skip(int32 EntryPoint);
}; // Size: 0x350

#endif
