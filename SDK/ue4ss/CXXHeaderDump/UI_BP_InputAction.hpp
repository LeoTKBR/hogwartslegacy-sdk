#ifndef UE4SS_SDK_UI_BP_InputAction_HPP
#define UE4SS_SDK_UI_BP_InputAction_HPP

class UUI_BP_InputAction_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* OnInputActionSelected;                                    // 0x0330 (size: 0x8)
    class UWidgetAnimation* OnInputActionHovered;                                     // 0x0338 (size: 0x8)
    class UImage* buttonBack;                                                         // 0x0340 (size: 0x8)
    class UImage* goldleafBorder;                                                     // 0x0348 (size: 0x8)
    class UImage* highlight;                                                          // 0x0350 (size: 0x8)
    class UPhoenixRichTextBlock* KBTextBlock;                                         // 0x0358 (size: 0x8)
    class UButton* KeyboardButton;                                                    // 0x0360 (size: 0x8)
    class UImage* LockedIcon;                                                         // 0x0368 (size: 0x8)
    FName ActionName;                                                                 // 0x0370 (size: 0x8)
    FInputActionKeyMapping KeyboardKey;                                               // 0x0378 (size: 0x38)
    FUI_BP_InputAction_CKeyboardButtonClicked KeyboardButtonClicked;                  // 0x03B0 (size: 0x10)
    void KeyboardButtonClicked(bool IsPrimary, class UUI_BP_InputAction_C* InputAction);
    bool IsPrimary;                                                                   // 0x03C0 (size: 0x1)
    FName GroupName;                                                                  // 0x03C4 (size: 0x8)
    bool IsLocked;                                                                    // 0x03CC (size: 0x1)
    FUI_BP_InputAction_CKeyboardButtonHovered KeyboardButtonHovered;                  // 0x03D0 (size: 0x10)
    void KeyboardButtonHovered(bool IsPrimary, class UUI_BP_InputAction_C* InputAction);
    FUI_BP_InputAction_CKeyboardButtonUnhovered KeyboardButtonUnhovered;              // 0x03E0 (size: 0x10)
    void KeyboardButtonUnhovered(bool IsPrimary, class UUI_BP_InputAction_C* InputAction);

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetKeyboardKey(FInputActionKeyMapping Key, bool IsPrimary, bool IsLocked);
    void BndEvt__KeyboardButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__KeyboardButton_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__KeyboardButton_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature();
    void ExecuteUbergraph_UI_BP_InputAction(int32 EntryPoint);
    void KeyboardButtonUnhovered__DelegateSignature(bool IsPrimary, class UUI_BP_InputAction_C* InputAction);
    void KeyboardButtonHovered__DelegateSignature(bool IsPrimary, class UUI_BP_InputAction_C* InputAction);
    void KeyboardButtonClicked__DelegateSignature(bool IsPrimary, class UUI_BP_InputAction_C* InputAction);
}; // Size: 0x3F0

#endif
