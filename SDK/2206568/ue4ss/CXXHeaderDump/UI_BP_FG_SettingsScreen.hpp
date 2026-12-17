#ifndef UE4SS_SDK_UI_BP_FG_SettingsScreen_HPP
#define UE4SS_SDK_UI_BP_FG_SettingsScreen_HPP

class UUI_BP_FG_SettingsScreen_C : public USystemMenuWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x03D0 (size: 0x8)
    class UWidgetAnimation* ToggleHDRCalibrationScreen;                               // 0x03D8 (size: 0x8)
    class UWidgetAnimation* ToggleSaveList;                                           // 0x03E0 (size: 0x8)
    class UWidgetAnimation* IntroAnim;                                                // 0x03E8 (size: 0x8)
    class UWidgetAnimation* ToggleCalibrationScreen;                                  // 0x03F0 (size: 0x8)
    class UWidgetAnimation* ToggleLoadList;                                           // 0x03F8 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncAccessibility;                              // 0x0400 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncAudio;                                      // 0x0408 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncConsoleDisplay;                             // 0x0410 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncDisplay;                                    // 0x0418 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncGamepadControls;                            // 0x0420 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncGameplay;                                   // 0x0428 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncGraphics;                                   // 0x0430 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncKeyboardControls;                           // 0x0438 (size: 0x8)
    class UAsyncWidgetSwitcher* AsyncMenuSwitcher;                                    // 0x0440 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncSaveLoad;                                   // 0x0448 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncUI;                                         // 0x0450 (size: 0x8)
    class UUI_BP_FG_CategoryNavBar_C* categoryNavBar;                                 // 0x0458 (size: 0x8)
    class UCanvasPanel* ConfirmGraphicsChangesPopup;                                  // 0x0460 (size: 0x8)
    class UButton* ConfirmPopupClickable;                                             // 0x0468 (size: 0x8)
    class UImage* ConfirmScreenFade;                                                  // 0x0470 (size: 0x8)
    class UPhoenixTextBlock* GraphicsAcceptCountdownText;                             // 0x0478 (size: 0x8)
    class UBorder* LoadSaveResultPopup;                                               // 0x0480 (size: 0x8)
    class UPhoenixTextBlock* LoadSaveResultStr;                                       // 0x0488 (size: 0x8)
    class UUI_BP_Settings_Calibration_C* page_Calibration;                            // 0x0490 (size: 0x8)
    class UUI_BP_Settings_HDRCalibration_C* Page_HDRCalibration;                      // 0x0498 (size: 0x8)
    class UUI_BP_LoadMenu_C* page_LoadGame;                                           // 0x04A0 (size: 0x8)
    class UUI_BP_FG_DetailsPanelBack_C* panelBack;                                    // 0x04A8 (size: 0x8)
    class UPhoenixTextBlock* popupBody;                                               // 0x04B0 (size: 0x8)
    class UUI_BP_LegendItem_C* popupLegendItem_Accept;                                // 0x04B8 (size: 0x8)
    class UUI_BP_LegendItem_C* popupLegendItem_Cancel;                                // 0x04C0 (size: 0x8)
    class UPhoenixTextBlock* PopupTitle;                                              // 0x04C8 (size: 0x8)
    class UBorder* settingsBorder;                                                    // 0x04D0 (size: 0x8)
    class UImage* SettingsPageIcon;                                                   // 0x04D8 (size: 0x8)
    class UPhoenixTextBlock* settingsTitle;                                           // 0x04E0 (size: 0x8)
    class UUI_BP_SaveMenu_C* UI_BP_SaveMenu;                                          // 0x04E8 (size: 0x8)
    bool IsInLoadMenu;                                                                // 0x04F0 (size: 0x1)
    class UUserWidget* MainMenu;                                                      // 0x04F8 (size: 0x8)
    bool isInCalibration;                                                             // 0x0500 (size: 0x1)
    bool IsInHDRCalibration;                                                          // 0x0501 (size: 0x1)
    bool InAcceptGraphicsChangeMode;                                                  // 0x0502 (size: 0x1)
    float AcceptTimeRemaining;                                                        // 0x0504 (size: 0x4)
    bool RequiresConfirm;                                                             // 0x0508 (size: 0x1)
    bool HideSaveLoadPage;                                                            // 0x0509 (size: 0x1)
    float MinFOVOffset_Console;                                                       // 0x050C (size: 0x4)
    float MaxFOVOffset_Console;                                                       // 0x0510 (size: 0x4)
    float MinFOVOffset_PC;                                                            // 0x0514 (size: 0x4)
    float MaxFOVOffset_PC;                                                            // 0x0518 (size: 0x4)
    TArray<float> DynamicRanges;                                                      // 0x0520 (size: 0x10)
    FString CurrentPlatform;                                                          // 0x0530 (size: 0x10)
    bool InPageTransition;                                                            // 0x0540 (size: 0x1)
    bool IsLoadingSaveGame;                                                           // 0x0541 (size: 0x1)
    TArray<FString> MenuTitles;                                                       // 0x0548 (size: 0x10)
    TArray<FText> Categories;                                                         // 0x0558 (size: 0x10)
    bool IsInSaveMenu;                                                                // 0x0568 (size: 0x1)
    FDateTime LastSaveStartTime;                                                      // 0x0570 (size: 0x8)
    float MinActiveSaveBannerDuration;                                                // 0x0578 (size: 0x4)
    int32 CategoryIndexToGoAfterConfirm;                                              // 0x057C (size: 0x4)
    class ULegend* ParentLegend;                                                      // 0x0580 (size: 0x8)
    int32 HoveredNavBarIndex;                                                         // 0x0588 (size: 0x4)

    void GetAsyncWrapperRenderSize(FVector2D& RenderSize);
    void SetParentLegend(class ULegend* Legend);
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SettingsNeedExitConfirmed(FString& OutConfirmTitle, FString& OutConfirmDesc);
    void RequestExitFromTab(FString PopupTitle, FString PopupDesc);
    void IsOnKeyMappingTab(bool& IsOnKeyMappingTab, bool& HasUnboundActions);
    void InitLegend();
    void ChangeKeyboardControlTab();
    void Change Control Tab(int32 Direction, bool& Handled);
    void DismissConfirmationDialog(bool Accepted);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void SetMenuTitle(int32 PageIndex);
    void SetCurrentLegend(TArray<FLegendItemData>& CurrentPage);
    void IsOnPc(bool& IsOnPc);
    void ToggleSaveLoadPage(bool HideSaveLoad);
    void ToggleAcceptGraphicsChangeMode(bool NewAcceptMode, float Duration);
    void CategorySwitch(int32 NewIndex);
    void DisplaySaveGames();
    void OnShowCalibration();
    void OnShowLoadList();
    void BndEvt__AsyncSaveLoad_K2Node_ComponentBoundEvent_3_AsyncWrapperEvent__DelegateSignature(class UUserWidget* ChildObject);
    void SetParent(class UUserWidget* Parent);
    void OnSaveButtonClicked();
    void BndEvt__UI_BP_FG_SettingsScreen_AsyncConsoleDisplay_K2Node_ComponentBoundEvent_8_AsyncWrapperChildReadyEvent__DelegateSignature(class UUserWidget* ChildObject);
    void OnShowCalibration_Console();
    void OnShowHDRCalibration();
    void OnShowHDRCalibration_Console();
    void InEditorPostConstruct();
    void BndEvt__UI_BP_FG_SettingsScreen_AsyncAudio_K2Node_ComponentBoundEvent_10_AsyncWrapperChildReadyEvent__DelegateSignature(class UUserWidget* ChildObject);
    void OnRestartFromLastSaveFail();
    void Initialize();
    void Construct();
    void GoToPage(const TArray<FString>& DestinationStack);
    void PreConstruct(bool IsDesignTime);
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void BndEvt__KeepFocusOnMe_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature();
    void ShowLoadSaveResultPopup(FString ResultMessage, float Duration);
    void BndEvt__page_LoadGame_K2Node_ComponentBoundEvent_2_OnLoadSave__DelegateSignature(FString Filename, int32 CharacterID);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnShowConfirmDialog(float Duration);
    void BndEvt__UI_BP_FG_SettingsScreen_categoryNavBar_K2Node_ComponentBoundEvent_3_ChangedCategory__DelegateSignature(int32 NewCategoryIndex);
    void OnLegendItemHoldEnd(class ULegendItem* LegendItem, bool HoldWasCompleted);
    void BndEvt__UI_BP_FG_SettingsScreen_UI_BP_SaveMenu_K2Node_ComponentBoundEvent_6_StartStopDelete__DelegateSignature(bool Start, int32 LegendIndex);
    void BndEvt__UI_BP_FG_SettingsScreen_UI_BP_SaveMenu_K2Node_ComponentBoundEvent_1_StartStopOverwrite__DelegateSignature(bool Start, int32 LegendIndex);
    void BndEvt__UI_BP_FG_SettingsScreen_UI_BP_SaveMenu_K2Node_ComponentBoundEvent_0_OnGameSaved__DelegateSignature();
    void BndEvt__UI_BP_FG_SettingsScreen_UI_BP_SaveMenu_K2Node_ComponentBoundEvent_4_OnSaveStarted__DelegateSignature();
    void BndEvt__UI_BP_FG_SettingsScreen_UI_BP_SaveMenu_K2Node_ComponentBoundEvent_5_OnSaveFailed__DelegateSignature();
    void BndEvt__AsyncDisplaySettings_K2Node_ComponentBoundEvent_0_AsyncWrapperChildReadyEvent__DelegateSignature(class UUserWidget* ChildObject);
    void ConfirmPageUp();
    void ConfirmPageDown();
    void ConfirmBackOut();
    void ExitPopupDismissed(class UPopupScreen* Popup, int32 ResultIndex);
    void LeaveFromPage();
    void ActiveWidgetDisplayable(class UUserWidget* ActiveWidget);
    void OnIntroEnded(const int32 IntroType);
    void BlueprintFocusAcquired();
    void BndEvt__UI_BP_FG_SettingsScreen_categoryNavBar_K2Node_ComponentBoundEvent_8_HoveredCategory__DelegateSignature(int32 ButtonIndex, class UIconButtonWidget* CategoryButton);
    void LoadSaveGameFailed(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_FG_SettingsScreen(int32 EntryPoint);
}; // Size: 0x58C

#endif
