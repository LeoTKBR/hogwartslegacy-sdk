#ifndef UE4SS_SDK_UI_BP_CreatureNurturingHUD_Socket_HPP
#define UE4SS_SDK_UI_BP_CreatureNurturingHUD_Socket_HPP

class UUI_BP_CreatureNurturingHUD_Socket_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* SlideOut;                                                 // 0x02F0 (size: 0x8)
    class UWidgetAnimation* SlideIn;                                                  // 0x02F8 (size: 0x8)
    class UCanvasPanel* beastManagement;                                              // 0x0300 (size: 0x8)
    class UPhoenixRichTextBlock* ButtonCallout;                                       // 0x0308 (size: 0x8)
    class UPhoenixTextBlock* manageText;                                              // 0x0310 (size: 0x8)

    void ForceHide(bool Hide);
    void Construct();
    void ExecuteUbergraph_UI_BP_CreatureNurturingHUD_Socket(int32 EntryPoint);
}; // Size: 0x318

#endif
