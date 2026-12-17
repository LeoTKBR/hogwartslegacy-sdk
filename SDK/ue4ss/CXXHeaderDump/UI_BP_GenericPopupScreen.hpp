#ifndef UE4SS_SDK_UI_BP_GenericPopupScreen_HPP
#define UE4SS_SDK_UI_BP_GenericPopupScreen_HPP

class UUI_BP_GenericPopupScreen_C : public UPopupScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03C0 (size: 0x8)
    class UWidgetAnimation* Modal_Intro;                                              // 0x03C8 (size: 0x8)
    class UWidgetAnimation* Modal_Outro;                                              // 0x03D0 (size: 0x8)
    class UHorizontalBox* PleaseWaitSection;                                          // 0x03D8 (size: 0x8)
    class UCanvasPanel* Popup;                                                        // 0x03E0 (size: 0x8)
    class UPhoenixRichTextBlock* popupBody;                                           // 0x03E8 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Tooltip_C* PopupLegend;                            // 0x03F0 (size: 0x8)
    class UPhoenixTextBlock* PopupTitle;                                              // 0x03F8 (size: 0x8)
    class UVerticalBox* TooltipContentContainer;                                      // 0x0400 (size: 0x8)
    TArray<FInputActionHoldInfo> CompletionActions;                                   // 0x0408 (size: 0x10)
    TArray<ULegendItem*> CachedLegendItems;                                           // 0x0418 (size: 0x10)
    FUI_BP_GenericPopupScreen_CPopupHoldButtonPressStart PopupHoldButtonPressStart;   // 0x0428 (size: 0x10)
    void PopupHoldButtonPressStart(int32 ButtonIndex);

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void PreConstruct(bool IsDesignTime);
    void SetPopupTitle(FString TitleString);
    void SetPopupDescription(FString DescriptionString, bool isTranslated);
    void SetPopupLegendItems(const TArray<FLegendItemData>& LegendItems);
    void SetPopupCompletionActions(const TArray<FInputActionHoldInfo>& CompletionActions);
    void SetPopupUsesWaitIndicator(const bool bUsesWaitIndicator);
    void SetPopupContentWidget(const class UUserWidget* ContentWidget);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void CompletionButtonReleased(class ULegendItem* LegendItem, bool HoldWasCompleted);
    void OnIntroEnded(const int32 IntroType);
    void OnHoldButtonPressStart(class ULegendItem* LegendItem);
    void ExecuteUbergraph_UI_BP_GenericPopupScreen(int32 EntryPoint);
    void PopupHoldButtonPressStart__DelegateSignature(int32 ButtonIndex);
}; // Size: 0x438

#endif
