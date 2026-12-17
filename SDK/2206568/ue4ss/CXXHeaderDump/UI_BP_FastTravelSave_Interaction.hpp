#ifndef UE4SS_SDK_UI_BP_FastTravelSave_Interaction_HPP
#define UE4SS_SDK_UI_BP_FastTravelSave_Interaction_HPP

class UUI_BP_FastTravelSave_Interaction_C : public UScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UWidgetAnimation* showFastTravelMenu;                                       // 0x0378 (size: 0x8)
    class UUI_BP_FastTravelInteraction_Item_C* backItem;                              // 0x0380 (size: 0x8)
    class UButton* ClickableBackButton;                                               // 0x0388 (size: 0x8)
    class UUI_BP_FastTravelInteraction_Item_C* companionItem;                         // 0x0390 (size: 0x8)
    class UUI_BP_LegendItem_C* Legend;                                                // 0x0398 (size: 0x8)
    class UUI_BP_FastTravelInteraction_Item_C* waitItem;                              // 0x03A0 (size: 0x8)
    class UStationComponent* StationComponent;                                        // 0x03A8 (size: 0x8)
    TArray<FStationQueryData> Actions;                                                // 0x03B0 (size: 0x10)
    bool EnteredStation;                                                              // 0x03C0 (size: 0x1)
    class UUI_BP_BasicToolTipPopout_C* Popout;                                        // 0x03C8 (size: 0x8)
    TMap<FName, int32> ActionMap;                                                     // 0x03D0 (size: 0x50)
    bool OnlyLeave;                                                                   // 0x0420 (size: 0x1)
    class UBTTask_AvaAITree* AITree;                                                  // 0x0428 (size: 0x8)
    TArray<UUI_BP_FastTravelInteraction_Item_C*> OptionArray;                         // 0x0430 (size: 0x10)
    int32 currentOptionIndex;                                                         // 0x0440 (size: 0x4)
    class UUI_BP_FastTravelInteraction_Item_C* currentOptionButton;                   // 0x0448 (size: 0x8)
    int32 maxOptions;                                                                 // 0x0450 (size: 0x4)
    bool ButtonPressedHere;                                                           // 0x0454 (size: 0x1)
    bool WaitingTutorialActive;                                                       // 0x0455 (size: 0x1)
    class ASceneRigActor* WaitSceneRigActor;                                          // 0x0458 (size: 0x8)

    void RefreshShouldShowCursor();
    void UpdateEnabledOptions();
    void SetWaitEnable(bool WaitEnabled);
    void AnyOptionsEnabled(bool& OptionsAvailable);
    void Get First Enabled Option(int32& NumberAvailable);
    void GetNumberOfEnabledButtons(int32& NumberAvailable);
    void MoveToPreviousAvailableOption();
    void MoveToNextAvailableOption();
    void SelectedOption(class UUI_BP_FastTravelInteraction_Item_C* FastTravelButton);
    void SetButtonBindings();
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void PreviousOption();
    void NextOption();
    void OnButtonHovered(class UUI_BP_FastTravelInteraction_Item_C* Button);
    void Camera(bool Enabled);
    void CleanupandLeaveStation();
    void Construct();
    void Destruct();
    void ClassLoaded();
    void StationStoryEnded(const class UObject* Caller);
    void CloseStationInteraction(const class UObject* Caller);
    void TriggerHint(FString HintKey);
    void ClearHint();
    void RefreshButtonCallouts(const class UObject* Caller);
    void On Button Hovered(class UUI_BP_FastTravelInteraction_Item_C* Button);
    void On Button Clicked(class UUI_BP_FastTravelInteraction_Item_C* Button);
    void BndEvt__UI_BP_FastTravelSave_Interaction_ClickableBackButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void ExecuteUbergraph_UI_BP_FastTravelSave_Interaction(int32 EntryPoint);
}; // Size: 0x460

#endif
