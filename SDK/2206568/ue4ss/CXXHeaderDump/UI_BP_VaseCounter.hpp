#ifndef UE4SS_SDK_UI_BP_VaseCounter_HPP
#define UE4SS_SDK_UI_BP_VaseCounter_HPP

class UUI_BP_VaseCounter_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* Intro;                                                    // 0x02F0 (size: 0x8)
    class UBorder* Border_2;                                                          // 0x02F8 (size: 0x8)
    class UImage* CounterBG;                                                          // 0x0300 (size: 0x8)
    class UPhoenixTextBlock* CounterText;                                             // 0x0308 (size: 0x8)
    class UImage* EnemyIcon;                                                          // 0x0310 (size: 0x8)

    void Construct();
    void VaseBroken(const class UObject* Caller, int32 Int1, int32 Int2);
    void ShowVaseCounter(const class UObject* Caller);
    void HideVaseCounter(const class UObject* Caller);
    void ShowVaseCounterNoIcon(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_VaseCounter(int32 EntryPoint);
}; // Size: 0x318

#endif
