#ifndef UE4SS_SDK_UI_BP_AvatarCreator_HPP
#define UE4SS_SDK_UI_BP_AvatarCreator_HPP

class UUI_BP_AvatarCreator_C : public UScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UWidgetAnimation* ShowAcceptanceLetter;                                     // 0x0378 (size: 0x8)
    class UWidgetAnimation* HideAcceptanceLetter;                                     // 0x0380 (size: 0x8)
    class UWidgetAnimation* ShowFinalizeButton;                                       // 0x0388 (size: 0x8)
    class UWidgetAnimation* SwitchAnimRB;                                             // 0x0390 (size: 0x8)
    class UWidgetAnimation* fadeToIntro;                                              // 0x0398 (size: 0x8)
    class UWidgetAnimation* avatarCreated;                                            // 0x03A0 (size: 0x8)
    class UWidgetAnimation* showAvatarCreator;                                        // 0x03A8 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncBody;                                       // 0x03B0 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncComplexion;                                 // 0x03B8 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncEyebrows;                                   // 0x03C0 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncFace;                                       // 0x03C8 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncFinalize;                                   // 0x03D0 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncHair;                                       // 0x03D8 (size: 0x8)
    class UOverlay* avatarCreatorOverlay;                                             // 0x03E0 (size: 0x8)
    class UUI_BP_SparkleBurst_C* burst1;                                              // 0x03E8 (size: 0x8)
    class UUI_BP_SparkleBurst_C* burst2;                                              // 0x03F0 (size: 0x8)
    class UAsyncWidgetSwitcher* creatorSwitcher;                                      // 0x03F8 (size: 0x8)
    class UUI_BP_MenuFinalized_C* FinalizedButton;                                    // 0x0400 (size: 0x8)
    class UPhoenixTextBlock* footerText;                                              // 0x0408 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Screen_C* LegendBar;                               // 0x0410 (size: 0x8)
    class UPhoenixTextBlock* letterBody;                                              // 0x0418 (size: 0x8)
    class UUI_BP_SparkleBurst_C* letterBurst1;                                        // 0x0420 (size: 0x8)
    class UUI_BP_SparkleBurst_C* letterBurst2;                                        // 0x0428 (size: 0x8)
    class UUI_BP_FG_CategoryNavBarHorizontal_C* NavBarHorizontal;                     // 0x0430 (size: 0x8)
    class UUI_BP_RotateActorPanel_C* RotateActorPanel;                                // 0x0438 (size: 0x8)
    class UScaleBox* ScaleBox_3;                                                      // 0x0440 (size: 0x8)
    class UPhoenixTextBlock* sectionText;                                             // 0x0448 (size: 0x8)
    int32 PageIndex;                                                                  // 0x0450 (size: 0x4)
    class AUI_BP_DummyActor_C* CharacterModel;                                        // 0x0458 (size: 0x8)
    EGenderEnum GenderRig;                                                            // 0x0460 (size: 0x1)
    FName CurrentMaleFullbody;                                                        // 0x0464 (size: 0x8)
    FName CurrentFemaleFullbody;                                                      // 0x046C (size: 0x8)
    TMap<EAvatarPresetType, TSoftObjectPtr<class UAvatarPresetDefinition>> CurrentMalePresets; // 0x0478 (size: 0x50)
    TMap<EAvatarPresetType, TSoftObjectPtr<class UAvatarPresetDefinition>> CurrentFemalePresets; // 0x04C8 (size: 0x50)
    TArray<UUI_BP_AsyncLoadWrapper_C*> CustomizationPages;                            // 0x0518 (size: 0x10)
    FUI_BP_AvatarCreator_CFinalizeButtonPressed FinalizeButtonPressed;                // 0x0528 (size: 0x10)
    void FinalizeButtonPressed();
    FString CurrentGlasses;                                                           // 0x0538 (size: 0x10)
    TArray<FName> TEMP_SpellLocks;                                                    // 0x0548 (size: 0x10)
    TEnumAsByte<SocialHeritageStatusIDs> CurrentHeritage;                             // 0x0558 (size: 0x1)
    EGenderPronoun GenderPronoun;                                                     // 0x0559 (size: 0x1)
    EGenderVoice GenderVoice;                                                         // 0x055A (size: 0x1)
    FString FirstName;                                                                // 0x0560 (size: 0x10)
    FString LastName;                                                                 // 0x0570 (size: 0x10)
    bool CanBackOut;                                                                  // 0x0580 (size: 0x1)
    EDifficulty CurrentDifficulty;                                                    // 0x0581 (size: 0x1)
    TMap<EGenderEnum, FVector> GenderToLocationMap;                                   // 0x0588 (size: 0x50)
    float FemaleZOffset;                                                              // 0x05D8 (size: 0x4)
    TArray<FString> CustomizationPagesTitleKey;                                       // 0x05E0 (size: 0x10)
    bool InitialLoadComplete;                                                         // 0x05F0 (size: 0x1)
    FUI_BP_AvatarCreator_CCreatorReady CreatorReady;                                  // 0x05F8 (size: 0x10)
    void CreatorReady();
    FString PlayerFullName;                                                           // 0x0608 (size: 0x10)
    int32 NewPageIndex;                                                               // 0x0618 (size: 0x4)
    FVector2D position1;                                                              // 0x061C (size: 0x8)
    float MatRef_GlitterSwirls;                                                       // 0x0624 (size: 0x4)
    float MatRef_Erode;                                                               // 0x0628 (size: 0x4)
    float MatRef_Contrast;                                                            // 0x062C (size: 0x4)
    float MatRef_Curtain;                                                             // 0x0630 (size: 0x4)
    float MatRef_GlitterSize;                                                         // 0x0634 (size: 0x4)
    class UUI_BP_CharCreator_Finalize_C* FinalizePage;                                // 0x0638 (size: 0x8)
    bool IsFinalizeButtonShowing;                                                     // 0x0640 (size: 0x1)
    int32 HoveredNavBarIndex;                                                         // 0x0644 (size: 0x4)
    bool FirstTabIconsLoaded;                                                         // 0x0648 (size: 0x1)
    bool isLetterShowing;                                                             // 0x0649 (size: 0x1)
    class ULegendItem* LegendSelect;                                                  // 0x0650 (size: 0x8)
    class ULegendItem* LegendBack;                                                    // 0x0658 (size: 0x8)
    class ULegendItem* LegendStartGame;                                               // 0x0660 (size: 0x8)
    class ULegendItem* LegendSliderAdjust;                                            // 0x0668 (size: 0x8)
    bool InTransition;                                                                // 0x0670 (size: 0x1)
    bool WaitingOnPresetLoad;                                                         // 0x0671 (size: 0x1)
    int32 CurrentVoicePitch;                                                          // 0x0674 (size: 0x4)
    class ULegendItem* LegendResetPlayerLooks;                                        // 0x0678 (size: 0x8)

    void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_9();
    void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_8();
    void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_7();
    void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_6();
    void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_5();
    void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_4();
    void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_3();
    void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_2();
    void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_1();
    void SequenceEvent__ENTRYPOINTUI_BP_AvatarCreator_0();
    void Show Avatar Creator If Ready();
    void Initial Character Loaded();
    void SetScreenLegend();
    void OnTabIconsLoaded();
    void ValidatePlayerName(bool CheckProfanity, FString FirstName, FString LastName, bool& IsValidName);
    void AdjustForViewportWidth();
    void CreatorSliderHovered();
    void CreatorItemUnhovered();
    void CreatorItemHovered();
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void RefreshTitleKey();
    void UpdatePreviewActorGear(FString GearID, EGearSlotIDEnum Slot);
    void AvatarPresetDefinitionsMapToStringMaps(TMap<EAvatarPresetType, TSoftObjectPtr<class UAvatarPresetDefinition>> AvatarPresetDefinitionsMap, TMap<FString, FString>& OutMap);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void SelectDefaultUniform();
    void Set Character Model(bool& Success);
    void GetActiveFullbody(EGenderEnum Gender, FName& CurrentFullbody);
    void GetActivePresets(EGenderEnum Gender, TMap<EAvatarPresetType, TSoftObjectPtr<class UAvatarPresetDefinition>>& CurrentPresets);
    void GoToPage(int32 PageIndex);
    void OnPresetSelected(EAvatarPresetType PresetType, FString PrestName);
    void UpdateChildPages(bool ShouldRefreshIcons);
    void On Body Type Selected(FString FullBodyPreset);
    void UpdateCurrentFullBodyPreset(FName FullBodyID);
    void UpdatePreviewActorFullBody(FName FullBodyPreset);
    void UpdatePreviewActor(EAvatarPresetType PresetType, FName PresetName);
    void UpdatePreviewActorGender(EGenderEnum Gender);
    void UpdateCurrentPreset(EAvatarPresetType PresetType, FName PresetId);
    void ChildPageLoaded(class UAsyncLoadWrapper* Child);
    void InitializePresetMaps();
    void CategorySwitch(int32 NewIndex);
    void FinalizeCharacter(FString PlayerFirstName, FString PlayerLastName);
    void RequestCameraPositionChange(int32 CameraIndex);
    void BodyButtonClicked(const class UObject* Caller, FString String);
    void GenderButtonClicked(const class UObject* Caller, FString String);
    void PresetButtonClicked(const class UObject* Caller, FString String);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void VoiceToneSelected(const class UObject* Caller, int32 int);
    void GlassesButtonClicked(const class UObject* Caller, FString String);
    void FinalizeClicked(const class UObject* Caller);
    void FirstNameChanged(const class UObject* Caller, FString String);
    void LastNameChanged(const class UObject* Caller, FString String);
    void WidgetAnimationEvt_avatarCreated_K2Node_WidgetAnimationEvent_0();
    void DifficultyButtonClicked(const class UObject* Caller, int32 int);
    void WidgetAnimationEvt_fadeToIntro_K2Node_WidgetAnimationEvent_2();
    void Construct();
    void OnCharacterLoaded(class AActor* Actor);
    void BndEvt__UI_BP_AvatarCreator_NavBarHorizontal_K2Node_ComponentBoundEvent_0_ChangedCategory__DelegateSignature(int32 NewCategoryIndex);
    void LetterHideComplete();
    void BndEvt__UI_BP_AvatarCreator_creatorSwitcher_K2Node_ComponentBoundEvent_1_WidgetActiveEvent__DelegateSignature(class UUserWidget* ActiveWidget);
    void BndEvt__UI_BP_AvatarCreator_AsyncBody_K2Node_ComponentBoundEvent_2_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_AvatarCreator_AsyncComplexion_K2Node_ComponentBoundEvent_3_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_AvatarCreator_AsyncEyebrows_K2Node_ComponentBoundEvent_4_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_AvatarCreator_AsyncFace_K2Node_ComponentBoundEvent_5_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_AvatarCreator_AsyncHair_K2Node_ComponentBoundEvent_6_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_AvatarCreator_AsyncVoice_K2Node_ComponentBoundEvent_7_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_AvatarCreator_NavBarHorizontal_K2Node_ComponentBoundEvent_8_HoveredCategory__DelegateSignature(int32 ButtonIndex, class UIconButtonWidget* CategoryButton);
    void BndEvt__UI_BP_AvatarCreator_NavBarHorizontal_K2Node_ComponentBoundEvent_9_UnhoveredCategory__DelegateSignature(int32 Index, class UIconButtonWidget* CategoryButton);
    void BndEvt__UI_BP_AvatarCreator_FinalizedButton_K2Node_ComponentBoundEvent_10_MenuTextButtonClicked__DelegateSignature(class UUI_BP_MenuFinalized_C* Button);
    void BndEvt__UI_BP_AvatarCreator_FinalizePage_K2Node_ComponentBoundEvent_12_ActivateFinalizeButton__DelegateSignature(bool Activate);
    void BndEvt__UI_BP_AvatarCreator_FinalizedButton_K2Node_ComponentBoundEvent_13_MenuTextButtonHovered__DelegateSignature(class UUI_BP_MenuFinalized_C* Button);
    void BndEvt__UI_BP_AvatarCreator_FinalizedButton_K2Node_ComponentBoundEvent_14_MenuTextButtonUnhovered__DelegateSignature(class UUI_BP_MenuFinalized_C* Button);
    void LetterRevealComplete();
    void OnCharacterLoadComplete(class AActor* Actor);
    void OnFullBodyPresetLoaded();
    void ShowLetter();
    void VoicePitchChanged(const class UObject* Caller, int32 int);
    void ShowCharacterCreator();
    void PlayLetterBurst2();
    void PlayLetterBurst1();
    void PlayBurst2();
    void PlayBurst1();
    void WidgetSwitch();
    void ExecuteUbergraph_UI_BP_AvatarCreator(int32 EntryPoint);
    void CreatorReady__DelegateSignature();
    void FinalizeButtonPressed__DelegateSignature();
}; // Size: 0x680

#endif
