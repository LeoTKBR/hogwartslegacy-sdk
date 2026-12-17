#ifndef UE4SS_SDK_UI_BP_FG_ActionsButton_HPP
#define UE4SS_SDK_UI_BP_FG_ActionsButton_HPP

class UUI_BP_FG_ActionsButton_C : public UFieldGuideButton_Actions
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x04C0 (size: 0x8)
    class UWidgetAnimation* HippogriffLoop;                                           // 0x04C8 (size: 0x8)
    class UWidgetAnimation* NewAnimation;                                             // 0x04D0 (size: 0x8)
    class UWidgetAnimation* TutorialBounce;                                           // 0x04D8 (size: 0x8)
    class UWidgetAnimation* OnHoverAnimation;                                         // 0x04E0 (size: 0x8)
    class UImage* actionMeter;                                                        // 0x04E8 (size: 0x8)
    class UPhoenixTextBlock* ActionsLabel;                                            // 0x04F0 (size: 0x8)
    class UBorder* iconBorder;                                                        // 0x04F8 (size: 0x8)
    class UUI_BP_NewIndicator_C* newIndicator;                                        // 0x0500 (size: 0x8)
    class UPhoenixTextBlock* PercentText;                                             // 0x0508 (size: 0x8)
    class UImage* StartImage;                                                         // 0x0510 (size: 0x8)
    class UBorder* TutorialHighlight;                                                 // 0x0518 (size: 0x8)
    FString HouseFillID;                                                              // 0x0520 (size: 0x10)
    float currentHippogriffFrame;                                                     // 0x0530 (size: 0x4)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetHouseAssets();
    void SetMeterPercent(float Percentage);
    void Construct();
    void BndEvt__iconButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__iconButton_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature();
    void BndEvt__iconButton_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature();
    void OnHouseMeterFillLoaded(class UTexture2D* LoadedTexture, class UObject* CallbackParam);
    void OnSetItemIndicatorVisibility(ESlateVisibility InVisibility);
    void SetLockedState(bool IsLocked);
    void SetIsTutorialHighlighted(bool bIsTutorialHighlighted);
    void ExecuteUbergraph_UI_BP_FG_ActionsButton(int32 EntryPoint);
}; // Size: 0x534

#endif
