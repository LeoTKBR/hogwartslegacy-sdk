#ifndef UE4SS_SDK_UI_BP_CreatureAbandonWidget_HPP
#define UE4SS_SDK_UI_BP_CreatureAbandonWidget_HPP

class UUI_BP_CreatureAbandonWidget_C : public UScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UWidgetAnimation* AnimateIn;                                                // 0x0378 (size: 0x8)
    class UPhoenixTextBlock* AreYouSureText;                                          // 0x0380 (size: 0x8)
    class UOverlay* boxBorder;                                                        // 0x0388 (size: 0x8)
    class UImage* CreatureGenderIcon;                                                 // 0x0390 (size: 0x8)
    class UImage* CreatureImage;                                                      // 0x0398 (size: 0x8)
    class UPhoenixTextBlock* CreatureNameText;                                        // 0x03A0 (size: 0x8)
    class UPhoenixTextBlock* menuBoxTitle;                                            // 0x03A8 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Tooltip_C* PopupLegend;                            // 0x03B0 (size: 0x8)
    class UImage* PregnancyIcon;                                                      // 0x03B8 (size: 0x8)
    FUI_BP_CreatureAbandonWidget_COnClosed OnClosed;                                  // 0x03C0 (size: 0x10)
    void OnClosed();

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void SetCreatureState(class UCreatureState* CreatureState);
    void PreConstruct(bool IsDesignTime);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void I_SetCreatureState(class UCreatureState* CreatureState);
    void OnOutroEnded(const int32 OutroType);
    void OnIntroEnded(const int32 IntroType);
    void ExecuteUbergraph_UI_BP_CreatureAbandonWidget(int32 EntryPoint);
    void OnClosed__DelegateSignature();
}; // Size: 0x3D0

#endif
