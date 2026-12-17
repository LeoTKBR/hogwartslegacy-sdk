#ifndef UE4SS_SDK_UI_BP_FG_InventoryScreen_HPP
#define UE4SS_SDK_UI_BP_FG_InventoryScreen_HPP

class UUI_BP_FG_InventoryScreen_C : public UTabPageWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03C8 (size: 0x8)
    class UWidgetAnimation* fadeInInspectable;                                        // 0x03D0 (size: 0x8)
    class UWidgetAnimation* IntroAnim;                                                // 0x03D8 (size: 0x8)
    class UWidgetAnimation* OutroAnim;                                                // 0x03E0 (size: 0x8)
    class UWidgetAnimation* FadeOutTooltip;                                           // 0x03E8 (size: 0x8)
    class UWidgetAnimation* FadeInTooltip;                                            // 0x03F0 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncNavBar;                                     // 0x03F8 (size: 0x8)
    class UImage* categoryIcon;                                                       // 0x0400 (size: 0x8)
    class UUI_BP_FG_InventoryDetails_C* detailsPanel;                                 // 0x0408 (size: 0x8)
    class UCanvasPanel* InspectablePanel;                                             // 0x0410 (size: 0x8)
    class UUI_BP_ItemScrollBox_C* InventoryScrollBox;                                 // 0x0418 (size: 0x8)
    class UPhoenixRichTextBlock* InventorySortText;                                   // 0x0420 (size: 0x8)
    class UCircularThrobber* Loadingwidget;                                           // 0x0428 (size: 0x8)
    class UPhoenixTextBlock* menuBoxTitle;                                            // 0x0430 (size: 0x8)
    class UCanvasPanel* Root;                                                         // 0x0438 (size: 0x8)
    class UButton* SortLeftButton;                                                    // 0x0440 (size: 0x8)
    class UButton* SortRightButton;                                                   // 0x0448 (size: 0x8)
    FUI_BP_FG_InventoryScreen_COnClickedEventDispatcher OnClickedEventDispatcher;     // 0x0450 (size: 0x10)
    void OnClickedEventDispatcher(class UObject* Category);
    class UUserWidget* InventoryPopout;                                               // 0x0460 (size: 0x8)
    EUIDisplayMode UIMode;                                                            // 0x0468 (size: 0x1)
    FUI_BP_FG_InventoryScreen_CAbortInteraction AbortInteraction;                     // 0x0470 (size: 0x10)
    void AbortInteraction();
    class UUserWidget* Current_IconButton;                                            // 0x0480 (size: 0x8)
    TArray<FInventoryResult> PlayerInventory;                                         // 0x0488 (size: 0x10)
    FName InteractTargetID;                                                           // 0x0498 (size: 0x8)
    class UUserWidget* InspectableWidget;                                             // 0x04A0 (size: 0x8)
    TSubclassOf<class UUserWidget> RichPaperClass;                                    // 0x04A8 (size: 0x8)
    class UUserWidget* ParentContainer;                                               // 0x04B0 (size: 0x8)
    int32 InventoryRows;                                                              // 0x04B8 (size: 0x4)
    int32 InventoryColumns;                                                           // 0x04BC (size: 0x4)
    FTimerHandle ToolTipTimer;                                                        // 0x04C0 (size: 0x8)
    class UInventoryState* InventoryState;                                            // 0x04C8 (size: 0x8)
    EInventoryTabCategory InventoryCategory;                                          // 0x04D0 (size: 0x1)
    float IconButtonSize;                                                             // 0x04D4 (size: 0x4)
    TSubclassOf<class UIconButtonWidget> IconButtonClass;                             // 0x04D8 (size: 0x8)
    FName InteractTargetHolderID;                                                     // 0x04E0 (size: 0x8)
    TArray<FText> AvailableTabNames;                                                  // 0x04E8 (size: 0x10)
    class UUI_BP_HowMany_C* howMany;                                                  // 0x04F8 (size: 0x8)
    bool Transfer/Drop;                                                               // 0x0500 (size: 0x1)
    class UUserWidget* ActiveButton;                                                  // 0x0508 (size: 0x8)
    bool ToInventory;                                                                 // 0x0510 (size: 0x1)
    FLinearColor HouseColor;                                                          // 0x0514 (size: 0x10)
    bool PickPocketing;                                                               // 0x0524 (size: 0x1)
    TArray<FName> NewItemsList;                                                       // 0x0528 (size: 0x10)
    bool ReadyToUse;                                                                  // 0x0538 (size: 0x1)
    int32 AsyncLoadCount;                                                             // 0x053C (size: 0x4)
    TArray<FName> TutorialItemNames;                                                  // 0x0540 (size: 0x10)
    TArray<FName> InventoryHolders;                                                   // 0x0550 (size: 0x10)
    TArray<FInventoryHolder> InventoryHolderStructures;                               // 0x0560 (size: 0x10)
    int32 Category;                                                                   // 0x0570 (size: 0x4)
    TMap<FName, bool> ShowCategoryMap;                                                // 0x0578 (size: 0x50)
    bool CategoriesAreSetup;                                                          // 0x05C8 (size: 0x1)
    FTimerHandle ShowTimerHandle;                                                     // 0x05D0 (size: 0x8)
    FTimerHandle HideTimerHandle;                                                     // 0x05D8 (size: 0x8)
    bool isDetailsShowing;                                                            // 0x05E0 (size: 0x1)
    float CurrentHoverTime;                                                           // 0x05E4 (size: 0x4)
    bool isButtonHovered;                                                             // 0x05E8 (size: 0x1)
    float HoverTimeFinal;                                                             // 0x05EC (size: 0x4)
    TMap<FString, FName> CategoryToTutorialMap;                                       // 0x05F0 (size: 0x50)
    int32 InventoryIconCount;                                                         // 0x0640 (size: 0x4)
    EInventorySortType CurrentInventorySort;                                          // 0x0644 (size: 0x1)
    EInventorySortType NUM_SORT_TYPES;                                                // 0x0645 (size: 0x1)
    FString CurrentCategory;                                                          // 0x0648 (size: 0x10)
    int32 DropButtonIndex;                                                            // 0x0658 (size: 0x4)
    FInventoryResult ItemToDrop;                                                      // 0x0660 (size: 0x88)
    bool IsInspectableShown;                                                          // 0x06E8 (size: 0x1)
    int32 HoveredNavBarIndex;                                                         // 0x06EC (size: 0x4)

    void I_GetInventoryTabCategory(EInventoryTabCategory& TabCategory);
    void GetInteractTargetInfo(FName& TargetId, FName& TargetHolderID);
    void I_GetInventory(class UUserWidget*& Inventory);
    void I_ClickHandler(bool& Handled);
    void I_RemoveInspectable(bool& Removed);
    void GetPlayerInventory(TArray<FInventoryResult>& PlayerInventory);
    void GetScrollBox(class UUserWidget*& InventoryScrollBox);
    void UMGInputHandler(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent, bool& Handled);
    void ClickHandler(bool& Handled);
    void GetItemBox(class UUserWidget*& ItemBox);
    void GetAsyncWrapperRenderSize(FVector2D& RenderSize);
    void CenterInspectableScreenVertically();
    void GetButtonNewIndicatorName(class UIconButtonWidget* Button, FString& NewIndicatorString);
    void TerminateLingeringTutorials();
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void RefreshLegend(TArray<FLegendItemData>& TooltipLegendArray);
    void SaveCurrentSortPreference();
    void ReadSavedSortPreference();
    void FindNextValidSortForCategory(FString Category, int32 Delta);
    void IsValidSortForCategory(EInventorySortType SortType, FString Category, bool& Result);
    void CycleSortType(int32 Delta);
    void KillActiveTutorial(FText CategoryName);
    void PlayOneTimeTutorial(FString Category);
    void Setup Categories();
    void Get Inventory Structures Data();
    void GetTutorialHighlight(TArray<FName>& ItemNames);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void ShowAmountWidget(int32 Max, FName ItemName);
    void ShowSort_Label(FString Sort Type);
    void Setup Tooltip(class UUserWidget* Button, TArray<FLegendItemData>& TooltipLegend);
    void ComputeIconSizeForPage();
    void SetupItemScrollBox(TSubclassOf<class UIconButtonWidget> ButtonClass);
    void ResizeInventory();
    void SetCreatureInventoryTooltipInformation(class UUserWidget* InButton);
    void GetInventoryTabCategory(EInventoryTabCategory& InventoryTabCategory);
    void MarkSelectedItems(TArray<FString>& Items);
    void SetCurrentHighlightedItem(FString NewItem);
    void SetInventoryState(EUIDisplayMode DisplayMode);
    void AddInspectable(FString RichPaperID);
    void RemoveInspectable(bool& Removed);
    void OnUnhovered();
    void InitButtonsToEmpty();
    void UpdateAllButtons(TArray<FInventoryResult>& Inventory);
    void InitNavbar();
    void Refresh Inventory();
    void IconButton_Unhovered(class UObject* Button);
    void IconButton_Clicked(class UObject* Button);
    void IconButton_Hover();
    void InitInventory();
    void OnLoaded_97F954DF4B2BFC8E82EF19BE04A37EDD(UClass* Loaded);
    void OnLoaded_8DA06735455F217B13C1A8853936776A(UClass* Loaded);
    void OnLoaded_627C7C8846B3845375AEA1B3524C9FA0(UClass* Loaded);
    void SetStride(int32 Stride);
    void ShowNavBar(bool ShouldShow);
    void I_RefreshInventory();
    void SetPickPocketing(bool PickPocketing);
    void I_ShowAmountWidget(int32 Max, FName ItemName);
    void SetCurrentIconButton(class UUserWidget* CurrentButton);
    void SetToInventory(bool ToInventory);
    void I_Sort();
    void SetButtonTransferDrop(bool Transfer/Drop);
    void I_InitButtonsToEmpty();
    void I_SetActiveButton(class UUserWidget* Button);
    void I_AddInspectable(FString RichPaperID);
    void InventoryData();
    void Construct();
    void Destruct();
    void NavBar_SelectionChanged(const class UObject* Caller, int32 int);
    void NavBar_HoveredCategory(const class UObject* Caller, int32 int);
    void GoToPage(const TArray<FString>& DestinationStack);
    void InventoryAmountWidgetEvent(const class UObject* Caller, int32 int);
    void OnNavBarSelectionChanged(int32 NewCategoryIndex);
    void ClearCategory(FName CategoryName);
    void I_SetInventoryCategory(const EInventoryTabCategory Category);
    void InventoryIconButtonClicked(class UObject* Button);
    void InventoryIconButtonUnhovered(class UObject* Button);
    void InventoryIconButtonHovered(class UObject* Button);
    void Load Class(TSoftClassPtr<UObject> AssetClass);
    void OnNavLoadComplete(class UAsyncLoadWrapper* SelfReference);
    void SetInteractTargetInfo(FName TargetId, FName TargetHolderID);
    void NavBar_UnhoveredCategory(const class UObject* Caller, int32 int);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void LeaveFromPage();
    void SetMode(EUIDisplayMode UIDisplayMode);
    void InEditorPostConstruct();
    void Initialize();
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void SetParent(class UUserWidget* Parent);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void I_SetParent(class UUserWidget* NewParam);
    void OnLegendItemHoldEnd(class ULegendItem* LegendItem, bool HoldWasCompleted);
    void BndEvt__UI_BP_FG_InventoryScreen_SortLeftButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_BP_FG_InventoryScreen_SortRightButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();
    void OnIntroEnded(const int32 IntroType);
    void BndEvt__UI_BP_FG_InventoryScreen_detailsPanel_K2Node_ComponentBoundEvent_2_LegendHoldItemReleased__DelegateSignature(class ULegendItem* InventoryLegendItem, bool HoldWasCompleted);
    void ExecuteUbergraph_UI_BP_FG_InventoryScreen(int32 EntryPoint);
    void AbortInteraction__DelegateSignature();
    void OnClickedEventDispatcher__DelegateSignature(class UObject* Category);
}; // Size: 0x6F0

#endif
