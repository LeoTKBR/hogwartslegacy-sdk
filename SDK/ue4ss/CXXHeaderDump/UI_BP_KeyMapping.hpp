#ifndef UE4SS_SDK_UI_BP_KeyMapping_HPP
#define UE4SS_SDK_UI_BP_KeyMapping_HPP

class UUI_BP_KeyMapping_C : public USettingsTabWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03F0 (size: 0x8)
    class UWidgetAnimation* hideBindingPopup;                                         // 0x03F8 (size: 0x8)
    class UWidgetAnimation* showBindingPopup;                                         // 0x0400 (size: 0x8)
    class UPhoenixTextBlock* ActionNameBox;                                           // 0x0408 (size: 0x8)
    class UUI_BP_SimpleScrollBox_C* ActionScroll;                                     // 0x0410 (size: 0x8)
    class UVerticalBox* ActionScrollContent;                                          // 0x0418 (size: 0x8)
    class UUI_BP_InputHeader_Row_C* BindingConflictTitle;                             // 0x0420 (size: 0x8)
    class UVerticalBox* ConflictList;                                                 // 0x0428 (size: 0x8)
    class UPhoenixImage* NoBindingIcon;                                               // 0x0430 (size: 0x8)
    class UUI_BP_InputHeader_Row_C* ShowAlternativePrompts;                           // 0x0438 (size: 0x8)
    class UUI_BP_SettingsCheckboxButton_C* ShowAlternatives;                          // 0x0440 (size: 0x8)
    class UUI_BP_SimpleScrollBox_C* UI_BP_SimpleScrollBox;                            // 0x0448 (size: 0x8)
    class UVerticalBox* UnassignedMessaging;                                          // 0x0450 (size: 0x8)
    class UUI_BP_InputActionAlt_Row_C* CurrentActionRow;                              // 0x0458 (size: 0x8)
    class UUI_BP_InputAxisAlt_Row_C* CurrentAxisRow;                                  // 0x0460 (size: 0x8)
    TArray<FKey> ForbiddenKeys;                                                       // 0x0468 (size: 0x10)
    TArray<FName> OneDirectionalAxes;                                                 // 0x0478 (size: 0x10)
    bool HeaderUseTopPadding;                                                         // 0x0488 (size: 0x1)
    bool RebindIsAxis;                                                                // 0x0489 (size: 0x1)
    class UUI_BP_MKBInput_C* InputKey_Presentation;                                   // 0x0490 (size: 0x8)
    FName NameFromLoop;                                                               // 0x0498 (size: 0x8)
    bool HoveredBindingIsPrimary;                                                     // 0x04A0 (size: 0x1)
    TArray<UPhoenixUserWidget*> CachedConflictItems;                                  // 0x04A8 (size: 0x10)
    class ULegend* ParentLegend;                                                      // 0x04B8 (size: 0x8)
    bool UnbindPromptVisible;                                                         // 0x04C0 (size: 0x1)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void UpdateLegend();
    void GetAxisRow(FName AxisName, bool PositiveAxis, class UUI_BP_InputAxisAlt_Row_C*& AxisRow);
    void GetHasAnyUnboundActions(bool& HasAnyUnbound);
    void IsAxisRowUnassigned(class UUI_BP_InputAxisAlt_Row_C* Row, bool& isUnassigned);
    void IsActionRowUnassigned(class UUI_BP_InputActionAlt_Row_C* Row, bool& isUnassigned);
    void UpdateConflictMessage();
    void ShouldCancelRowCreation(FInputAxisKeyMapping Primary, FInputAxisKeyMapping Alternative, bool& Ignore);
    void BuldHeaderRow(FString Header, bool Large);
    void ToggleRebindingMode(bool Rebinding, bool RebindingIsPrimary);
    void HandleRebuildAllRows();
    void HandleResetToDefaults();
    void HandleInputAxisUnhovered(class UUI_BP_InputAxisAlt_Row_C* Row, bool IsPrimary);
    void HandleInputAxisHovered(class UUI_BP_InputAxisAlt_Row_C* Row, bool IsPrimary);
    void HandleInputAxisClicked(class UUI_BP_InputAxisAlt_Row_C* Row, bool IsPrimary);
    void HandleInputActionUnhovered(class UUI_BP_InputActionAlt_Row_C* Row, bool IsPrimary);
    void HandleInputActionHovered(class UUI_BP_InputActionAlt_Row_C* Row, bool IsPrimary);
    void HandleInputActionClicked(class UUI_BP_InputActionAlt_Row_C* Row, bool IsPrimary);
    void BuildAxisRow(FName AxisName, FInputAxisKeyMapping Primary, FInputAxisKeyMapping FakeLockedPrimary, FInputAxisKeyMapping Alternative, bool IsBiDirectionalAxis, bool IsPositiveAxis, FName GroupName);
    void Build Action Row(FInputActionKeyMapping Primary, FInputActionKeyMapping Alternative, FName ActionName, FName GroupName);
    void BuildRowsForGroup(FName GroupName, TArray<FName>& Actions);
    void BuildAllRows();
    void BndEvt__UI_BP_KeyMapping_UI_BP_SettingsCheckboxButton_K2Node_ComponentBoundEvent_1_SettingsCheckmarkPressed__DelegateSignature(bool IsChecked, class UUI_BP_SettingsCheckboxButton_C* Button);
    void Construct();
    void KeyLayoutChanged(EKeyLayout OldLayout, EKeyLayout NewLayout);
    void BndEvt__UI_BP_KeyMapping_ShowAlternatives_K2Node_ComponentBoundEvent_0_ToggleHovered__DelegateSignature(class UUI_BP_SettingsCheckboxButton_C* Button);
    void OnLegendItemHoldEnd(class ULegendItem* LegendItem, bool HoldWasCompleted);
    void ExecuteUbergraph_UI_BP_KeyMapping(int32 EntryPoint);
}; // Size: 0x4C1

#endif
