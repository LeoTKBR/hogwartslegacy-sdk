#ifndef UE4SS_SDK_UI_BP_InputButton_HPP
#define UE4SS_SDK_UI_BP_InputButton_HPP

class UUI_BP_InputButton_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* OnInputButtonHovered;                                     // 0x0330 (size: 0x8)
    class UImage* FlareBack;                                                          // 0x0338 (size: 0x8)
    class UImage* Frame;                                                              // 0x0340 (size: 0x8)
    class UButton* inputButton;                                                       // 0x0348 (size: 0x8)
    class UEditableTextBox* InputText;                                                // 0x0350 (size: 0x8)
    FText HintText;                                                                   // 0x0358 (size: 0x18)
    FUI_BP_InputButton_COnInputHovered OnInputHovered;                                // 0x0370 (size: 0x10)
    void OnInputHovered(class UUI_BP_InputButton_C* Button);
    FUI_BP_InputButton_COnInputUnhovered OnInputUnhovered;                            // 0x0380 (size: 0x10)
    void OnInputUnhovered(class UUI_BP_InputButton_C* Button);
    int32 MaxCharacters;                                                              // 0x0390 (size: 0x4)
    FUI_BP_InputButton_COnTextChanged OnTextChanged;                                  // 0x0398 (size: 0x10)
    void OnTextChanged(FString newText);
    bool IsPassword;                                                                  // 0x03A8 (size: 0x1)
    bool TempDisableClick;                                                            // 0x03A9 (size: 0x1)
    FText CurrentText;                                                                // 0x03B0 (size: 0x18)
    bool InitialTextChanged;                                                          // 0x03C8 (size: 0x1)

    void Pre Filter Input(FText InputText, bool TrimWhitespace, FText& OutputText);
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetInitialText(FText InitialText);
    void GetInputText(FText& InputText);
    void SetInputHint(FText NewHint);
    void PreConstruct(bool IsDesignTime);
    void BndEvt__inputButton_K2Node_ComponentBoundEvent_40_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__inputButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__inputButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__inputText_K2Node_ComponentBoundEvent_2_OnEditableTextBoxChangedEvent__DelegateSignature(const FText& Text);
    void BndEvt__inputText_K2Node_ComponentBoundEvent_3_OnEditableTextBoxCommittedEvent__DelegateSignature(const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod);
    void FloatingKeyboardClosed(TEnumAsByte<EGamepadTextInputResult> InputResult);
    void ExecuteUbergraph_UI_BP_InputButton(int32 EntryPoint);
    void OnTextChanged__DelegateSignature(FString newText);
    void OnInputUnhovered__DelegateSignature(class UUI_BP_InputButton_C* Button);
    void OnInputHovered__DelegateSignature(class UUI_BP_InputButton_C* Button);
}; // Size: 0x3C9

#endif
