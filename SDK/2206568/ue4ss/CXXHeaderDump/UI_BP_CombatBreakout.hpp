#ifndef UE4SS_SDK_UI_BP_CombatBreakout_HPP
#define UE4SS_SDK_UI_BP_CombatBreakout_HPP

class UUI_BP_CombatBreakout_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* BreakoutNotify;                                           // 0x02F0 (size: 0x8)
    class UWidgetAnimation* BreakoutRingSuccess;                                      // 0x02F8 (size: 0x8)
    class UWidgetAnimation* BreakoutRingFail;                                         // 0x0300 (size: 0x8)
    class UWidgetAnimation* SwapBreakoutButton;                                       // 0x0308 (size: 0x8)
    class UPhoenixRichTextBlock* BreakoutButton;                                      // 0x0310 (size: 0x8)
    class UImage* BreakoutButtonFrame;                                                // 0x0318 (size: 0x8)
    class UImage* BreakoutColorMask;                                                  // 0x0320 (size: 0x8)
    class UImage* BreakoutGlow;                                                       // 0x0328 (size: 0x8)
    class UCanvasPanel* BreakoutGroup;                                                // 0x0330 (size: 0x8)
    class UImage* BreakoutRing;                                                       // 0x0338 (size: 0x8)
    class UPhoenixImage* ButtonFlame;                                                 // 0x0340 (size: 0x8)
    bool RandomBreakout;                                                              // 0x0348 (size: 0x1)
    bool BreakoutComplete;                                                            // 0x0349 (size: 0x1)
    bool BreakoutInputPressed;                                                        // 0x034A (size: 0x1)

    void BreakoutTimeout(const class UObject* Caller);
    void BreakoutIconRamdomizer(FString Button, bool IsRandom);
    void Breakout State Change(bool changed, FString ButtonStr);
    void Breakout_Success(class UObject* Caller);
    void Breakout_Failure(class UObject* Caller);
    void Construct();
    void AnimationComplete();
    void ExecuteUbergraph_UI_BP_CombatBreakout(int32 EntryPoint);
}; // Size: 0x34B

#endif
