#ifndef UE4SS_SDK_UI_BPI_RichPaper_HPP
#define UE4SS_SDK_UI_BPI_RichPaper_HPP

class IUI_BPI_RichPaper_C : public IInterface
{

    void MenuReadRichPaper();
    void SetBackgroundImage(FString NewBackground);
    void SetRichPaper(FString RichPaperID, FString sender);
}; // Size: 0x28

#endif
