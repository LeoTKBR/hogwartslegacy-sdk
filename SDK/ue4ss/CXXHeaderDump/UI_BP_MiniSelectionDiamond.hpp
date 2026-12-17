#ifndef UE4SS_SDK_UI_BP_MiniSelectionDiamond_HPP
#define UE4SS_SDK_UI_BP_MiniSelectionDiamond_HPP

class UUI_BP_MiniSelectionDiamond_C : public UMiniSelectionDiamondBase
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UWidgetAnimation* UnavailableFeedback;                                      // 0x0270 (size: 0x8)
    class UWidgetAnimation* toActive;                                                 // 0x0278 (size: 0x8)
    class UImage* Back;                                                               // 0x0280 (size: 0x8)
    class UCanvasPanel* groupPanel;                                                   // 0x0288 (size: 0x8)
    class UImage* statusIndicator;                                                    // 0x0290 (size: 0x8)

    void LockedDiamondSelected();
    void SetGroupStatus(int32 StatusIndex);
    void PreConstruct(bool IsDesignTime);
    void OnSetState(int32 NewState);
    void ExecuteUbergraph_UI_BP_MiniSelectionDiamond(int32 EntryPoint);
}; // Size: 0x298

#endif
