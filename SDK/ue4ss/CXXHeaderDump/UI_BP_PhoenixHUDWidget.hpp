#ifndef UE4SS_SDK_UI_BP_PhoenixHUDWidget_HPP
#define UE4SS_SDK_UI_BP_PhoenixHUDWidget_HPP

class UUI_BP_PhoenixHUDWidget_C : public UPhoenixHUDWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0310 (size: 0x8)
    class UWidgetAnimation* FadeHUD;                                                  // 0x0318 (size: 0x8)
    class UWidgetAnimation* BreakoutRingSuccess;                                      // 0x0320 (size: 0x8)
    class UWidgetAnimation* BreakoutRingFail;                                         // 0x0328 (size: 0x8)
    class UWidgetAnimation* SwapBreakoutButton;                                       // 0x0330 (size: 0x8)
    class UUI_BP_ActionDiamondRing_C* ActionRing;                                     // 0x0338 (size: 0x8)
    class UUI_BP_AncientMagicCollectionHUD_C* AncientMagicHud;                        // 0x0340 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncCompanionLevelNotification;                 // 0x0348 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncFastTravelUnlockedNotification;             // 0x0350 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncNotificationPanel;                          // 0x0358 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncReticule;                                   // 0x0360 (size: 0x8)
    class UUI_BP_AsyncLoadWrapper_C* AsyncSpecialItemNotification;                    // 0x0368 (size: 0x8)
    class UUI_BP_BeaconHUDPanel_C* BeaconHUDPanel;                                    // 0x0370 (size: 0x8)
    class UUI_BP_HUD_BossMeter_C* BossHealthMeter;                                    // 0x0378 (size: 0x8)
    class UUI_BP_ChallengeComplete_C* ChallengeCompleteNotification;                  // 0x0380 (size: 0x8)
    class UUI_BP_ChallengeHud_C* ChallengeHud;                                        // 0x0388 (size: 0x8)
    class UUI_BP_CombatBreakout_C* CombatBreakout;                                    // 0x0390 (size: 0x8)
    class UUI_BP_CombatParry_C* CombatParry;                                          // 0x0398 (size: 0x8)
    class UUI_BP_ComboHUD_C* ComboHud;                                                // 0x03A0 (size: 0x8)
    class UUI_BP_CreatureNurturingHUD_Socket_C* CreatureNurturingHUDSocket;           // 0x03A8 (size: 0x8)
    class UUI_BP_DamageIndicators_C* DamageIndicators;                                // 0x03B0 (size: 0x8)
    class UUI_BP_DuelTechniques_C* DuelTechniquesHUD;                                 // 0x03B8 (size: 0x8)
    class UUI_BP_FinisherMeter_C* FinisherMeter;                                      // 0x03C0 (size: 0x8)
    class UWidgetSwitcher* HealthBarSwitcher;                                         // 0x03C8 (size: 0x8)
    class UUI_BP_HUDHint_C* HintHud;                                                  // 0x03D0 (size: 0x8)
    class UUI_BP_LookAtWidget_C* LookAtWidget;                                        // 0x03D8 (size: 0x8)
    class UCanvasPanel* MapSettingsElements;                                          // 0x03E0 (size: 0x8)
    class UCanvasPanel* MeterSettingsElements;                                        // 0x03E8 (size: 0x8)
    class UInvalidationBox* MeterSettingsInvalidationBox;                             // 0x03F0 (size: 0x8)
    class UUI_BP_MiniMap_C* Minimap;                                                  // 0x03F8 (size: 0x8)
    class UUI_BP_MountHUD_C* MountHud;                                                // 0x0400 (size: 0x8)
    class UUI_BP_NoDismount_C* NoDismountAllowedIcon;                                 // 0x0408 (size: 0x8)
    class UCanvasPanel* NoTickWhenHidden;                                             // 0x0410 (size: 0x8)
    class UUI_BP_NPCHealthMeter_C* NPCHealthMeter;                                    // 0x0418 (size: 0x8)
    class UUI_BP_OutOfAreaNotification_C* OutOfArea;                                  // 0x0420 (size: 0x8)
    class UUI_BP_OwlMailNotification_C* OwlMailNotification;                          // 0x0428 (size: 0x8)
    class UUI_BP_ActionHUD_PC_C* PCActionRing;                                        // 0x0430 (size: 0x8)
    class UWidgetSwitcher* QuickActionsSwitcher;                                      // 0x0438 (size: 0x8)
    class UUI_BP_QuickHealthActions_C* QuickHealthActions;                            // 0x0440 (size: 0x8)
    class UCanvasPanel* Root;                                                         // 0x0448 (size: 0x8)
    class UUI_BP_SpecialChallengeNotification_C* SpecialChallengeNotification;        // 0x0450 (size: 0x8)
    class UCanvasPanel* SpellSettingsElements;                                        // 0x0458 (size: 0x8)
    class UInvalidationBox* SpellSettingsInvalidationBox;                             // 0x0460 (size: 0x8)
    class UUI_BP_TextNotificationPanel_C* TextNotificationPanel;                      // 0x0468 (size: 0x8)
    class UCanvasPanel* TickWhenHidden;                                               // 0x0470 (size: 0x8)
    class UUI_BP_BroomHUD_C* UI_BP_BroomHUD;                                          // 0x0478 (size: 0x8)
    class UUI_BP_BroomRaceHUD_C* UI_BP_BroomRaceHUD;                                  // 0x0480 (size: 0x8)
    class UUI_BP_ErrorMessage_C* UI_BP_ErrorMessage;                                  // 0x0488 (size: 0x8)
    class UUI_BP_MissionBanner_New_C* UI_BP_MissionBanner_New;                        // 0x0490 (size: 0x8)
    class UUI_BP_NoFlyHud_C* UI_BP_NoFlyHud;                                          // 0x0498 (size: 0x8)
    class UUI_BP_QuickItemHUD_C* UI_BP_QuickItemHUD;                                  // 0x04A0 (size: 0x8)
    class UUI_BP_SavingIcon_C* UI_BP_SavingIcon;                                      // 0x04A8 (size: 0x8)
    class UUI_BP_UnreadMailIcon_C* UI_BP_UnreadMailIcon;                              // 0x04B0 (size: 0x8)
    class UUI_BP_VaseCounter_C* UI_BP_VaseCounter;                                    // 0x04B8 (size: 0x8)
    class UUI_BP_Wanted_C* wanted;                                                    // 0x04C0 (size: 0x8)
    class UUI_BP_XPMeter_C* XpMeter;                                                  // 0x04C8 (size: 0x8)
    class AActor* TargetActor;                                                        // 0x04D0 (size: 0x8)
    bool HasTarget;                                                                   // 0x04D8 (size: 0x1)
    int32 Count;                                                                      // 0x04DC (size: 0x4)
    FString Breakout_ButtonString;                                                    // 0x04E0 (size: 0x10)
    int32 Breakout_String_randomINT;                                                  // 0x04F0 (size: 0x4)
    bool BreakoutComplete;                                                            // 0x04F4 (size: 0x1)
    bool RandomBreakout;                                                              // 0x04F5 (size: 0x1)
    TArray<FHermesBPDelegateHandle> HermesBindings;                                   // 0x04F8 (size: 0x10)
    FString ConjurationCategory;                                                      // 0x0508 (size: 0x10)
    EUIHealthBarType HealthBarType;                                                   // 0x0518 (size: 0x1)
    class UUI_BP_BroomRaceHUD_C* UI BP Broom Race HUD;                                // 0x0520 (size: 0x8)
    EUIHealthBarType PreviousHealthBarType;                                           // 0x0528 (size: 0x1)

    void GetAsyncWrapperRenderSize(FVector2D& RenderSize);
    void GameDifficultyChanged(EDifficulty NewDifficulty);
    void TranslateBreakout();
    void AddBeaconToHUD(class UHUDCompassIcon* Beacon, class UCanvasPanelSlot*& BeaconSlot);
    void GetMissionBanner();
    void UpdateQuickActionsHUD();
    void HasUnreadMailNotification(bool& bUnreadMail);
    void SetVisibilityPerWidget(bool ShouldShow);
    void AdjustHUDDisplayForDemoBuilds();
    void HandleSetElementVisibility(FString ElementName, ESlateVisibility Visibility, class UObject* Provider);
    void MakeBeaconIcon(FString IconName);
    void LayoutLoaded();
    void DisplayAutoSave();
    void GameLogicElementEvt_BreakoutBottom_K2Node_GameLogicBoolResultEvent_3(bool CachedResult);
    void GameLogicElementEvt_BreakoutLeft_K2Node_GameLogicBoolResultEvent_2(bool CachedResult);
    void GameLogicElementEvt_BreakoutRight_K2Node_GameLogicBoolResultEvent_1(bool CachedResult);
    void GameLogicElementEvt_BreakoutTop_K2Node_GameLogicBoolResultEvent_0(bool CachedResult);
    void OnLoaded_34BC5BCD467F67EB9A5A9E95BA21BA69(UClass* Loaded);
    void Construct();
    void OnGameToBeSaved();
    void OnShowEnemyInfo(bool Show);
    void OnSetEnemyData(const FName& Name, float pct);
    void ExperienceChangedBP(FExperienceChange ExperienceChangedData);
    void OnSetHUDVisibility();
    void OnAddTextTickerNotification(FString NotificationText);
    void ShowConjurationUI(bool Show, const int32 IntroType);
    void ShowTransformationUI(bool Show, const int32 IntroType);
    void Destruct();
    void ShowCreatureNurturingHUD(bool Show);
    void OnAddSpecialItemNotification(FString Name, FString IconName, int32 Count, FString UnlockMessage);
    void AncMag_Pickup(const class UObject* Caller, float float);
    void NurturingHUDSlideOutComplete();
    void SetHudElementVisibility(FString ElementName, ESlateVisibility NewVisibility, class UObject* Provider);
    void CreatureFirstTimeCapture(const class UObject* Caller, int32 int);
    void OnAddCompanionLevelUpNotification(FString CompanionName);
    void HideMountHUD();
    void BndEvt__AsyncReticule_K2Node_ComponentBoundEvent_0_AsyncWrapperLoadComplete__DelegateSignature(class UAsyncLoadWrapper* SelfReference);
    void ShowMountHUD(class UCreature_MountComponent* MountComponent, bool bIncludeCharge);
    void SetCurrentTargetActor(const class AActor* Target, bool ShowName, bool ShowHealth);
    void HideChallengeHUD(const class UObject* Caller);
    void AccessedTalentsPage(const class UObject* Caller);
    void SetAndShowHintMessage(FString HintKey, FTutorialLayoutData HintPositionData, const bool bIgnoreShowTutorialElementsFlag, const float MaxDuration);
    void ClearHintMessage();
    void ConjurationScreenLoaded(class UScreen* LoadedScreen);
    void TogglePersistentStepBanner(bool IsPersistent);
    void ShowBroomHUD(class AFlyingBroom* BroomActor);
    void HideBroomHUD();
    void SetConjurationCategory(const class UObject* Caller, FString String);
    void ShowNoFlyHUD(const FName& ErrorMessageKey);
    void HideNoFlyHUD();
    void SetGlobalHudVisibility(bool ShouldShow, bool AllowTicking, bool ShouldAnimate);
    void AnimateTrackingInfoWidget();
    void SyncSettingsVisibilities();
    void ShowChallengeHUD(const class UObject* Caller);
    void OnMailRecieved(FMailEntry Entry, int32 DisplayPriority);
    void ShowLookAtCallout(const class UObject* Caller, int32 int);
    void ReadActiveOwlMail();
    void ShowBroomRaceHUD();
    void HideBroomRaceHUD();
    void ShowOutOfAreaAlert(FName Message, float InitialTime);
    void HideOutOfAreaAlert();
    void UpdateOutOfAreaAlertTimer(float Time);
    void OnAddChallengeCompleteNotification(FName ChallengeID, FName ChallengeCategory, int32 CompletedLevel, int32 TotalLevels, int32 TotalInstancesForLevel);
    void OnAddCollectionKnownNotification(FName CollectionItemID, FName CollectionCategory);
    void OnAddCollectionObtainedNotification(FName CollectionItemID, FName CollectionCategory);
    void OnAddPickupNotification(FString Name, FString IconName, int32 Count, bool bSpecial, FName Variation);
    void OnAddChallengeUpdatedNotification(FName ChallengeID, FName ChallengeCategory, int32 CompletedAmt, int32 TotalRequired);
    void Initialize();
    void SetParent(class UUserWidget* Parent);
    void InEditorPostConstruct();
    void OnAddChallengeUnlockedNotification(FName ChallengeID, FName ChallengeCategory, int32 TotalRequired);
    void FadeOutNoTick();
    void FadeOutAllowTick();
    void RefreshButtonCallouts(const class UObject* Caller);
    void ToggleMissionDetailsHold(bool IsHeld);
    void ShowNotificationsHUD();
    void HideNotificationsHUD();
    void OnAddFastTravelUnlockedNotification(FString Name, FString IconName);
    void RemoveBeaconFromHUD(class UHUDCompassIcon* Beacon);
    void BndEvt__UI_BP_PhoenixHUDWidget_UI_BP_QuickItemHUD_K2Node_ComponentBoundEvent_1_OnFocusPotionApplied__DelegateSignature();
    void BndEvt__UI_BP_PhoenixHUDWidget_UI_BP_QuickItemHUD_K2Node_ComponentBoundEvent_2_OnFocusPotionExpired__DelegateSignature();
    void ExecuteUbergraph_UI_BP_PhoenixHUDWidget(int32 EntryPoint);
}; // Size: 0x529

#endif
