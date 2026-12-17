#ifndef UE4SS_SDK_UI_BP_RP_Journal_HPP
#define UE4SS_SDK_UI_BP_RP_Journal_HPP

class UUI_BP_RP_Journal_C : public UUI_BP_RichPaperType_Base_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0330 (size: 0x8)
    class UPhoenixTextBlock* BodyText_Left;                                           // 0x0338 (size: 0x8)
    class UUI_BP_SimpleScrollBox_C* UI_BP_SimpleScrollBox;                            // 0x0340 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void MenuReadRichPaper();
    void SetFooterData(FString FooterIcon, FString footerText);
    void SetBodyData(FString BodyIcon, FString BodyText);
    void SetHeaderData(FString newIcon, FString newText);
    void SetRichPaperData(FString HeaderIcon, FString HeaderText, FString BodyIcon, FString BodyText, FString FooterIcon, FString footerText);
    void ExecuteUbergraph_UI_BP_RP_Journal(int32 EntryPoint);
}; // Size: 0x348

#endif
