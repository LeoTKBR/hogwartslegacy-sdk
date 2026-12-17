#ifndef UE4SS_SDK_UI_BP_Subtitle_Element_HPP
#define UE4SS_SDK_UI_BP_Subtitle_Element_HPP

class UUI_BP_Subtitle_Element_C : public USubtitleElement
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02C8 (size: 0x8)
    class UBorder* Shadow;                                                            // 0x02D0 (size: 0x8)
    class UPhoenixRichTextBlock* Text_Element;                                        // 0x02D8 (size: 0x8)
    class UUI_BP_Subtitle_C* Parent;                                                  // 0x02E0 (size: 0x8)
    FTimerHandle Timer;                                                               // 0x02E8 (size: 0x8)
    bool bAudioDurationOverriden;                                                     // 0x02F0 (size: 0x1)

    void GetRichText(class URichTextBlock*& NewParam);
    void UI_Subtitles_Cleanup(const class UObject* Caller);
    void PauseSubtitles(const class UObject* Caller);
    void ResumeSubtitles(const class UObject* Caller);
    void Destruct();
    void SubtitlesCleanup();
    void SetTimer(FTimerHandle Timer);
    void SetRichText(FString InputString);
    void Construct();
    void AdjustHeight(float PixelsUP);
    void ResetHeight();
    void ExecuteUbergraph_UI_BP_Subtitle_Element(int32 EntryPoint);
}; // Size: 0x2F1

#endif
