#ifndef UE4SS_SDK_UI_BP_CreatureManagementScreen_HPP
#define UE4SS_SDK_UI_BP_CreatureManagementScreen_HPP

class UUI_BP_CreatureManagementScreen_C : public UScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0370 (size: 0x8)
    class UWidgetAnimation* showDetailsPanel;                                         // 0x0378 (size: 0x8)
    class UWidgetAnimation* SNC_02_FadeOut;                                           // 0x0380 (size: 0x8)
    class UWidgetAnimation* BeastManagement_IN;                                       // 0x0388 (size: 0x8)
    class UWidgetAnimation* ShowErrorMessage;                                         // 0x0390 (size: 0x8)
    class UPhoenixTextBlock* activeBeastsCurrent;                                     // 0x0398 (size: 0x8)
    class UPhoenixTextBlock* ActiveBeastsLabel;                                       // 0x03A0 (size: 0x8)
    class UPhoenixTextBlock* activeBeastsMax;                                         // 0x03A8 (size: 0x8)
    class UBorder* beastManagementBorder;                                             // 0x03B0 (size: 0x8)
    class UScaleBox* breedingScaleBox;                                                // 0x03B8 (size: 0x8)
    class UOverlay* BreedingWarningBox;                                               // 0x03C0 (size: 0x8)
    class UUI_BP_CreatureManagement_DetailsPanel_C* detailsPanel;                     // 0x03C8 (size: 0x8)
    class UPhoenixTextBlock* ErrorMessageText;                                        // 0x03D0 (size: 0x8)
    class UImage* Icon;                                                               // 0x03D8 (size: 0x8)
    class UUI_BP_ItemScrollBox_C* inventoryScroll;                                    // 0x03E0 (size: 0x8)
    class UPhoenixTextBlock* NoCreaturesMessage;                                      // 0x03E8 (size: 0x8)
    class UCanvasPanel* NoCreaturesPanel;                                             // 0x03F0 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Screen_C* ScreenLegend;                            // 0x03F8 (size: 0x8)
    class UPhoenixImage* scrim;                                                       // 0x0400 (size: 0x8)
    class UPhoenixTextBlock* speciesCurrent;                                          // 0x0408 (size: 0x8)
    class UPhoenixTextBlock* SpeciesLabel;                                            // 0x0410 (size: 0x8)
    class UPhoenixTextBlock* speciesMax;                                              // 0x0418 (size: 0x8)
    class UPhoenixTextBlock* StationTitle;                                            // 0x0420 (size: 0x8)
    class UUniformGridPanel* vivariumGrid;                                            // 0x0428 (size: 0x8)
    class UUI_BP_CreatureInNurtureSpaceTooltip_C* StatusWidgetTooltip;                // 0x0430 (size: 0x8)
    FName NurturingSpaceID;                                                           // 0x0438 (size: 0x8)
    class UUI_BP_CreatureButton_C* HoveredCreatureButton;                             // 0x0440 (size: 0x8)
    class UUI_BP_InventoryIconButton_C* HoveredInventoryButton;                       // 0x0448 (size: 0x8)
    class UUI_BP_CreatureAddToNurtureSpaceTooltip_C* AddCreatureTooltip;              // 0x0450 (size: 0x8)
    bool IsScreenExitingToFollowScreen;                                               // 0x0458 (size: 0x1)
    class AActor* CreatureToFollow;                                                   // 0x0460 (size: 0x8)
    int32 CurrentNumInventoryCreatures;                                               // 0x0468 (size: 0x4)
    int32 CurrentNumNurturingSpaceCreatures;                                          // 0x046C (size: 0x4)
    bool CanReleaseToNurturingSpace;                                                  // 0x0470 (size: 0x1)
    bool SaveReleasedCreatureUIDInstead;                                              // 0x0471 (size: 0x1)
    FString ReleasedCreatureUIDIdentifier;                                            // 0x0478 (size: 0x10)
    class UUI_BP_CreatureButton_C* currentVivariumButton;                             // 0x0488 (size: 0x8)
    bool canSelectCreature;                                                           // 0x0490 (size: 0x1)
    TArray<UUI_BP_CreatureButton_C*> VivariumCreatureButtons;                         // 0x0498 (size: 0x10)
    TArray<UCreatureState*> CurrentVivariumCreatures;                                 // 0x04A8 (size: 0x10)
    int32 LastReleasedCreatureID;                                                     // 0x04B8 (size: 0x4)
    TArray<FName> RequiredTypesToRelease;                                             // 0x04C0 (size: 0x10)
    TArray<int32> AlreadySelectedCreatureUIDs;                                        // 0x04D0 (size: 0x10)
    TArray<FHermesBPDelegateHandle> HermesHandles;                                    // 0x04E0 (size: 0x10)
    bool IsHiddenFromViewport;                                                        // 0x04F0 (size: 0x1)

    void AdjustForViewportWidth();
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void ClearNewStatus(FName CreatureID, FName Variation, class UUI_BP_InventoryIconButton_C* Button);
    void IsNewCreature(FName CreatureID, FName Variation, bool& IsNew);
    void GetNurtureSpaceCreaturesToDisplay(TArray<UCreatureState*>& CreatureStates, TMap<FName, int32>& CreatureSpecies);
    void FilterOutSNC_02SelectedCreatures(TArray<FInventoryResult>& InventoryResultsArray, TArray<FInventoryResult>& FilteredArray);
    void SaveSNC_02ReleasedCreature(class UCreatureState* CreatureState);
    void UpdateCreatureTooltipDescription(class UCreatureState* HoveredCreatureState, FString& CreatureDescription);
    void UpdateInventoryButtonEnabled(class UUI_BP_InventoryIconButton_C* IconButton);
    void UpdateCreatureInInventoryTooltip();
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void PlayScreenIntro(bool FromSubScreen);
    void ViewCreatureDetails(class UUI_BP_CreatureButton_C* CreatureButton);
    void ReturnCreatureToInventory(class UUI_BP_CreatureButton_C* ButtonPressed, FEventReply& Return Value);
    void AddCreatureToNurtureSpace(class UCreatureState* CreatureState);
    void TriggerExitScreen(bool ToFollowScreen);
    void Update Creature in Nurture Space Tooltip(class UCreatureState* CreatureState);
    void DisplayErrorMessage(FString Message);
    void InitCreatureButton(class UUI_BP_CreatureButton_C* ButtonWidget, class UCreatureState* CreatureState, TSoftObjectPtr<class UCreatureState> MotherStateIfUnborn);
    void PopulateCreatureList(TArray<UCreatureState*>& CreatureStates, int32 MaxNumCreatures, int32 MaxNumSpecies, TMap<FName, int32> CreatureSpecies, bool PlayAddAnimation);
    void InitForNurturingSpace(bool PlayAddAnimation);
    void Finished_E8409943489DCF8C0282D6A9FFD4BE36();
    void PreConstruct(bool IsDesignTime);
    void Construct();
    void Destruct();
    void OnCreatureHovered(class UUI_BP_CreatureButton_C* CreatureButton);
    void OnCreatureUnhovered(class UUI_BP_CreatureButton_C* CreatureButton);
    void OnInventoryButtonHovered(class UIconButtonWidget* IconButton);
    void OnInventoryButtonUnhovered(class UIconButtonWidget* IconButton);
    void OnCreatureClicked(class UUI_BP_CreatureButton_C* CreatureButton);
    void OnCreatureChanged();
    void OnInventoryButtonClicked(class UIconButtonWidget* IconButton);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnOutroEnded(const int32 OutroType);
    void OnCreatureSummoned();
    void SNC_02_BeastReleaseStarted(const class UObject* Caller, FString String);
    void OnIntroEnded(const int32 IntroType);
    void BndEvt__UI_BP_CreatureManagementScreen_inventoryScroll_K2Node_ComponentBoundEvent_0_OnButtonClicked__DelegateSignature(class UIconButtonWidget* Button);
    void BndEvt__UI_BP_CreatureManagementScreen_inventoryScroll_K2Node_ComponentBoundEvent_1_OnButtonHovered__DelegateSignature(class UIconButtonWidget* Button);
    void BndEvt__UI_BP_CreatureManagementScreen_inventoryScroll_K2Node_ComponentBoundEvent_2_OnButtonUnhovered__DelegateSignature(class UIconButtonWidget* Button);
    void ExecuteUbergraph_UI_BP_CreatureManagementScreen(int32 EntryPoint);
}; // Size: 0x4F1

#endif
