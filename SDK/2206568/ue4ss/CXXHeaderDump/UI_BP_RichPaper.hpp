#ifndef UE4SS_SDK_UI_BP_RichPaper_HPP
#define UE4SS_SDK_UI_BP_RichPaper_HPP

class UUI_BP_RichPaper_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0268 (size: 0x8)
    class UCanvasPanel* journalNoHeaderPanel;                                         // 0x0270 (size: 0x8)
    class UCanvasPanel* journalPanel;                                                 // 0x0278 (size: 0x8)
    class UCanvasPanel* letterPanel;                                                  // 0x0280 (size: 0x8)
    class UCanvasPanel* MapPanel;                                                     // 0x0288 (size: 0x8)
    class UCanvasPanel* newspaperPanel;                                               // 0x0290 (size: 0x8)
    class UCanvasPanel* notePanel;                                                    // 0x0298 (size: 0x8)
    class UCanvasPanel* PinkLetterPanel;                                              // 0x02A0 (size: 0x8)
    class UCanvasPanel* plaquePanel;                                                  // 0x02A8 (size: 0x8)
    class UUI_BP_RP_TornLetter_C* TornLetter;                                         // 0x02B0 (size: 0x8)
    class UCanvasPanel* tornletterPanel;                                              // 0x02B8 (size: 0x8)
    class UWidgetSwitcher* typeSwitcher;                                              // 0x02C0 (size: 0x8)
    class UCanvasPanel* wantedPanel;                                                  // 0x02C8 (size: 0x8)
    class UCanvasPanel* worntornPanel;                                                // 0x02D0 (size: 0x8)
    bool Forward;                                                                     // 0x02D8 (size: 0x1)
    bool IsPoster;                                                                    // 0x02D9 (size: 0x1)
    bool IsScrollbarVisible;                                                          // 0x02DA (size: 0x1)

    void CheckForScrollBar(class UPanelWidget* Widget);
    void ProcessLetter(FString LetterType, FString Header, FString Body, FString footer);
    void SelectRichPaperWidget(class UPanelWidget* Widget, FString HeaderKey, FString BodyKey, FString FooterKey);
    void ProcessRichPaperID(FString RichPaperID, FString sender);
    void Destruct();
    void Construct();
    void SetBackgroundImage(FString NewBackground);
    void SetRichPaper(FString RichPaperID, FString sender);
    void MenuReadRichPaper();
    void ExecuteUbergraph_UI_BP_RichPaper(int32 EntryPoint);
}; // Size: 0x2DB

#endif
