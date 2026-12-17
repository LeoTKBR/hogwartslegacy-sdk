#ifndef UE4SS_SDK_UI_BP_InputAxisAlt_Row_HPP
#define UE4SS_SDK_UI_BP_InputAxisAlt_Row_HPP

class UUI_BP_InputAxisAlt_Row_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* OnInputAxisSelected;                                      // 0x0330 (size: 0x8)
    class UWidgetAnimation* OnInputAxisHovered;                                       // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* ActionNameBox;                                           // 0x0340 (size: 0x8)
    class UUI_BP_InputAxis_C* AlternativeInput;                                       // 0x0348 (size: 0x8)
    class UPhoenixImage* NoBindingIcon;                                               // 0x0350 (size: 0x8)
    class UUI_BP_InputAxis_C* PrimaryInput;                                           // 0x0358 (size: 0x8)
    FInputAxisKeyMapping Primary;                                                     // 0x0360 (size: 0x38)
    FInputAxisKeyMapping FakeLockedPrimary;                                           // 0x0398 (size: 0x38)
    FInputAxisKeyMapping Alternative;                                                 // 0x03D0 (size: 0x38)
    FName AxisName;                                                                   // 0x0408 (size: 0x8)
    bool IsBiDirectionalAxis;                                                         // 0x0410 (size: 0x1)
    bool IsPositiveAxis;                                                              // 0x0411 (size: 0x1)
    FUI_BP_InputAxisAlt_Row_CInputClicked InputClicked;                               // 0x0418 (size: 0x10)
    void InputClicked(class UUI_BP_InputAxisAlt_Row_C* Row, bool IsPrimary);
    FName GroupName;                                                                  // 0x0428 (size: 0x8)
    TArray<FKey> ForbiddenKeys;                                                       // 0x0430 (size: 0x10)
    FString TitleTextKey;                                                             // 0x0440 (size: 0x10)
    FSlateColor DefaultTitleColor;                                                    // 0x0450 (size: 0x28)
    FSlateColor NoBindingTitleColor;                                                  // 0x0478 (size: 0x28)
    FUI_BP_InputAxisAlt_Row_CInputHovered InputHovered;                               // 0x04A0 (size: 0x10)
    void InputHovered(class UUI_BP_InputAxisAlt_Row_C* Row, bool IsPrimary);
    FUI_BP_InputAxisAlt_Row_CInputUnhovered InputUnhovered;                           // 0x04B0 (size: 0x10)
    void InputUnhovered(class UUI_BP_InputAxisAlt_Row_C* Row, bool IsPrimary);

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void UpdateConflictState();
    void Rebuild Row();
    void UpdateTelemetry(bool IsPrimary);
    void HandleUnhovered(bool IsPrimary, class UUI_BP_InputAxis_C* InputAxis);
    void HandleHovered(bool IsPrimary, class UUI_BP_InputAxis_C* InputAxis);
    void HandleClicked(bool IsPrimary, class UUI_BP_InputAxis_C* InputAxis);
    void SetRebindingFlair(bool IsRebinding);
    void Construct();
    void ExecuteUbergraph_UI_BP_InputAxisAlt_Row(int32 EntryPoint);
    void InputUnhovered__DelegateSignature(class UUI_BP_InputAxisAlt_Row_C* Row, bool IsPrimary);
    void InputHovered__DelegateSignature(class UUI_BP_InputAxisAlt_Row_C* Row, bool IsPrimary);
    void InputClicked__DelegateSignature(class UUI_BP_InputAxisAlt_Row_C* Row, bool IsPrimary);
}; // Size: 0x4C0

#endif
