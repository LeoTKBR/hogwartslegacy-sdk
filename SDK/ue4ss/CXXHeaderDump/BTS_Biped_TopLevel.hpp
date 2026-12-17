#ifndef UE4SS_SDK_BTS_Biped_TopLevel_HPP
#define UE4SS_SDK_BTS_Biped_TopLevel_HPP

class UBTS_Biped_TopLevel_C : public UBTService_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00F8 (size: 0x8)
    FTimerHandle SprintTimerHandle;                                                   // 0x0100 (size: 0x8)
    bool TimeDilated;                                                                 // 0x0108 (size: 0x1)
    class UAblAbilityContext* AdditiveAbilityContext;                                 // 0x0110 (size: 0x8)
    bool AnimDebugOn;                                                                 // 0x0118 (size: 0x1)
    int32 ReactionIndex;                                                              // 0x011C (size: 0x4)
    TSubclassOf<class UAblAbility> DebugReactionAbility;                              // 0x0120 (size: 0x8)
    int32 SpellSlot;                                                                  // 0x0128 (size: 0x4)
    TEnumAsByte<EBTCustomActionType::Type> BTActionType;                              // 0x012C (size: 0x1)
    FTimerHandle LockOnTimerHandle;                                                   // 0x0130 (size: 0x8)
    FTimerHandle FullBodyWandCastTimerHandle;                                         // 0x0138 (size: 0x8)
    FTimerHandle SpellButtonTimerHandle;                                              // 0x0140 (size: 0x8)
    bool UsingInventoryItem;                                                          // 0x0148 (size: 0x1)
    class AActor* InteractSenseTarget;                                                // 0x0150 (size: 0x8)
    class AActor* InteractActor;                                                      // 0x0158 (size: 0x8)
    FVariantMapHandle FullBodyCastVariantHandle;                                      // 0x0160 (size: 0x4)
    bool StealthMode;                                                                 // 0x0164 (size: 0x1)
    bool FinisherInitiated;                                                           // 0x0165 (size: 0x1)
    float DodgeCoolDownTime;                                                          // 0x0168 (size: 0x4)
    FTimerHandle ProximityTimerHandle;                                                // 0x0170 (size: 0x8)
    bool FaceShiftButtonHeld;                                                         // 0x0178 (size: 0x1)
    bool AltModifierPressed;                                                          // 0x0179 (size: 0x1)
    bool CogTargetDebugDraw;                                                          // 0x017A (size: 0x1)
    bool CancelQueuedStupefy;                                                         // 0x017B (size: 0x1)
    FString CurrentHealthItem;                                                        // 0x0180 (size: 0x10)
    float TimeDeadBeforeDialog;                                                       // 0x0190 (size: 0x4)
    bool SoftLanding;                                                                 // 0x0194 (size: 0x1)
    bool MedLanding;                                                                  // 0x0195 (size: 0x1)
    bool FaceTarget;                                                                  // 0x0196 (size: 0x1)
    bool IsMoving;                                                                    // 0x0197 (size: 0x1)
    bool isSprinting;                                                                 // 0x0198 (size: 0x1)
    TEnumAsByte<ELandingType::Type> LandingType;                                      // 0x0199 (size: 0x1)
    FTimerHandle ActivateActionsOnHUDTimerHandle;                                     // 0x01A0 (size: 0x8)
    bool HUDActionsShown;                                                             // 0x01A8 (size: 0x1)
    bool MoveStickPressed;                                                            // 0x01A9 (size: 0x1)
    bool ShouldSprintOnStartMoving;                                                   // 0x01AA (size: 0x1)
    FTimerHandle ShouldSprintOnStartMovingTimerHandle;                                // 0x01B0 (size: 0x8)
    float DelayBeforeActionHud;                                                       // 0x01B8 (size: 0x4)
    int32 LoadOutSlot;                                                                // 0x01BC (size: 0x4)
    bool RagdollCriteriaMet;                                                          // 0x01C0 (size: 0x1)
    FTimerHandle CastFailedTimerHandle;                                               // 0x01C8 (size: 0x8)
    TEnumAsByte<EBTCustomActionType::Type> actionType;                                // 0x01D0 (size: 0x1)
    float InjuryHeight;                                                               // 0x01D4 (size: 0x4)
    float DeathHeight;                                                                // 0x01D8 (size: 0x4)
    float LastTwitchSpellCastAtTime;                                                  // 0x01DC (size: 0x4)
    FString TakedownTutorialString;                                                   // 0x01E0 (size: 0x10)
    int32 SpellTestIndex;                                                             // 0x01F0 (size: 0x4)
    int32 SpellTestSlot;                                                              // 0x01F4 (size: 0x4)
    class AActor* SpellTestSpawnedActor;                                              // 0x01F8 (size: 0x8)
    TArray<FString> ItemNameArray;                                                    // 0x0200 (size: 0x10)
    TArray<FString> SpellNameArray;                                                   // 0x0210 (size: 0x10)
    FTimerHandle ItemMenuTimerHandle;                                                 // 0x0220 (size: 0x8)
    FTimerHandle DodgeTimerHandle;                                                    // 0x0228 (size: 0x8)
    FTimerHandle SprintStopTimerHandle;                                               // 0x0230 (size: 0x8)
    FTimerHandle WalkStopTimerHandle;                                                 // 0x0238 (size: 0x8)
    class UUI_BP_GadgetWheel_C* ItemWheelWidget;                                      // 0x0240 (size: 0x8)
    float FallHeightAdjust;                                                           // 0x0248 (size: 0x4)
    bool IsWalking;                                                                   // 0x024C (size: 0x1)
    int32 SpellWheelActiveSpellIndex;                                                 // 0x0250 (size: 0x4)
    FTimerHandle WalkStopTimerHandle_Idle;                                            // 0x0258 (size: 0x8)
    FTimerHandle FieldGuideTimerHandle;                                               // 0x0260 (size: 0x8)
    FTimerHandle OppugnoTimerHandle;                                                  // 0x0268 (size: 0x8)
    bool ItemMenuButtonHeld;                                                          // 0x0270 (size: 0x1)
    bool OppugnoButtonHeld;                                                           // 0x0271 (size: 0x1)
    bool InteractButtonPressed;                                                       // 0x0272 (size: 0x1)
    bool Stealing;                                                                    // 0x0273 (size: 0x1)
    bool InteractStarted;                                                             // 0x0274 (size: 0x1)
    bool InteractDebug;                                                               // 0x0275 (size: 0x1)
    bool StupefyButtonHeld;                                                           // 0x0276 (size: 0x1)
    bool LockOnButtonHeld;                                                            // 0x0277 (size: 0x1)
    bool SprintButtonHeld;                                                            // 0x0278 (size: 0x1)
    class ABP_StealthTakedownInteractActor_C* StealthInteractActor;                   // 0x0280 (size: 0x8)
    bool OppugnoSenseEnabled;                                                         // 0x0288 (size: 0x1)
    bool AimModeActive;                                                               // 0x0289 (size: 0x1)
    bool AimModeWasStartedInCombat;                                                   // 0x028A (size: 0x1)
    float LoadoutNextTimeout;                                                         // 0x028C (size: 0x4)
    TArray<FName> ItemPickupLocks;                                                    // 0x0290 (size: 0x10)
    float BroomcastTime;                                                              // 0x02A0 (size: 0x4)
    float BroomcastCooldownDuration;                                                  // 0x02A4 (size: 0x4)

    void SelectedLockedDiamond(int32 Current, int32 NEW);
    void IsItemWheelAvailable(bool& isAvailable);
    void SetNextLightWandCast(bool Casual);
    void FlushQueuedActions(class AActor* Owner);
    void EndAimMode();
    void StartAimMode();
    void SetOppugnoSenseEnabled(bool Enabled);
    void InHogwarts();
    void StealthInteractTargetSighted();
    void InteractDebugString(FString inString);
    void IsSimpleInteractObject(class AActor* Actor);
    void IsTwoHandChest(class AActor* Actor);
    void IsLootPickup(class AActor* Actor);
    void SetInteractTargetAllowed(bool Allowed);
    void CollectItem(FName ItemId, int32 ItemCount, class AActor* Actor);
    void ClearTrackedStudentBeacon(const class AActor* Actor);
    void HandleAnalyticsAndKnowledge(const class AActor* Actor);
    void PlayLootPickup();
    void Pickup(class UObject* PickupObject);
    void LootContainer(class AActor* LootTargetActor);
    void Looting(class AActor* Actor);
    void InteractCanceled();
    void Interact();
    void InteractInitiated();
    void CheckInteractTargetAllowed(class AActor* Actor);
    void OnInteractTargetLost(const class AActor* OldTarget);
    void OnInteractTargetChanged(const class AActor* NewTarget);
    void OnInteractTargetSighted(class AActor* Target);
    void CreateItemWheel();
    void CleanupItemWheel();
    void Handle Owl Mail Button();
    void GetSwimAbility(TEnumAsByte<EMovementMode> PrevMovementMode, UClass*& Ability);
    void AdjustSpellWheelIndex(int32 Direction);
    void PutOppugnoTargetInBlackboard();
    void Stick Click(bool OnlyOn, bool OnlyOff);
    void UpdateCameraLookAtHeadTrackingTarget();
    void Dodge(bool FakeDodge);
    void CheckForSpellDupes(bool& Allowed);
    void Teleported(class AAmbulatory_Character* InCharacter, FVector InAmountDisplaced, FRotator InAmoundRotated);
    void FireSimpleSpell();
    void DoFallDamage();
    void HandleLedgeDetected_NoJump(class AActor* OwningActor);
    void HandleLedgeDetected(class AActor* OwningActor);
    void GetReactorTags(FGameplayTagContainer MunitionTags, FGameplayTagContainer& ReactorTags);
    void GotoTargetFactSheet();
    void CastFinisher(int32 FinisherIndex);
    void StopSprint();
    void StartSprint(TEnumAsByte<ESpeedModifierType::Type> SpeedModType);
    void GetButtonQueueTimer(FName KeyName, float& Value);
    void SetButtonQueueTimer(FName NewParam, float Value);
    void SetButtonKeyValue(FName KeyName, bool Value);
    void GetButtonKeyValue(const FName& KeyName, bool& Pressed);
    void CompleteTwitchSpell(int32 SpellIndex);
    void DeselectTwitchSpell();
    void CastTwitchSpell(int32 SpellIndex);
    void HealthChanged(class AActor* Actor, float HealthChange, bool IndicateHUD);
    void AdditiveReaction(class AActor* ReactingActor, UClass* InAblAbilitClass, class AActor* InInstigator, FVector ImpactDirection);
    void StoreImpactValuesOnBlackboard(TSubclassOf<class UAblAbility> AbilityClass, class AActor* ImpactInstigator, FVector TraceDirection, FVector ImpactPoint, FVector ImpactNormal, class AActor* HitActor, FName HitBoneName);
    void CustActionEvt_LandFromJump_K2Node_BTCustomActionEvent_58(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_LandFromFalling_K2Node_BTCustomActionEvent_57(FVariantMapHandle VariantMapHandle);
    void InpActEvt_AimModeButton_K2Node_CustomInputActionEvent_109(FVariantMapHandle VariantMapHandle);
    void InpActEvt_AimModeButton_K2Node_CustomInputActionEvent_108(FVariantMapHandle VariantMapHandle);
    void InpActEvt_AimModeButton_K2Node_CustomInputActionEvent_107(FVariantMapHandle VariantMapHandle);
    void GameLogicElementEvt_LockOnMode_K2Node_GameLogicBoolResultEvent_13(bool CachedResult);
    void CustActionEvt_CancelQueuedStupefy_K2Node_BTCustomActionEvent_56(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_StartAnimalGuide_K2Node_BTCustomActionEvent_55(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_CastFailedInCoolDown_K2Node_BTCustomActionEvent_54(FVariantMapHandle VariantMapHandle);
    void InpActEvt_HealthButton_K2Node_CustomInputActionEvent_106(FVariantMapHandle VariantMapHandle);
    void InpActEvt_CriticalFinisherButton_K2Node_CustomInputActionEvent_105(FVariantMapHandle VariantMapHandle);
    void InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_104(FVariantMapHandle VariantMapHandle);
    void InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_103(FVariantMapHandle VariantMapHandle);
    void InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_102(FVariantMapHandle VariantMapHandle);
    void InpActEvt_StupefyButton_Quick_K2Node_CustomInputActionEvent_101(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SpellButton_Top_K2Node_CustomInputActionEvent_100(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SpellButton_Top_K2Node_CustomInputActionEvent_99(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SpellButton_Top_K2Node_CustomInputActionEvent_98(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SpellButton_Right_K2Node_CustomInputActionEvent_97(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SpellButton_Right_K2Node_CustomInputActionEvent_96(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SpellButton_Right_K2Node_CustomInputActionEvent_95(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SpellButton_Bottom_K2Node_CustomInputActionEvent_94(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SpellButton_Bottom_K2Node_CustomInputActionEvent_93(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SpellButton_Bottom_K2Node_CustomInputActionEvent_92(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SpellButton_Left_K2Node_CustomInputActionEvent_91(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SpellButton_Left_K2Node_CustomInputActionEvent_90(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SpellButton_Left_K2Node_CustomInputActionEvent_89(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SpellModifierButton_K2Node_CustomInputActionEvent_88(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SpellModifierButton_K2Node_CustomInputActionEvent_87(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SpellModifierButton_K2Node_CustomInputActionEvent_86(FVariantMapHandle VariantMapHandle);
    void InpActEvt_RevelioButton_K2Node_CustomInputActionEvent_85(FVariantMapHandle VariantMapHandle);
    void InpActEvt_NavigationButton_K2Node_CustomInputActionEvent_84(FVariantMapHandle VariantMapHandle);
    void InpActEvt_NavigationButton_K2Node_CustomInputActionEvent_83(FVariantMapHandle VariantMapHandle);
    void InpActEvt_NavigationButton_K2Node_CustomInputActionEvent_82(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SwapLoadoutButton_Bottom_K2Node_CustomInputActionEvent_81(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SwapLoadoutButton_Right_K2Node_CustomInputActionEvent_80(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SwapLoadoutButton_Top_K2Node_CustomInputActionEvent_79(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SwapLoadoutButton_Left_K2Node_CustomInputActionEvent_78(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_CastFailAnimStarted_K2Node_BTCustomActionEvent_53(FVariantMapHandle VariantMapHandle);
    void InpActEvt_OppugnoButton_K2Node_CustomInputActionEvent_77(FVariantMapHandle VariantMapHandle);
    void InpActEvt_OppugnoButton_K2Node_CustomInputActionEvent_76(FVariantMapHandle VariantMapHandle);
    void InpActEvt_StupefyExpelliarmusButton_K2Node_CustomInputActionEvent_75(FVariantMapHandle VariantMapHandle);
    void InpActEvt_StupefyExpelliarmusButton_K2Node_CustomInputActionEvent_74(FVariantMapHandle VariantMapHandle);
    void InpActEvt_StupefyExpelliarmusButton_K2Node_CustomInputActionEvent_73(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SpellTest_K2Node_BTCustomActionEvent_52(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ItemTest_K2Node_BTCustomActionEvent_51(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_72(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_71(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_70(FVariantMapHandle VariantMapHandle);
    void InpActEvt_RevelioButtonBroom_K2Node_CustomInputActionEvent_69(FVariantMapHandle VariantMapHandle);
    void GameLogicElementEvt_OppugnoAllowed_K2Node_GameLogicBoolResultEvent_12(bool CachedResult);
    void InpActEvt_MouseWheelCastSpell_K2Node_CustomInputActionEvent_68(FVariantMapHandle VariantMapHandle);
    void InpActEvt_MouseWheelCastSpell_K2Node_CustomInputActionEvent_67(FVariantMapHandle VariantMapHandle);
    void InpActEvt_MouseWheelCastSpell_K2Node_CustomInputActionEvent_66(FVariantMapHandle VariantMapHandle);
    void InpActEvt_MouseWheelNextSpell_K2Node_CustomInputActionEvent_65(FVariantMapHandle VariantMapHandle);
    void InpActEvt_MouseWheelPrevSpell_K2Node_CustomInputActionEvent_64(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ToggleWalkJogButton_Keyboard_K2Node_CustomInputActionEvent_63(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ToggleWalkJogButton_Keyboard_K2Node_CustomInputActionEvent_62(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ActionSelectionMenuButton_K2Node_CustomInputActionEvent_61(FVariantMapHandle VariantMapHandle);
    void InpActEvt_CriticalFinisherButton_K2Node_CustomInputActionEvent_60(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_59(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_58(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ItemMenuButton_K2Node_CustomInputActionEvent_57(FVariantMapHandle VariantMapHandle);
    void InpActEvt_OppugnoButton_K2Node_CustomInputActionEvent_56(FVariantMapHandle VariantMapHandle);
    void InpActEvt_OppugnoButton_K2Node_CustomInputActionEvent_55(FVariantMapHandle VariantMapHandle);
    void InpActEvt_OppugnoButton_K2Node_CustomInputActionEvent_54(FVariantMapHandle VariantMapHandle);
    void InpActEvt_CriticalFinisherButtonKeyboard_K2Node_CustomInputActionEvent_53(FVariantMapHandle VariantMapHandle);
    void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_52(FVariantMapHandle VariantMapHandle);
    void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_51(FVariantMapHandle VariantMapHandle);
    void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_50(FVariantMapHandle VariantMapHandle);
    void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_49(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_MountedInteract_K2Node_BTCustomActionEvent_50(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_MountedInteract_K2Node_BTCustomActionEvent_49(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_MountedInteract_K2Node_BTCustomActionEvent_48(FVariantMapHandle VariantMapHandle);
    void GameLogicElementEvt_UsingKeyboardInput_K2Node_GameLogicBoolResultEvent_11(bool CachedResult);
    void InpActEvt_AM_LoadoutNext_K2Node_CustomInputActionEvent_48(FVariantMapHandle VariantMapHandle);
    void InpActEvt_AM_LoadoutPrevious_K2Node_CustomInputActionEvent_47(FVariantMapHandle VariantMapHandle);
    void InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_46(FVariantMapHandle VariantMapHandle);
    void InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_45(FVariantMapHandle VariantMapHandle);
    void InpActEvt_StupefyButton_K2Node_CustomInputActionEvent_44(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SlowMo_K2Node_CustomInputActionEvent_43(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SuperSlowMo_K2Node_CustomInputActionEvent_42(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireFinisherSpell_K2Node_BTCustomActionEvent_47(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_PlayerDied_K2Node_BTCustomActionEvent_46(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FocusOnHipsOn_K2Node_BTCustomActionEvent_45(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FocusOnHipsOff_K2Node_BTCustomActionEvent_44(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ToggleAbleHUD_K2Node_CustomInputActionEvent_41(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UpdateAbleDebugTarget_K2Node_CustomInputActionEvent_40(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SpellButton_K2Node_BTCustomActionEvent_43(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SpellButton_K2Node_BTCustomActionEvent_42(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SpellButton_K2Node_BTCustomActionEvent_41(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireFullBodySpell_K2Node_BTCustomActionEvent_40(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireFullBodySpell_K2Node_BTCustomActionEvent_39(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FlourishWand_K2Node_BTCustomActionEvent_38(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FlourishWand_K2Node_BTCustomActionEvent_37(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Teleport_K2Node_BTCustomActionEvent_36(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_TriggerStumble_K2Node_BTCustomActionEvent_35(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_TriggerKnockDown_K2Node_BTCustomActionEvent_34(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_TriggerHitch_K2Node_BTCustomActionEvent_33(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ProtegoParry_K2Node_BTCustomActionEvent_32(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Conjuring_K2Node_BTCustomActionEvent_31(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Conjuring_K2Node_BTCustomActionEvent_30(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireAOESpell_K2Node_BTCustomActionEvent_29(FVariantMapHandle VariantMapHandle);
    void InpActEvt_DEBUG_CycleCognitionDebug_K2Node_CustomInputActionEvent_39(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_28(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_UseInventoryItem_K2Node_BTCustomActionEvent_27(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AnimagusForm_K2Node_BTCustomActionEvent_26(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_BeastCapture_K2Node_BTCustomActionEvent_25(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_UsePotionStation_K2Node_BTCustomActionEvent_24(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_4(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_3(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_2(FVariantMapHandle VariantMapHandle);
    void OnLoaded_78E5F47E4DA3EB293495B4AB0017E703(UClass* Loaded);
    void CustActionEvt_MunitionProximity_K2Node_BTCustomActionEvent_23(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_CastFailed_K2Node_BTCustomActionEvent_22(FVariantMapHandle VariantMapHandle);
    void InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_38(FVariantMapHandle VariantMapHandle);
    void InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_37(FVariantMapHandle VariantMapHandle);
    void InpActEvt_DEBUG_NumPadModifier_K2Node_CustomInputActionEvent_36(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_PlayerDiesIfNoCompanion_K2Node_BTCustomActionEvent_21(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_20(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_TriggerRagdoll_K2Node_BTCustomActionEvent_19(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AdditiveLean_K2Node_BTCustomActionEvent_18(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AdditiveLean_K2Node_BTCustomActionEvent_17(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_RespawnFromDeath_K2Node_BTCustomActionEvent_16(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SetInvulnerable_K2Node_BTCustomActionEvent_15(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ClearInvulnerable_K2Node_BTCustomActionEvent_14(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_EquipWand_K2Node_BTCustomActionEvent_13(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ProtegoReady_K2Node_BTCustomActionEvent_12(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ProtegoButton_K2Node_CustomInputActionEvent_35(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ProtegoButton_K2Node_CustomInputActionEvent_34(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ProtegoButton_K2Node_CustomInputActionEvent_33(FVariantMapHandle VariantMapHandle);
    void InpActEvt_JumpButton_K2Node_CustomInputActionEvent_32(FVariantMapHandle VariantMapHandle);
    void InpActEvt_JumpButton_K2Node_CustomInputActionEvent_31(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_EnterTotem_K2Node_BTCustomActionEvent_11(FVariantMapHandle VariantMapHandle);
    void GameLogicElementEvt_CollapseIntoRagdoll_Criteria_K2Node_GameLogicBoolResultEvent_10(bool CachedResult);
    void CustActionEvt_WorldShift_K2Node_BTCustomActionEvent_10(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_StartPuzzleMiniGame_K2Node_BTCustomActionEvent_9(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Landed_K2Node_BTCustomActionEvent_8(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ProtegoButton_K2Node_CustomInputActionEvent_30(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_TriggerStartled_K2Node_BTCustomActionEvent_7(FVariantMapHandle VariantMapHandle);
    void InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_29(FVariantMapHandle VariantMapHandle);
    void InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_28(FVariantMapHandle VariantMapHandle);
    void InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_27(FVariantMapHandle VariantMapHandle);
    void InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_26(FVariantMapHandle VariantMapHandle);
    void InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_25(FVariantMapHandle VariantMapHandle);
    void GameLogicElementEvt_strongCameraLookAtActive_K2Node_GameLogicBoolResultEvent_9(bool CachedResult);
    void InpActEvt_CreatureManagementButton_K2Node_CustomInputActionEvent_24(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_UseIdentificationStation_K2Node_BTCustomActionEvent_6(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGMapScreenToggle_K2Node_CustomInputActionEvent_23(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGCompendiumScreenToggle_K2Node_CustomInputActionEvent_22(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGQuestScreenToggle_K2Node_CustomInputActionEvent_21(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGChallengeScreenToggle_K2Node_CustomInputActionEvent_20(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGCharacterScreenToggle_K2Node_CustomInputActionEvent_19(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGInventoryScreenToggle_K2Node_CustomInputActionEvent_18(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGTalentsScreenToggle_K2Node_CustomInputActionEvent_17(FVariantMapHandle VariantMapHandle);
    void InpActEvt_LockOn_K2Node_CustomInputActionEvent_16(FVariantMapHandle VariantMapHandle);
    void InpActEvt_LockOn_K2Node_CustomInputActionEvent_15(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SprintButton_K2Node_CustomInputActionEvent_14(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SprintButton_K2Node_CustomInputActionEvent_13(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void GameLogicElementEvt_AimModeTimeDilation_K2Node_GameLogicBoolResultEvent_8(bool CachedResult);
    void InpActEvt_UMGPauseMenu_K2Node_CustomInputActionEvent_12(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGPauseMenu_K2Node_CustomInputActionEvent_11(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGPauseMenu_K2Node_CustomInputActionEvent_10(FVariantMapHandle VariantMapHandle);
    void InpActEvt_StealthTakedownButton_K2Node_CustomInputActionEvent_9(FVariantMapHandle VariantMapHandle);
    void InpActEvt_StealthTakedownButton_K2Node_CustomInputActionEvent_8(FVariantMapHandle VariantMapHandle);
    void GameLogicElementEvt_LootPickup_K2Node_GameLogicBoolResultEvent_7(bool CachedResult);
    void GameLogicElementEvt_InteractDefault_K2Node_GameLogicBoolResultEvent_6(bool CachedResult);
    void CustActionEvt_GoToPuzzleMiniGame_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_GoToStealNode_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_MountMineCart_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_DeathlyHallowsAction_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void GameLogicElementEvt_InteractOpenChest_K2Node_GameLogicBoolResultEvent_5(bool CachedResult);
    void GameLogicElementEvt_SimpleInteractObject_K2Node_GameLogicBoolResultEvent_4(bool CachedResult);
    void GameLogicElementEvt_StealthAttack_K2Node_GameLogicBoolResultEvent_3(bool CachedResult);
    void InpActEvt_UMGOwlMailScreenToggle_K2Node_CustomInputActionEvent_7(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_CancelCurrentSpell_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGSettingsScreenToggle_K2Node_CustomInputActionEvent_6(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SprintButton_K2Node_CustomInputActionEvent_5(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SprintButton_K2Node_CustomInputActionEvent_4(FVariantMapHandle VariantMapHandle);
    void InpActEvt_SprintButton_K2Node_CustomInputActionEvent_3(FVariantMapHandle VariantMapHandle);
    void InpActEvt_LockOn_K2Node_CustomInputActionEvent_2(FVariantMapHandle VariantMapHandle);
    void InpActEvt_LockOn_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_LockOn_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void GameLogicElementEvt_NoInteractDueToCombat_K2Node_GameLogicBoolResultEvent_2(bool CachedResult);
    void GameLogicElementEvt_hasInteractTarget_K2Node_GameLogicBoolResultEvent_1(bool CachedResult);
    void GameLogicElementEvt_CasualCast_K2Node_GameLogicBoolResultEvent_0(bool CachedResult);
    void CustActionEvt_ReactionRagdollLanded_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void StupefyTimerExpired();
    void CastFailedTimerExpired();
    void StupefyExpelliarmusTimerExpired();
    void ItemMenuTimerExpired();
    void CloseWheel();
    void RevelioMountTriggered();
    void ActivateActionsOnHUD();
    void OppugnoTimerExpired();
    void ResetWalkToggle_Idle();
    void ServiceBegin(const class AActor* OwnerActor);
    void ServiceEnd(const class AActor* OwnerActor);
    void EnterFloo(const class UObject* Caller);
    void GoToBed(const class UObject* Caller);
    void SpreadFeed(const class UObject* Caller);
    void AdditiveReactionComplete(const class UObject* Caller);
    void PutDownCarry(const class UObject* Caller);
    void CatchCarry(const class UObject* Caller);
    void DoPickup(const class UObject* Caller);
    void StationAbilityComplete(const class UObject* Caller);
    void OpenChest(const class UObject* Caller);
    void MunitionImpactDamage(const class UObject* Caller, const FMunitionImpactData& MunitionImpactData);
    void ForcedTalk(const class UObject* Caller, const FForcedConversation& FForcedConversation);
    void TSighted(class UAISense* Sense, const class AActor* Target);
    void DropCarry(const class UObject* Caller);
    void EnterStealthMode(const class UObject* Caller);
    void ExitStealthMode(const class UObject* Caller);
    void NearMissTimerExpired();
    void SurfaceTypeChanged(const class UObject* Caller, const FSurfaceTypeChanged& SurfaceTypeChanged);
    void NewHealthItemSelected(const class UObject* Caller, FString String);
    void FastTravelViaMapFinished(const class UObject* Caller);
    void PlayerCharacterDied(const class UObject* Caller);
    void PlayerTeleported(class AAmbulatory_Character* TeleportedCharacter, FVector AmountDisplaced, FRotator AmountRotated);
    void PlayerInputSoonToBeRemoved();
    void DodgeTimerExpired();
    void FastTravelViaCrimeSceneFinished(const class UObject* Caller);
    void OnMovementModeChanged(class ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode);
    void RevelioMount(const class UObject* Caller);
    void SprintStopTimerExpired();
    void CreatureMountComplete(const class UObject* Caller);
    void ResetKeyboardSprintWalkToggle(const class UObject* Caller);
    void FieldGuideTimerHandleExpired();
    void InteractTargetSighted(const class UObject* Caller);
    void InteractTargetChanged(const class UObject* Caller);
    void InteractTargetLost(const class UObject* Caller);
    void ResetShouldSprintOnStartMoving();
    void WalkStopTimerExpired();
    void DoPickupAnimation(const class UObject* Caller);
    void SprintTimerExpired();
    void LockOnTimerExpired();
    void FastTravelViaMissionFinished(const class UObject* Caller);
    void ResetLoadoutCacheValue(const class UObject* Caller, int32 int);
    void ExecuteUbergraph_BTS_Biped_TopLevel(int32 EntryPoint);
}; // Size: 0x2A8

#endif
