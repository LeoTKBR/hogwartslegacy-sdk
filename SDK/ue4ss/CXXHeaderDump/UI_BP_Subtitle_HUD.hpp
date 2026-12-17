#ifndef UE4SS_SDK_UI_BP_Subtitle_HUD_HPP
#define UE4SS_SDK_UI_BP_Subtitle_HUD_HPP

class UUI_BP_Subtitle_HUD_C : public USubtitle_HUD
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UCanvasPanel* CanvasPanel_0;                                                // 0x0270 (size: 0x8)
    class UUI_BP_Subtitle_C* UI_BP_Subtitle;                                          // 0x0278 (size: 0x8)
    float DefaultSubtitleHeight;                                                      // 0x0280 (size: 0x4)

    void GetRichText(class URichTextBlock*& NewParam);
    void SetRichText(FString InputString);
    void Construct();
    void SubtitlesCleanup();
    void AdjustHeight(float PixelsUP);
    void ResetHeight();
    void SubtitleHUD_Show(const class UObject* Caller);
    void SubtitleHUD_Hide(const class UObject* Caller);
    void Destruct();
    void ExecuteUbergraph_UI_BP_Subtitle_HUD(int32 EntryPoint);
}; // Size: 0x284

#endif
