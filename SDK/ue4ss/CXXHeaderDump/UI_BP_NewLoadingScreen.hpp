#ifndef UE4SS_SDK_UI_BP_NewLoadingScreen_HPP
#define UE4SS_SDK_UI_BP_NewLoadingScreen_HPP

class UUI_BP_NewLoadingScreen_C : public ULoadingcreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0380 (size: 0x8)
    class UWidgetAnimation* FadeInTips;                                               // 0x0388 (size: 0x8)
    class UWidgetAnimation* FadeInImage;                                              // 0x0390 (size: 0x8)
    class UWidgetAnimation* FadeInSpinner;                                            // 0x0398 (size: 0x8)
    class UWidgetAnimation* Intro;                                                    // 0x03A0 (size: 0x8)
    class UWidgetAnimation* NextTip;                                                  // 0x03A8 (size: 0x8)
    class UWidgetAnimation* FadeOut;                                                  // 0x03B0 (size: 0x8)
    class UUI_BP_AutoSave_C* AutoSaveIcon;                                            // 0x03B8 (size: 0x8)
    class UCanvasPanel* Canvas;                                                       // 0x03C0 (size: 0x8)
    class USizeBox* imageSizeBox;                                                     // 0x03C8 (size: 0x8)
    class UTextBlock* LienHolders;                                                    // 0x03D0 (size: 0x8)
    class UVerticalBox* LienholdersBox;                                               // 0x03D8 (size: 0x8)
    class UOverlay* TipsContent;                                                      // 0x03E0 (size: 0x8)
    class UBorder* TipsWidget;                                                        // 0x03E8 (size: 0x8)
    class UPhoenixRichTextBlock* TipText;                                             // 0x03F0 (size: 0x8)
    class UUI_BP_LoadingBackgroundFX_C* UI_BP_LoadingBackgroundFX;                    // 0x03F8 (size: 0x8)
    TArray<FKey> PrevHintKeys;                                                        // 0x0400 (size: 0x10)
    TArray<FKey> NextHintKeys;                                                        // 0x0410 (size: 0x10)
    bool LastSpinnerValue;                                                            // 0x0420 (size: 0x1)
    bool LastStaticImageValue;                                                        // 0x0421 (size: 0x1)
    bool LastTipsValue;                                                               // 0x0422 (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void UpdateTipsState();
    void UpdateStaticImageState();
    void UpdateSpinnerState();
    void AdjustForViewportWidth();
    void InitKeyDownArrays();
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void OnKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent);
    void UpdateLienholdersWidget();
    void OnCurtainRaised();
    void OnCurtainStageOptionsChanged(FCurtainStageOptions CurtainStageOptions);
    void OnDisplayNextTip(FString TipKey);
    void Construct();
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnOutroEnded(const int32 OutroType);
    void OnCurtainLienholdersChanged();
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void ExecuteUbergraph_UI_BP_NewLoadingScreen(int32 EntryPoint);
}; // Size: 0x423

#endif
