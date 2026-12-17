#ifndef UE4SS_SDK_UI_BP_LookAtWidget_HPP
#define UE4SS_SDK_UI_BP_LookAtWidget_HPP

class UUI_BP_LookAtWidget_C : public UHUDElementGroup
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02E8 (size: 0x8)
    class UWidgetAnimation* Intro;                                                    // 0x02F0 (size: 0x8)
    class UImage* Image_98;                                                           // 0x02F8 (size: 0x8)
    class UPhoenixRichTextBlock* PhoenixRichTextBlock_145;                            // 0x0300 (size: 0x8)

    void HideCallout();
    void ShowCallout();
    void Construct();
    void ExecuteUbergraph_UI_BP_LookAtWidget(int32 EntryPoint);
}; // Size: 0x308

#endif
