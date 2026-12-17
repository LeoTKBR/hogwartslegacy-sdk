#ifndef UE4SS_SDK_UI_BP_CreatureStatusSummary_HPP
#define UE4SS_SDK_UI_BP_CreatureStatusSummary_HPP

class UUI_BP_CreatureStatusSummary_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UUI_BP_CreatureByproduct_C* ByproductWidget;                                // 0x0330 (size: 0x8)
    class UHorizontalBox* CooldownIconContainer;                                      // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* CooldownText;                                            // 0x0340 (size: 0x8)
    class UUI_BP_CreatureNeedWidget_C* FeedNeed;                                      // 0x0348 (size: 0x8)
    class UUI_BP_CreatureNeedWidget_C* InteractionNeed;                               // 0x0350 (size: 0x8)
    class UWidgetSwitcher* MasterSwitcher;                                            // 0x0358 (size: 0x8)
    class UUI_BP_CreatureNeedWidget_C* Minimized;                                     // 0x0360 (size: 0x8)
    class UWidgetSwitcher* NeedsSwitcher;                                             // 0x0368 (size: 0x8)
    class UUI_BP_NurtureProgressDiamond_C* progressMeter;                             // 0x0370 (size: 0x8)
    class UCreatureState* CreatureState;                                              // 0x0378 (size: 0x8)
    bool IsMinimized;                                                                 // 0x0380 (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void UpdateCooldownTimer();
    void SetNeedsMinimized(bool ShouldBeMinimized);
    void Update();
    void Setup(class UCreatureState* InCreatureState, bool ShouldBeMinimized);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void OnSomethingChanged();
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_UI_BP_CreatureStatusSummary(int32 EntryPoint);
}; // Size: 0x381

#endif
