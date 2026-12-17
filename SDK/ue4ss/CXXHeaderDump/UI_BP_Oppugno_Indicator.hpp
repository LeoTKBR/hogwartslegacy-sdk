#ifndef UE4SS_SDK_UI_BP_Oppugno_Indicator_HPP
#define UE4SS_SDK_UI_BP_Oppugno_Indicator_HPP

class UUI_BP_Oppugno_Indicator_C : public UUserWidget_LockOnReticle
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02F0 (size: 0x8)
    class UPhoenixRichTextBlock* ButtonPrompt;                                        // 0x02F8 (size: 0x8)

    void Construct();
    void ShowButtonGraphicsFlagChanged(const class UObject* Caller, int32 int);
    void ExecuteUbergraph_UI_BP_Oppugno_Indicator(int32 EntryPoint);
}; // Size: 0x300

#endif
