#ifndef UE4SS_SDK_UI_BP_MKBInput_HPP
#define UE4SS_SDK_UI_BP_MKBInput_HPP

class UUI_BP_MKBInput_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UPhoenixRichTextBlock* CancelCallout;                                       // 0x0330 (size: 0x8)
    class UPhoenixRichTextBlock* CancelCallout_MenuLMB;                               // 0x0338 (size: 0x8)
    class UPhoenixRichTextBlock* CancelRebindCallout;                                 // 0x0340 (size: 0x8)
    class UPhoenixTextBlock* CancelRebindText;                                        // 0x0348 (size: 0x8)
    class UPhoenixTextBlock* CancelText;                                              // 0x0350 (size: 0x8)
    class UPhoenixTextBlock* CancelText_MenuLMB;                                      // 0x0358 (size: 0x8)
    class UPhoenixRichTextBlock* ConfirmCallout;                                      // 0x0360 (size: 0x8)
    class UPhoenixTextBlock* ConfirmText;                                             // 0x0368 (size: 0x8)
    class UVerticalBox* ConflictList;                                                 // 0x0370 (size: 0x8)
    class UPhoenixRichTextBlock* ConflictsText_MenuLMB;                               // 0x0378 (size: 0x8)
    class UPhoenixRichTextBlock* ConflictsText_Multiple;                              // 0x0380 (size: 0x8)
    class UPhoenixTextBlock* ConflictTitle;                                           // 0x0388 (size: 0x8)
    class UWidgetSwitcher* ContentSwitcher;                                           // 0x0390 (size: 0x8)
    class UCanvasPanel* InputBlockerPanel;                                            // 0x0398 (size: 0x8)
    class UUI_BP_FG_DetailsPanelBack_C* panelBack;                                    // 0x03A0 (size: 0x8)
    class UPhoenixTextBlock* RebindTitle;                                             // 0x03A8 (size: 0x8)
    class UPhoenixRichTextBlock* RetryCallout;                                        // 0x03B0 (size: 0x8)
    class UPhoenixRichTextBlock* RetryCallout_MenuLMB;                                // 0x03B8 (size: 0x8)
    class UPhoenixTextBlock* RetryText;                                               // 0x03C0 (size: 0x8)
    class UPhoenixTextBlock* RetryText_MenuLMB;                                       // 0x03C8 (size: 0x8)
    TArray<FKey> ForbiddenKeys;                                                       // 0x03D0 (size: 0x10)
    TArray<FName> OneDirectionalAxes;                                                 // 0x03E0 (size: 0x10)
    class UUI_BP_KeyMapping_C* Parent;                                                // 0x03F0 (size: 0x8)
    class UUI_BP_InputActionAlt_Row_C* CurrentActionRow;                              // 0x03F8 (size: 0x8)
    class UUI_BP_InputAxisAlt_Row_C* CurrentAxisRow;                                  // 0x0400 (size: 0x8)
    bool RebindIsPrimary;                                                             // 0x0408 (size: 0x1)
    bool IsWaitingForInputForRebind;                                                  // 0x0409 (size: 0x1)
    TArray<FInputActionKeyMapping> CachedConflictingActions;                          // 0x0410 (size: 0x10)
    TArray<FInputAxisKeyMapping> CachedConflictingAxes;                               // 0x0420 (size: 0x10)
    FInputActionKeyMapping CachedQueuedActionMapping;                                 // 0x0430 (size: 0x38)
    FInputAxisKeyMapping CachedQueuedAxisMapping;                                     // 0x0468 (size: 0x38)
    bool CachedQueuedMappingIsAxis;                                                   // 0x04A0 (size: 0x1)
    TArray<UPhoenixUserWidget*> CachedConflictItems;                                  // 0x04A8 (size: 0x10)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void GetAxisStaticVariables(const FName InAxisName, FName& GroupName);
    void GetActionStaticVariables(const FName InActionName, FName& GroupName);
    void ConfirmCachedConflicts();
    void Is Key for Action(FKey Key, FName ActionName, bool& RetVal);
    void ShowConflictUI(FKey Key, TArray<FInputActionKeyMapping>& ConflictingActions, TArray<FInputAxisKeyMapping>& ConflictingAxes);
    void HandleRebind(FKey Input);
    void GetCurrentAxisRowAxis Scale(float& Scale);
    void UpdateAxisMapping(FInputAxisKeyMapping NewAxis, bool& Success, TArray<FInputActionKeyMapping>& ConflictingInputActions, TArray<FInputAxisKeyMapping>& ConflictingInputAxes);
    void UpdateActionMapping(FInputActionKeyMapping NewAction, bool& Success, TArray<FInputActionKeyMapping>& ConflictingActions, TArray<FInputAxisKeyMapping>& ConflictingAxes);
    void ValidateInput(FKey InputKey, bool& IsValid);
    void OnMouseWheel(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent);
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void OnFocusLost(FFocusEvent InFocusEvent);
    void ExecuteUbergraph_UI_BP_MKBInput(int32 EntryPoint);
}; // Size: 0x4B8

#endif
