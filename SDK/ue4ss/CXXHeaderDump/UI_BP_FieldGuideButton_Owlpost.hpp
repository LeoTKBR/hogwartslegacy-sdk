#ifndef UE4SS_SDK_UI_BP_FieldGuideButton_Owlpost_HPP
#define UE4SS_SDK_UI_BP_FieldGuideButton_Owlpost_HPP

class UUI_BP_FieldGuideButton_Owlpost_C : public UFieldGuideButton_OwlMail
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04B0 (size: 0x8)
    class UWidgetAnimation* HideHighlight;                                            // 0x04B8 (size: 0x8)
    class UWidgetAnimation* TutorialBounce;                                           // 0x04C0 (size: 0x8)
    class UWidgetAnimation* ShowHighlight;                                            // 0x04C8 (size: 0x8)
    class UImage* ButtonBackground;                                                   // 0x04D0 (size: 0x8)
    class UImage* buttonImage;                                                        // 0x04D8 (size: 0x8)
    class UPhoenixTextBlock* CategoryLabel;                                           // 0x04E0 (size: 0x8)
    class UBorder* iconBorder;                                                        // 0x04E8 (size: 0x8)
    class UCanvasPanel* LabelPanel;                                                   // 0x04F0 (size: 0x8)
    class UImage* Letter;                                                             // 0x04F8 (size: 0x8)
    class UPhoenixTextBlock* lockedText;                                              // 0x0500 (size: 0x8)
    class UUI_BP_NewIndicator_C* newIndicator;                                        // 0x0508 (size: 0x8)
    class UHorizontalBox* Root;                                                       // 0x0510 (size: 0x8)
    class UBorder* TutorialHighlight;                                                 // 0x0518 (size: 0x8)
    FString CategoryLabelText;                                                        // 0x0520 (size: 0x10)
    TEnumAsByte<UI_E_FieldGuideLabelPositions::Type> LabelPosition;                   // 0x0530 (size: 0x1)
    FString buttonIcon;                                                               // 0x0538 (size: 0x10)
    float GearAnimationFrame;                                                         // 0x0548 (size: 0x4)

    void SequenceEvent__ENTRYPOINTUI_BP_FieldGuideButton_Owlpost_1();
    void SequenceEvent__ENTRYPOINTUI_BP_FieldGuideButton_Owlpost_0();
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void PauseButtonLoopAnimation();
    void Play Button Loop Animation();
    void Construct();
    void BndEvt__iconButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__iconButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__iconButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature();
    void OnSetItemIndicatorVisibility(ESlateVisibility InVisibility);
    void SetLockedState(bool IsLocked);
    void PreConstruct(bool IsDesignTime);
    void SetIsTutorialHighlighted(bool bIsTutorialHighlighted);
    void ExecuteUbergraph_UI_BP_FieldGuideButton_Owlpost(int32 EntryPoint);
}; // Size: 0x54C

#endif
