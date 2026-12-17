#ifndef UE4SS_SDK_UI_BP_NoFlyHud_HPP
#define UE4SS_SDK_UI_BP_NoFlyHud_HPP

class UUI_BP_NoFlyHud_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UPhoenixTextBlock* ErrorMessage;                                            // 0x02F0 (size: 0x8)
    class URichTextBlock* timeText;                                                   // 0x02F8 (size: 0x8)
    bool NewVar_0;                                                                    // 0x0300 (size: 0x1)

    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void Show(const FName& Error Key);
    void Hide();
    void ExecuteUbergraph_UI_BP_NoFlyHud(int32 EntryPoint);
}; // Size: 0x301

#endif
