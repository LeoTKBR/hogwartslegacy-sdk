#ifndef UE4SS_SDK_UI_BP_InputActionAlt_Row_HPP
#define UE4SS_SDK_UI_BP_InputActionAlt_Row_HPP

class UUI_BP_InputActionAlt_Row_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* OnInputActionSelected;                                    // 0x0330 (size: 0x8)
    class UWidgetAnimation* OnInputActionHovered;                                     // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* ActionNameBox;                                           // 0x0340 (size: 0x8)
    class UUI_BP_InputAction_C* AlternativeInput;                                     // 0x0348 (size: 0x8)
    class UPhoenixImage* NoBindingIcon;                                               // 0x0350 (size: 0x8)
    class UUI_BP_InputAction_C* PrimaryInput;                                         // 0x0358 (size: 0x8)
    FName GroupName;                                                                  // 0x0360 (size: 0x8)
    FName ActionName;                                                                 // 0x0368 (size: 0x8)
    FInputActionKeyMapping Primary;                                                   // 0x0370 (size: 0x38)
    FInputActionKeyMapping Alternative;                                               // 0x03A8 (size: 0x38)
    FUI_BP_InputActionAlt_Row_CInputClicked InputClicked;                             // 0x03E0 (size: 0x10)
    void InputClicked(class UUI_BP_InputActionAlt_Row_C* Row, bool IsPrimary);
    TArray<FKey> ForbiddenKeys;                                                       // 0x03F0 (size: 0x10)
    FSlateColor DefaultTitleColor;                                                    // 0x0400 (size: 0x28)
    FSlateColor NoBindingTitleColor;                                                  // 0x0428 (size: 0x28)
    FUI_BP_InputActionAlt_Row_CInputHovered InputHovered;                             // 0x0450 (size: 0x10)
    void InputHovered(class UUI_BP_InputActionAlt_Row_C* Row, bool IsPrimary);
    FUI_BP_InputActionAlt_Row_CInputUnhovered InputUnhovered;                         // 0x0460 (size: 0x10)
    void InputUnhovered(class UUI_BP_InputActionAlt_Row_C* Row, bool IsPrimary);
    class UUI_BP_InputAction_C* LastHoveredInputAction;                               // 0x0470 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void UpdateConflictState();
    void UpdateTelemetry(bool IsPrimary);
    void HandleUnhovered(bool IsPrimary, class UUI_BP_InputAction_C* InputAction);
    void HandleHovered(bool IsPrimary, class UUI_BP_InputAction_C* InputAction);
    void HandleClicked(bool IsPrimary, class UUI_BP_InputAction_C* InputAction);
    void SetActionNameDefault();
    void SetActionNameHighlight();
    void SetRebindingFlair(bool IsRebinding);
    void Construct();
    void ExecuteUbergraph_UI_BP_InputActionAlt_Row(int32 EntryPoint);
    void InputUnhovered__DelegateSignature(class UUI_BP_InputActionAlt_Row_C* Row, bool IsPrimary);
    void InputHovered__DelegateSignature(class UUI_BP_InputActionAlt_Row_C* Row, bool IsPrimary);
    void InputClicked__DelegateSignature(class UUI_BP_InputActionAlt_Row_C* Row, bool IsPrimary);
}; // Size: 0x478

#endif
