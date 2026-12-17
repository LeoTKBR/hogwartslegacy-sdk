#ifndef UE4SS_SDK_UI_BP_StationInteractButton_HPP
#define UE4SS_SDK_UI_BP_StationInteractButton_HPP

class UUI_BP_StationInteractButton_C : public UTextButtonWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03E8 (size: 0x8)
    class UWidgetAnimation* OnUnhovered;                                              // 0x03F0 (size: 0x8)
    class UWidgetAnimation* OnHovered;                                                // 0x03F8 (size: 0x8)
    class UPhoenixRichTextBlock* ButtonCalloutText;                                   // 0x0400 (size: 0x8)
    class UPhoenixRichTextBlock* DisplayText;                                         // 0x0408 (size: 0x8)
    class UBorder* textBorder;                                                        // 0x0410 (size: 0x8)
    class UImage* typeIcon;                                                           // 0x0418 (size: 0x8)
    FText Key_0;                                                                      // 0x0420 (size: 0x18)
    FString Namespace_0;                                                              // 0x0438 (size: 0x10)
    int32 FontSize;                                                                   // 0x0448 (size: 0x4)
    FSlateColor TextButtonHoveredTextColor;                                           // 0x0450 (size: 0x28)
    FSlateColor TextButtonUnhoveredTextColor;                                         // 0x0478 (size: 0x28)
    float TextWidth;                                                                  // 0x04A0 (size: 0x4)
    TMap<TEnumAsByte<UI_BP_InteractTypeEnum::Type>, FString> interactTypeMap;         // 0x04A8 (size: 0x50)
    TMap<EAvaAudioDialogueMenuItemType, FString> ConversationTypeMap;                 // 0x04F8 (size: 0x50)
    bool isOptionAvailable;                                                           // 0x0548 (size: 0x1)
    FLinearColor OptionColor;                                                         // 0x054C (size: 0x10)
    FUI_BP_StationInteractButton_COnStationButtonSelected OnStationButtonSelected;    // 0x0560 (size: 0x10)
    void OnStationButtonSelected(class UUI_BP_StationInteractButton_C* SelectedOption);

    void ToggleActive(bool IsActive);
    void SetTypeIcon(FString Type);
    void ScaleButton(bool IsHoveredOver);
    void Construct();
    void BndEvt__theButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void ExecuteUbergraph_UI_BP_StationInteractButton(int32 EntryPoint);
    void OnStationButtonSelected__DelegateSignature(class UUI_BP_StationInteractButton_C* SelectedOption);
}; // Size: 0x570

#endif
