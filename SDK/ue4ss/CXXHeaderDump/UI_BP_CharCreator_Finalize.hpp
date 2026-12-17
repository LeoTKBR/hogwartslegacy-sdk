#ifndef UE4SS_SDK_UI_BP_CharCreator_Finalize_HPP
#define UE4SS_SDK_UI_BP_CharCreator_Finalize_HPP

class UUI_BP_CharCreator_Finalize_C : public UAvatarCreatorPage
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0378 (size: 0x8)
    class UWidgetAnimation* NoNameAllert;                                             // 0x0380 (size: 0x8)
    class UHorizontalBox* difficultyBox;                                              // 0x0388 (size: 0x8)
    class UUI_BP_GenderTextButton_C* DifficultyButton_Easy;                           // 0x0390 (size: 0x8)
    class UUI_BP_GenderTextButton_C* DifficultyButton_Hard;                           // 0x0398 (size: 0x8)
    class UUI_BP_GenderTextButton_C* DifficultyButton_Normal;                         // 0x03A0 (size: 0x8)
    class UUI_BP_GenderTextButton_C* DifficultyButton_Story;                          // 0x03A8 (size: 0x8)
    class UPhoenixTextBlock* DifficultyDescText;                                      // 0x03B0 (size: 0x8)
    class UPhoenixTextBlock* DormChoiceDescText;                                      // 0x03B8 (size: 0x8)
    class UPhoenixTextBlock* DormText;                                                // 0x03C0 (size: 0x8)
    class UPhoenixTextBlock* ErrorMessage;                                            // 0x03C8 (size: 0x8)
    class UUI_BP_MenuFinalized_C* FinalizedButton-NOTUSED;                            // 0x03D0 (size: 0x8)
    class UUI_BP_InputButton_C* FirstName;                                            // 0x03D8 (size: 0x8)
    class UUI_BP_InputButton_C* LastName;                                             // 0x03E0 (size: 0x8)
    class UPhoenixTextBlock* NameCharacterText;                                       // 0x03E8 (size: 0x8)
    class UPhoenixTextBlock* PitchText;                                               // 0x03F0 (size: 0x8)
    class UPhoenixTextBlock* SelectDifficultyText;                                    // 0x03F8 (size: 0x8)
    class UPhoenixTextBlock* ToneText;                                                // 0x0400 (size: 0x8)
    class UUI_BP_GenderTextButton_C* VoiceOneButton;                                  // 0x0408 (size: 0x8)
    class UUI_BP_SettingsSliderButton_Snapping_C* VoicePitchSlider;                   // 0x0410 (size: 0x8)
    class UPhoenixTextBlock* VoiceText;                                               // 0x0418 (size: 0x8)
    class UUI_BP_GenderTextButton_C* VoiceTwoButton;                                  // 0x0420 (size: 0x8)
    class UUI_BP_GenderTextButton_C* WitchButton;                                     // 0x0428 (size: 0x8)
    class UUI_BP_GenderTextButton_C* WizardButton;                                    // 0x0430 (size: 0x8)
    FString PageTitle;                                                                // 0x0438 (size: 0x10)
    FUI_BP_CharCreator_Finalize_CNotifyTabSelected NotifyTabSelected;                 // 0x0448 (size: 0x10)
    void NotifyTabSelected(int32 Tab);
    FText NoText;                                                                     // 0x0458 (size: 0x18)
    FUI_BP_CharCreator_Finalize_CCreateCharacterSelected CreateCharacterSelected;     // 0x0470 (size: 0x10)
    void CreateCharacterSelected(bool HasBeenNamed);
    class UUserWidget* ParentWidget;                                                  // 0x0480 (size: 0x8)
    int32 TextFieldCharLimit;                                                         // 0x0488 (size: 0x4)
    bool showCustomizeButton;                                                         // 0x048C (size: 0x1)
    FString FirstNameText;                                                            // 0x0490 (size: 0x10)
    FString LastNameText;                                                             // 0x04A0 (size: 0x10)
    class UUI_BP_GenderTextButton_C* selectedBirthTypeButton;                         // 0x04B0 (size: 0x8)
    class UUI_BP_GenderTextButton_C* SelectedDifficultyButton;                        // 0x04B8 (size: 0x8)
    EDifficulty Difficulty;                                                           // 0x04C0 (size: 0x1)
    FString SelectedDifficultyDesc;                                                   // 0x04C8 (size: 0x10)
    TArray<FString> WizardWords;                                                      // 0x04D8 (size: 0x10)
    FUI_BP_CharCreator_Finalize_CActivateFinalizeButton ActivateFinalizeButton;       // 0x04E8 (size: 0x10)
    void ActivateFinalizeButton(bool Activate);
    bool isPlayerNameValid;                                                           // 0x04F8 (size: 0x1)

    void I_GetPageTitle(FString& PageTitle);
    void I_GetPageLegend(FString& PageLegend);
    void GetAsyncWrapperRenderSize(FVector2D& RenderSize);
    void DoubleEnsureNameIsInSyncWithCode();
    void ShowNoNameAlert();
    void ShowErrorMessage(bool ShowMessage, FString Error);
    void SetupWizardWords();
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void Play Dialogue Sample();
    void ToggleDifficultySelection(class UUI_BP_GenderTextButton_C* Button);
    void ToggleVoiceSelection(int32 VoiceSelectionIndex);
    void ValidatePlayerName(bool CheckProfanity, FString FirstName, FString LastName, bool& IsValidName);
    void SetButtonText();
    void I_UpdateHighlights(TMap<FString, FString> CurrentPresets);
    void I_TabActivated();
    void I_ScrollIntoView();
    void InEditorPostConstruct();
    void Initialize();
    void SetParent(class UUserWidget* Parent);
    void I_UpdateIcons(EGenderEnum Gender);
    void I_FinalizeFailed(FString ErrorMsg);
    void Construct();
    void BndEvt__firstName_K2Node_ComponentBoundEvent_3_OnTextChanged__DelegateSignature(FString newText);
    void BndEvt__lastName_K2Node_ComponentBoundEvent_4_OnTextChanged__DelegateSignature(FString newText);
    void BndEvt__UI_BP_CharCreator_Finalize_VoiceOneButton_K2Node_ComponentBoundEvent_5_MenuTextButtonClicked__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_VoiceTwoButton_K2Node_ComponentBoundEvent_6_MenuTextButtonClicked__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_WitchButton_K2Node_ComponentBoundEvent_10_MenuTextButtonClicked__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_WizardButton_K2Node_ComponentBoundEvent_11_MenuTextButtonClicked__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Story_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Easy_K2Node_ComponentBoundEvent_1_MenuTextButtonClicked__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Normal_K2Node_ComponentBoundEvent_2_MenuTextButtonClicked__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Hard_K2Node_ComponentBoundEvent_3_MenuTextButtonClicked__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Easy_K2Node_ComponentBoundEvent_14_MenuTextButtonHovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Normal_K2Node_ComponentBoundEvent_15_MenuTextButtonHovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Story_K2Node_ComponentBoundEvent_16_MenuTextButtonHovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Hard_K2Node_ComponentBoundEvent_17_MenuTextButtonHovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Story_K2Node_ComponentBoundEvent_18_MenuTextButtonUnhovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Easy_K2Node_ComponentBoundEvent_19_MenuTextButtonUnhovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Normal_K2Node_ComponentBoundEvent_20_MenuTextButtonUnhovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_DifficultyButton_Hard_K2Node_ComponentBoundEvent_21_MenuTextButtonUnhovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_VoiceOneButton_K2Node_ComponentBoundEvent_0_MenuTextButtonHovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_VoiceTwoButton_K2Node_ComponentBoundEvent_1_MenuTextButtonHovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_WitchButton_K2Node_ComponentBoundEvent_24_MenuTextButtonHovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_WizardButton_K2Node_ComponentBoundEvent_25_MenuTextButtonHovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_VoiceOneButton_K2Node_ComponentBoundEvent_7_MenuTextButtonUnhovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_VoiceTwoButton_K2Node_ComponentBoundEvent_8_MenuTextButtonUnhovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_WitchButton_K2Node_ComponentBoundEvent_9_MenuTextButtonUnhovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_WizardButton_K2Node_ComponentBoundEvent_27_MenuTextButtonUnhovered__DelegateSignature(class UUI_BP_GenderTextButton_C* Button);
    void PreConstruct(bool IsDesignTime);
    void BndEvt__UI_BP_CharCreator_Finalize_VoicePitchSlider_K2Node_ComponentBoundEvent_30_SettingsSliderFinished__DelegateSignature(class UUI_BP_SettingsSliderButton_Snapping_C* SliderButton, float EndValue);
    void BndEvt__UI_BP_CharCreator_Finalize_VoicePitchSlider_K2Node_ComponentBoundEvent_29_SettingsSliderHovered__DelegateSignature(class UUI_BP_SettingsSliderButton_Snapping_C* SliderButton);
    void BndEvt__UI_BP_CharCreator_Finalize_VoicePitchSlider_K2Node_ComponentBoundEvent_31_SettingsSliderUnhovered__DelegateSignature(class UUI_BP_SettingsSliderButton_Snapping_C* SliderButton);
    void BndEvt__UI_BP_CharCreator_Finalize_firstName_K2Node_ComponentBoundEvent_32_OnInputHovered__DelegateSignature(class UUI_BP_InputButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_firstName_K2Node_ComponentBoundEvent_33_OnInputUnhovered__DelegateSignature(class UUI_BP_InputButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_lastName_K2Node_ComponentBoundEvent_34_OnInputHovered__DelegateSignature(class UUI_BP_InputButton_C* Button);
    void BndEvt__UI_BP_CharCreator_Finalize_lastName_K2Node_ComponentBoundEvent_35_OnInputUnhovered__DelegateSignature(class UUI_BP_InputButton_C* Button);
    void WizardWordsLoaded(const class UObject* Caller);
    void BndEvt__UI_BP_CharCreator_Finalize_VoicePitchSlider_K2Node_ComponentBoundEvent_22_SettingsSliderChanged__DelegateSignature(class UUI_BP_SettingsSliderButton_Snapping_C* SliderButton, float NewValue);
    void ExecuteUbergraph_UI_BP_CharCreator_Finalize(int32 EntryPoint);
    void ActivateFinalizeButton__DelegateSignature(bool Activate);
    void CreateCharacterSelected__DelegateSignature(bool HasBeenNamed);
    void NotifyTabSelected__DelegateSignature(int32 Tab);
}; // Size: 0x4F9

#endif
