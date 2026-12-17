#ifndef UE4SS_SDK_UI_BP_InputAxis_HPP
#define UE4SS_SDK_UI_BP_InputAxis_HPP

class UUI_BP_InputAxis_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* OnInputAxisSelected;                                      // 0x0330 (size: 0x8)
    class UWidgetAnimation* OnInputAxisHovered;                                       // 0x0338 (size: 0x8)
    class UImage* buttonBack;                                                         // 0x0340 (size: 0x8)
    class UImage* goldleafBorder;                                                     // 0x0348 (size: 0x8)
    class UImage* highlight;                                                          // 0x0350 (size: 0x8)
    class UPhoenixRichTextBlock* KBTextBlock;                                         // 0x0358 (size: 0x8)
    class UButton* KeyboardButton;                                                    // 0x0360 (size: 0x8)
    class UImage* LockedIcon;                                                         // 0x0368 (size: 0x8)
    FString DisplayActionName;                                                        // 0x0370 (size: 0x10)
    FInputAxisKeyMapping KeyboardKey;                                                 // 0x0380 (size: 0x38)
    FUI_BP_InputAxis_CKeyboardButtonClicked KeyboardButtonClicked;                    // 0x03B8 (size: 0x10)
    void KeyboardButtonClicked(bool IsPrimary, class UUI_BP_InputAxis_C* InputAxis);
    FString RealActionName;                                                           // 0x03C8 (size: 0x10)
    FName AxisName;                                                                   // 0x03D8 (size: 0x8)
    bool IsPrimary;                                                                   // 0x03E0 (size: 0x1)
    FName GroupName;                                                                  // 0x03E4 (size: 0x8)
    bool IsLocked;                                                                    // 0x03EC (size: 0x1)
    FUI_BP_InputAxis_CKeyboardButtonHovered KeyboardButtonHovered;                    // 0x03F0 (size: 0x10)
    void KeyboardButtonHovered(bool IsPrimary, class UUI_BP_InputAxis_C* InputAxis);
    FUI_BP_InputAxis_CKeyboardButtonUnhovered KeyboardButtonUnhovered;                // 0x0400 (size: 0x10)
    void KeyboardButtonUnhovered(bool IsPrimary, class UUI_BP_InputAxis_C* InputAxis);

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetRebindingFlair(bool IsRebinding);
    void SetKeyboardKey(FInputAxisKeyMapping Key, bool IsPrimary, bool IsLocked);
    void BndEvt__KeyboardButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__KeyboardButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__KeyboardButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature();
    void ExecuteUbergraph_UI_BP_InputAxis(int32 EntryPoint);
    void KeyboardButtonUnhovered__DelegateSignature(bool IsPrimary, class UUI_BP_InputAxis_C* InputAxis);
    void KeyboardButtonHovered__DelegateSignature(bool IsPrimary, class UUI_BP_InputAxis_C* InputAxis);
    void KeyboardButtonClicked__DelegateSignature(bool IsPrimary, class UUI_BP_InputAxis_C* InputAxis);
}; // Size: 0x410

#endif
