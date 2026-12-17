#ifndef UE4SS_SDK_UI_BP_OptionPanel_HPP
#define UE4SS_SDK_UI_BP_OptionPanel_HPP

class UUI_BP_OptionPanel_C : public UScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UWidgetAnimation* BeginConversation;                                        // 0x0378 (size: 0x8)
    class UWidgetAnimation* maximizeConversation;                                     // 0x0380 (size: 0x8)
    class UWidgetAnimation* minimizeConversation;                                     // 0x0388 (size: 0x8)
    class UVerticalBox* conversationBox;                                              // 0x0390 (size: 0x8)
    class UUI_BP_LegendItem_C* JustTheLegend;                                         // 0x0398 (size: 0x8)
    class UPhoenixRichTextBlock* lastLine;                                            // 0x03A0 (size: 0x8)
    class UBorder* lastLineBorder;                                                    // 0x03A8 (size: 0x8)
    class UBorder* optionsBorder;                                                     // 0x03B0 (size: 0x8)
    class UHorizontalBox* optionsBox;                                                 // 0x03B8 (size: 0x8)
    class UVerticalBox* OptionsPanel;                                                 // 0x03C0 (size: 0x8)
    FUI_BP_OptionPanel_CAbortInteraction AbortInteraction;                            // 0x03C8 (size: 0x10)
    void AbortInteraction();
    FUI_BP_OptionPanel_CCleanup Cleanup;                                              // 0x03D8 (size: 0x10)
    void Cleanup(int32 Selection, class AActor* Actor Reference);
    FUI_BP_OptionPanel_CAbortConversation AbortConversation;                          // 0x03E8 (size: 0x10)
    void AbortConversation();
    FUI_BP_OptionPanel_CSelectionMade SelectionMade;                                  // 0x03F8 (size: 0x10)
    void SelectionMade(int32 OptionIndex);
    TEnumAsByte<UI_BP_UIPlacementEnum::Type> UI_Placement;                            // 0x0408 (size: 0x1)
    class UUI_BP_BasicToolTipPopout_C* BasicToolTip;                                  // 0x0410 (size: 0x8)
    int32 CurrentIndex;                                                               // 0x0418 (size: 0x4)
    int32 maxOptionIndex;                                                             // 0x041C (size: 0x4)
    TArray<UUI_BP_InteractButton_C*> OptionsArray;                                    // 0x0420 (size: 0x10)
    bool Minimized;                                                                   // 0x0430 (size: 0x1)
    bool ButtonDown;                                                                  // 0x0431 (size: 0x1)
    class USceneRigPlayer* SceneRigPlayer;                                            // 0x0438 (size: 0x8)
    bool BCancelAllowed;                                                              // 0x0440 (size: 0x1)
    bool PreventMoreSelections;                                                       // 0x0441 (size: 0x1)
    bool SkipDelay;                                                                   // 0x0442 (size: 0x1)
    FVector2D ButtonSize;                                                             // 0x0444 (size: 0x8)
    float SubtitlePadding;                                                            // 0x044C (size: 0x4)
    bool SubtitlesEnabled;                                                            // 0x0450 (size: 0x1)
    bool ShowDialogueLine;                                                            // 0x0451 (size: 0x1)
    FName TargetActorName;                                                            // 0x0454 (size: 0x8)
    bool EmptyActions;                                                                // 0x045C (size: 0x1)
    TArray<FConversationOption> CachedConversationOptions;                            // 0x0460 (size: 0x10)
    FHermesBPDelegateHandle RefreshButtonCalloutsHandle;                              // 0x0470 (size: 0x10)
    FString LastSpeakerID;                                                            // 0x0480 (size: 0x10)
    float AnimationPlaybackSpeed;                                                     // 0x0490 (size: 0x4)

    void OnOptionButtonClicked(class UUI_BP_InteractButton_C* OptionButton);
    void AdjustConversationForViewportWidth();
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetLastLineTextWithSpeaker(FString LastLineTextID);
    void CalculateStartingCursorPos();
    void SetCurrentActiveOption(int32 NewCurrentIndex, bool& OptionChanged);
    void GetCurrentActiveOption(class UUI_BP_InteractButton_C*& SelectedOption);
    void GatherMastermindExtraScreenStrings(TArray<FString>& outExtraScreenStrings);
    void SetTargetName(FName Character);
    void ShowLine();
    void TranslateSubtitleText(FAudioDialogueLineData SubtitleData);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void Translate_Cleanup(FString Button, FString& TranslatedButton);
    void InitializeButtonLegend(FString Button, FString Text);
    void DialogueMode(bool DialogueMode);
    void Maximize();
    void Minimize(bool NoAnim);
    void OnOptionHovered(class UUI_BP_InteractButton_C* Button);
    void OptionSelected(int32 SelectedIndex);
    void PreviousOption();
    void NextOption();
    void BuildOptions(TArray<FConversationOption>& OPTIONS, TArray<UUI_BP_InteractButton_C*>& Button Array);
    void OnActionHandler(FName Action);
    void Construct();
    void Destruct();
    void OptionsAnimationsFinished();
    void DelaySkipping();
    void AudioDialogueLineStartedData(const class UObject* Caller, const FAudioDialogueLineData& AudioDialogueLineData);
    void EmptyActionsEvent();
    void MinimizeAnimationFinished();
    void WidgetAnimationEvt_maximizeConversation_K2Node_WidgetAnimationEvent_0();
    void RefreshButtonCallouts(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_OptionPanel(int32 EntryPoint);
    void SelectionMade__DelegateSignature(int32 OptionIndex);
    void AbortConversation__DelegateSignature();
    void Cleanup__DelegateSignature(int32 Selection, class AActor* Actor Reference);
    void AbortInteraction__DelegateSignature();
}; // Size: 0x494

#endif
