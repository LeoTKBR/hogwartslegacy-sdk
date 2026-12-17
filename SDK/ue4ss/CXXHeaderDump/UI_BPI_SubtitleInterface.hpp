#ifndef UE4SS_SDK_UI_BPI_SubtitleInterface_HPP
#define UE4SS_SDK_UI_BPI_SubtitleInterface_HPP

class IUI_BPI_SubtitleInterface_C : public IInterface
{

    void AdjustHeight(float PixelsUP);
    void ResetHeight();
    void SubtitlesCleanup();
    void SetRichText(FString InputString);
    void GetRichText(class URichTextBlock*& NewParam);
}; // Size: 0x28

#endif
