#ifndef UE4SS_SDK_UI_BP_RP_WornAndTornLetter_HPP
#define UE4SS_SDK_UI_BP_RP_WornAndTornLetter_HPP

class UUI_BP_RP_WornAndTornLetter_C : public UUI_BP_RichPaperType_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)
    class UPhoenixRichTextBlock* BodyText;                                            // 0x0338 (size: 0x8)
    class UPhoenixRichTextBlock* footerText;                                          // 0x0340 (size: 0x8)
    class UPhoenixRichTextBlock* HeaderText;                                          // 0x0348 (size: 0x8)
    class UUI_BP_SimpleScrollBox_C* UI_BP_SimpleScrollBox;                            // 0x0350 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void MenuReadRichPaper();
    void SetFooterData(FString newText);
    void SetHeaderData(FString newText);
    void SetBodyData(FString BodyText);
    void SetRichPaperData(FString HeaderIcon, FString HeaderText, FString BodyIcon, FString BodyText, FString FooterIcon, FString footerText);
    void ExecuteUbergraph_UI_BP_RP_WornAndTornLetter(int32 EntryPoint);
}; // Size: 0x358

#endif
