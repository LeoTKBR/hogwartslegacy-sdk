#ifndef UE4SS_SDK_UI_BP_RichPaperType_Base_HPP
#define UE4SS_SDK_UI_BP_RichPaperType_Base_HPP

class UUI_BP_RichPaperType_Base_C : public UPhoenixUserWidget
{
    bool IsScrollBoxVisible;                                                          // 0x0328 (size: 0x1)

    void MenuReadRichPaper();
    void SetRichPaperData(FString HeaderIcon, FString HeaderText, FString BodyIcon, FString BodyText, FString FooterIcon, FString footerText);
}; // Size: 0x329

#endif
