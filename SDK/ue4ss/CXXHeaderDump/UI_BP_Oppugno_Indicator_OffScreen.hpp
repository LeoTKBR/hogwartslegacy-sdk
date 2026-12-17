#ifndef UE4SS_SDK_UI_BP_Oppugno_Indicator_OffScreen_HPP
#define UE4SS_SDK_UI_BP_Oppugno_Indicator_OffScreen_HPP

class UUI_BP_Oppugno_Indicator_OffScreen_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UOverlay* ArrowOverlay;                                                     // 0x02F0 (size: 0x8)
    class UPhoenixRichTextBlock* ButtonPrompt;                                        // 0x02F8 (size: 0x8)
    class UImage* TargetArrow;                                                        // 0x0300 (size: 0x8)

    void Construct();
    void RotateIndicator(const class UObject* Caller, const FVector& Vector);
    void ExecuteUbergraph_UI_BP_Oppugno_Indicator_OffScreen(int32 EntryPoint);
}; // Size: 0x308

#endif
