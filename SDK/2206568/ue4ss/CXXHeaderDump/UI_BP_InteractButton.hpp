#ifndef UE4SS_SDK_UI_BP_InteractButton_HPP
#define UE4SS_SDK_UI_BP_InteractButton_HPP

class UUI_BP_InteractButton_C : public UTextButtonWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03E8 (size: 0x8)
    class UWidgetAnimation* onHovered_Right;                                          // 0x03F0 (size: 0x8)
    class UWidgetAnimation* OnSelected;                                               // 0x03F8 (size: 0x8)
    class UWidgetAnimation* onUnselected;                                             // 0x0400 (size: 0x8)
    class UWidgetAnimation* OnHovered;                                                // 0x0408 (size: 0x8)
    class UScaleBox* bottomBracket;                                                   // 0x0410 (size: 0x8)
    class UPhoenixImage* bottomBracketImage;                                          // 0x0418 (size: 0x8)
    class UImage* buttonShadow;                                                       // 0x0420 (size: 0x8)
    class UPhoenixTextBlock* disabledText;                                            // 0x0428 (size: 0x8)
    class UPhoenixRichTextBlock* DisplayText;                                         // 0x0430 (size: 0x8)
    class UScaleBox* gradientBack;                                                    // 0x0438 (size: 0x8)
    class UBorder* textBorder;                                                        // 0x0440 (size: 0x8)
    class UHorizontalBox* TextHorizontalBox;                                          // 0x0448 (size: 0x8)
    class UScaleBox* topBracket;                                                      // 0x0450 (size: 0x8)
    class UPhoenixImage* topBracketImage;                                             // 0x0458 (size: 0x8)
    class UImage* typeIcon;                                                           // 0x0460 (size: 0x8)
    FText Key_0;                                                                      // 0x0468 (size: 0x18)
    FString Namespace_0;                                                              // 0x0480 (size: 0x10)
    int32 FontSize;                                                                   // 0x0490 (size: 0x4)
    FSlateColor TextButtonHoveredTextColor;                                           // 0x0498 (size: 0x28)
    FSlateColor TextButtonUnhoveredTextColor;                                         // 0x04C0 (size: 0x28)
    FUI_BP_InteractButton_COnClickEventDispatcher OnClickEventDispatcher;             // 0x04E8 (size: 0x10)
    void OnClickEventDispatcher(class UUI_BP_InteractButton_C* TextButton);
    float TextWidth;                                                                  // 0x04F8 (size: 0x4)
    FUI_BP_InteractButton_COnButtonHoverDispatcher OnButtonHoverDispatcher;           // 0x0500 (size: 0x10)
    void OnButtonHoverDispatcher(class UUI_BP_InteractButton_C* TextButton);
    FUI_BP_InteractButton_COnButtonUnhoverDispatcher OnButtonUnhoverDispatcher;       // 0x0510 (size: 0x10)
    void OnButtonUnhoverDispatcher(class UUI_BP_InteractButton_C* TextButton);
    TMap<TEnumAsByte<UI_BP_InteractTypeEnum::Type>, FString> interactTypeMap;         // 0x0520 (size: 0x50)
    TMap<EAvaAudioDialogueMenuItemType, FString> ConversationTypeMap;                 // 0x0570 (size: 0x50)
    bool isOptionAvailable;                                                           // 0x05C0 (size: 0x1)
    FLinearColor OptionColor;                                                         // 0x05C4 (size: 0x10)
    bool currentlyActive;                                                             // 0x05D4 (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetDisabledText(FString Reason);
    void ToggleActive(bool IsActive);
    void SetOptionState(TEnumAsByte<UI_BP_OptionStateEnum::Type> NewState);
    void SetTypeIcon(FString Type);
    void ScaleButton(bool IsHoveredOver);
    void BndEvt__TheButton_K2Node_ComponentBoundEvent_29_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__Button_0_K2Node_ComponentBoundEvent_31_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__Button_0_K2Node_ComponentBoundEvent_18_OnButtonHoverEvent__DelegateSignature();
    void Construct();
    void ExecuteUbergraph_UI_BP_InteractButton(int32 EntryPoint);
    void OnButtonUnhoverDispatcher__DelegateSignature(class UUI_BP_InteractButton_C* TextButton);
    void OnButtonHoverDispatcher__DelegateSignature(class UUI_BP_InteractButton_C* TextButton);
    void OnClickEventDispatcher__DelegateSignature(class UUI_BP_InteractButton_C* TextButton);
}; // Size: 0x5D5

#endif
