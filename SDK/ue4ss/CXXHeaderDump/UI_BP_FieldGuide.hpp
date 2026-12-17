#ifndef UE4SS_SDK_UI_BP_FieldGuide_HPP
#define UE4SS_SDK_UI_BP_FieldGuide_HPP

class UUI_BP_FieldGuide_C : public UFieldGuideMenu
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0378 (size: 0x8)
    class UWidgetAnimation* fadeScrim;                                                // 0x0380 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* Async_FG_Actions;                                // 0x0388 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* Async_FG_Collections;                            // 0x0390 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* Async_FG_Gear;                                   // 0x0398 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* Async_FG_Inventory;                              // 0x03A0 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* Async_FG_Map;                                    // 0x03A8 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* Async_FG_OwlMail;                                // 0x03B0 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* Async_FG_Quests;                                 // 0x03B8 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* Async_FG_Settings;                               // 0x03C0 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* Async_FG_Talents;                                // 0x03C8 (size: 0x8)
    class UImage* backgroundDim;                                                      // 0x03D0 (size: 0x8)
    class UImage* backgroundHide;                                                     // 0x03D8 (size: 0x8)
    class UUI_BP_NavBarButton_C* btn_Actions;                                         // 0x03E0 (size: 0x8)
    class UUI_BP_NavBarButton_C* btn_Character;                                       // 0x03E8 (size: 0x8)
    class UUI_BP_NavBarButton_C* btn_Collections;                                     // 0x03F0 (size: 0x8)
    class UUI_BP_NavBarButton_C* btn_Inventory;                                       // 0x03F8 (size: 0x8)
    class UUI_BP_NavBarButton_C* btn_Mail;                                            // 0x0400 (size: 0x8)
    class UUI_BP_NavBarButton_C* btn_Map;                                             // 0x0408 (size: 0x8)
    class UUI_BP_NavBarButton_C* btn_Missions;                                        // 0x0410 (size: 0x8)
    class UUI_BP_NavBarButton_C* btn_Settings;                                        // 0x0418 (size: 0x8)
    class UUI_BP_NavBarButton_C* btn_Talents;                                         // 0x0420 (size: 0x8)
    class UUI_BP_FG_Index_C* FG_IndexPage;                                            // 0x0428 (size: 0x8)
    class UButton* HiddenButtonForHoverEvents;                                        // 0x0430 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Screen_C* Legend;                                  // 0x0438 (size: 0x8)
    class UAsyncWidgetSwitcher* MenuWidgetSwitcher;                                   // 0x0440 (size: 0x8)
    class UCanvasPanel* navBar;                                                       // 0x0448 (size: 0x8)
    class UHorizontalBox* NavBarContainer;                                            // 0x0450 (size: 0x8)
    class UButton* NavBarLeftButton;                                                  // 0x0458 (size: 0x8)
    class UButton* NavBarRightButton;                                                 // 0x0460 (size: 0x8)
    bool HiddenButtonHovered;                                                         // 0x0468 (size: 0x1)
    TMap<UUI_BP_NavBarButton_C*, UUI_BP_AsyncLoadWrapper_C*> NavBarToMenuMap;         // 0x0470 (size: 0x50)
    class UUI_BP_NavBarButton_C* SelectedNavBarButton;                                // 0x04C0 (size: 0x8)
    float DisplayPageDelay;                                                           // 0x04C8 (size: 0x4)
    TMap<FString, UUI_BP_AsyncLoadWrapper_C*> PageNameToMenuMap;                      // 0x04D0 (size: 0x50)
    bool LockedToPage;                                                                // 0x0520 (size: 0x1)
    TArray<FString> DestPagePath;                                                     // 0x0528 (size: 0x10)
    TMap<UUI_BP_AsyncLoadWrapper_C*, FString> MenuToPageNameMap;                      // 0x0538 (size: 0x50)
    class UUI_BP_AsyncLoadWrapper_C* NewPage;                                         // 0x0588 (size: 0x8)
    bool isScrimShowing;                                                              // 0x0590 (size: 0x1)
    TMap<UUI_BP_AsyncLoadWrapper_C*, EPauseMenuPage> MenuToEnumMap;                   // 0x0598 (size: 0x50)
    bool InMenuTransition;                                                            // 0x05E8 (size: 0x1)
    int32 CurrentTabIndex;                                                            // 0x05EC (size: 0x4)
    TArray<ENotificationCategory> NotificationCategories;                             // 0x05F0 (size: 0x10)
    bool InMapTransition;                                                             // 0x0600 (size: 0x1)

    void IsPhotoModeAllowed(bool& bIsPhotoModeAllowed);
    void CreateFirstLegendArray(TArray<FLegendItemData>& OutLegendArray);
    void TerminateLingeringTutorials();
    void DoesTutorialPreventExitingPauseMenu(bool& Prevented);
    void DoesTutorialPreventBackingOut(bool& Prevented);
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void GetPageIndex(class UWidget* PageWidget, int32& Index);
    void IsInspectableShown(bool& IsShown);
    void HandleNavigateNavBarRight();
    void HandleNavigateNavBarLeft();
    void IsGraphicsChangeConfirmPopupShown(bool& IsShown);
    void HandleHotkeyPressedForNavButton(class UUI_BP_NavBarButton_C* NavBarButton);
    void ConditionallyHandleSettingsConfirm(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent, bool& Handled);
    void ShouldSkipPage(class UUI_BP_AsyncLoadWrapper_C* MenuPage, bool& ShouldSkip);
    void HandleDisabledTabs();
    void HandleNewTabRequested(EPauseMenuPage NewPage, TArray<FString>& DestPath);
    void HideBackgroundScrim();
    void ShowBackgroundScrim();
    void Close Field Guide Requested();
    void ExitMenuRequestedDelegate();
    void StartNewPage();
    void PageOutroFinished(class UPhoenixUserWidget* PhoenixUserWidget, int32 IntParam);
    void OutroFinishedWhenLockedToPage(class UPhoenixUserWidget* PhoenixUserWidget, int32 IntParam);
    void CanExit(bool& CanExit);
    void HandleBackup();
    void ExitPauseMenu(bool SkipFade, TEnumAsByte<EFieldGuideExitReasons> ExitReason);
    void SetLockedToPage(bool Locked);
    void GenerateNavLookupMaps();
    void FieldGuide_StartOnPage(FString pageName);
    void FindNavButtonFromMenu(class UAsyncLoadWrapper* Menu, class UUI_BP_NavBarButton_C*& Button);
    void UpdateNavBar(class UUI_BP_NavBarButton_C* Button);
    void NextPage(int32 CurrentIndex);
    void PrevPage(int32 CurrentIndex);
    void HandleNavBarClicked(class UUI_BP_NavBarButton_C* NavBarButton, bool& Handled);
    void ChangeActivePage(class UUI_BP_AsyncLoadWrapper_C* NewPage);
    void StartStopLegendFill(int32 LegendIndex, bool ShouldStart);
    void LegendHoldComplete(class ULegendItem* LegendItem, bool HoldCompleted);
    void OnNewLegendRequested(const TArray<FLegendItemData>& NewLegend);
    void BindTabPageWidgetDelegates(class UAsyncLoadWrapper* AsyncWrapper);
    void SetLegend(TArray<FLegendItemData>& NewLegendData);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void BndEvt__UI_BP_FieldGuide_btn_Inventory_K2Node_ComponentBoundEvent_0_OnHoveredEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Inventory_K2Node_ComponentBoundEvent_1_OnClickedEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Inventory_K2Node_ComponentBoundEvent_2_OnUnhoveredEventDispatcher__DelegateSignature();
    void BndEvt__UI_BP_FieldGuide_btn_Character_K2Node_ComponentBoundEvent_3_OnHoveredEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Character_K2Node_ComponentBoundEvent_4_OnClickedEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Character_K2Node_ComponentBoundEvent_5_OnUnhoveredEventDispatcher__DelegateSignature();
    void BndEvt__UI_BP_FieldGuide_btn_Talents_K2Node_ComponentBoundEvent_6_OnHoveredEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Talents_K2Node_ComponentBoundEvent_7_OnClickedEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Talents_K2Node_ComponentBoundEvent_8_OnUnhoveredEventDispatcher__DelegateSignature();
    void BndEvt__UI_BP_FieldGuide_btn_Missions_K2Node_ComponentBoundEvent_9_OnHoveredEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Missions_K2Node_ComponentBoundEvent_10_OnClickedEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Missions_K2Node_ComponentBoundEvent_11_OnUnhoveredEventDispatcher__DelegateSignature();
    void BndEvt__UI_BP_FieldGuide_btn_Map_K2Node_ComponentBoundEvent_12_OnHoveredEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Map_K2Node_ComponentBoundEvent_13_OnClickedEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Map_K2Node_ComponentBoundEvent_14_OnUnhoveredEventDispatcher__DelegateSignature();
    void BndEvt__UI_BP_FieldGuide_btn_Mail_K2Node_ComponentBoundEvent_15_OnHoveredEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Mail_K2Node_ComponentBoundEvent_16_OnClickedEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Mail_K2Node_ComponentBoundEvent_17_OnUnhoveredEventDispatcher__DelegateSignature();
    void BndEvt__UI_BP_FieldGuide_btn_Compendium_K2Node_ComponentBoundEvent_18_OnHoveredEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Compendium_K2Node_ComponentBoundEvent_19_OnClickedEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Compendium_K2Node_ComponentBoundEvent_20_OnUnhoveredEventDispatcher__DelegateSignature();
    void BndEvt__UI_BP_FieldGuide_btn_Settings_K2Node_ComponentBoundEvent_21_OnHoveredEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Settings_K2Node_ComponentBoundEvent_22_OnClickedEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Settings_K2Node_ComponentBoundEvent_23_OnUnhoveredEventDispatcher__DelegateSignature();
    void BndEvt__UI_BP_FieldGuide_btn_Actions_K2Node_ComponentBoundEvent_24_OnHoveredEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Actions_K2Node_ComponentBoundEvent_25_OnClickedEventDispatcher__DelegateSignature(class UUI_BP_NavBarButton_C* Me);
    void BndEvt__UI_BP_FieldGuide_btn_Actions_K2Node_ComponentBoundEvent_26_OnUnhoveredEventDispatcher__DelegateSignature();
    void Construct();
    void BndEvt__Async_FG_Index_K2Node_ComponentBoundEvent_10_GearScreenSelected__DelegateSignature();
    void BndEvt__Async_FG_Index_K2Node_ComponentBoundEvent_11_InventoryScreenSelected__DelegateSignature();
    void BndEvt__Async_FG_Index_K2Node_ComponentBoundEvent_12_TalentsScreenSelected__DelegateSignature();
    void BndEvt__Async_FG_Index_K2Node_ComponentBoundEvent_13_SettingsScreenSelected__DelegateSignature();
    void BndEvt__Async_FG_Index_K2Node_ComponentBoundEvent_14_MapScreenSelected__DelegateSignature();
    void BndEvt__Async_FG_Index_K2Node_ComponentBoundEvent_15_CollectionsScreenSelected__DelegateSignature();
    void BndEvt__Async_FG_Index_K2Node_ComponentBoundEvent_16_OwlMailScreenSelected__DelegateSignature();
    void BndEvt__Async_FG_Index_K2Node_ComponentBoundEvent_17_QuestsScreenSelected__DelegateSignature();
    void BndEvt__Async_FG_Index_K2Node_ComponentBoundEvent_18_ActionsScreenSelected__DelegateSignature();
    void BndEvt__UI_BP_FieldGuide_Async_FG_Gear_K2Node_ComponentBoundEvent_0_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_FieldGuide_Async_FG_Inventory_K2Node_ComponentBoundEvent_1_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_FieldGuide_MenuWidgetSwitcher_K2Node_ComponentBoundEvent_2_WidgetActiveEvent__DelegateSignature(class UUserWidget* ActiveWidget);
    void BndEvt__UI_BP_FieldGuide_HiddenButtonForHoverEvents_K2Node_ComponentBoundEvent_3_OnButtonHoverEvent__DelegateSignature();
    void BndEvt__UI_BP_FieldGuide_HiddenButtonForHoverEvents_K2Node_ComponentBoundEvent_4_OnButtonHoverEvent__DelegateSignature();
    void DelayShowingIndex(const class UObject* Caller);
    void DelayLeavingMapDir(const class UObject* Caller, int32 int);
    void ClosePauseMenu(const class UObject* Caller, int32 int);
    void BndEvt__UI_BP_FieldGuide_Async_FG_Quests_K2Node_ComponentBoundEvent_5_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_FieldGuide_Async_FG_Talents_K2Node_ComponentBoundEvent_8_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void DelayLeavingFieldGuide(const class UObject* Caller);
    void UpdateMenuLegend(const TArray<FLegendItemData>& NewData);
    void BndEvt__UI_BP_FieldGuide_Async_FG_Actions_K2Node_ComponentBoundEvent_5_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_FieldGuide_Async_FG_Collections_K2Node_ComponentBoundEvent_7_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_FieldGuide_Async_FG_Map_K2Node_ComponentBoundEvent_9_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_FieldGuide_Async_FG_OwlMail_K2Node_ComponentBoundEvent_19_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_FieldGuide_Async_FG_Settings_K2Node_ComponentBoundEvent_20_AsyncWrapperClassLoadEvent__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void BndEvt__UI_BP_FieldGuide_NavBarLeftButton_K2Node_ComponentBoundEvent_21_OnButtonClickedEvent__DelegateSignature();
    void BndEvt__UI_BP_FieldGuide_NavBarRightButton_K2Node_ComponentBoundEvent_22_OnButtonClickedEvent__DelegateSignature();
    void ShowHDRActor(const class UObject* Caller);
    void HideHDRActor(const class UObject* Caller);
    void BndEvt__UI_BP_FieldGuide_FG_IndexPage_K2Node_ComponentBoundEvent_23_NewButtonLegendRequested__DelegateSignature(const TArray<FLegendItemData>& NewLegend);
    void BndEvt__UI_BP_FieldGuide_FG_IndexPage_K2Node_ComponentBoundEvent_24_MenuReadLegendRequested__DelegateSignature();
    void MenuReadLegend();
    void ChangeMenuPage(EUMGInputAction MenuPage);
    void ShowFieldGuideBackground(const class UObject* Caller);
    void MapReady(const class UObject* Caller);
    void ExecuteUbergraph_UI_BP_FieldGuide(int32 EntryPoint);
}; // Size: 0x601

#endif
