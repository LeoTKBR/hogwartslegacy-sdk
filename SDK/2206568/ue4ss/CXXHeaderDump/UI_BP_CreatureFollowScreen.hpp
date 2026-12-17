#ifndef UE4SS_SDK_UI_BP_CreatureFollowScreen_HPP
#define UE4SS_SDK_UI_BP_CreatureFollowScreen_HPP

class UUI_BP_CreatureFollowScreen_C : public UPhoenixUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0328 (size: 0x8)
    class UWidgetAnimation* Legend_OUT;                                               // 0x0330 (size: 0x8)
    class UWidgetAnimation* ShowErrorMessage;                                         // 0x0338 (size: 0x8)
    class UPhoenixTextBlock* CreatureNameText;                                        // 0x0340 (size: 0x8)
    class UUI_BP_CreatureStatusWidget_C* creatureStatusWidget;                        // 0x0348 (size: 0x8)
    class UPhoenixRichTextBlock* DPad_Left;                                           // 0x0350 (size: 0x8)
    class UPhoenixRichTextBlock* Dpad_Right;                                          // 0x0358 (size: 0x8)
    class UHorizontalBox* dpadSwitcher;                                               // 0x0360 (size: 0x8)
    class UPhoenixTextBlock* ErrorMessageText;                                        // 0x0368 (size: 0x8)
    class UUI_BP_Legend_Horizontal_Screen_C* ScreenLegend;                            // 0x0370 (size: 0x8)
    class AActor* Creature;                                                           // 0x0378 (size: 0x8)
    class UCreatureState* CreatureState;                                              // 0x0380 (size: 0x8)
    FUI_BP_CreatureFollowScreen_COnCreatureChanged OnCreatureChanged;                 // 0x0388 (size: 0x10)
    void OnCreatureChanged();
    float SpecialHoldRequiredDuration;                                                // 0x0398 (size: 0x4)
    bool RenamePopupIsOpen;                                                           // 0x039C (size: 0x1)
    bool IsScreenExitingToRenamePopup;                                                // 0x039D (size: 0x1)
    class UUI_BP_CreatureAbandonWidget_C* AbandonWidget;                              // 0x03A0 (size: 0x8)
    class ULegendItem* LegendItemHarvestReturn;                                       // 0x03A8 (size: 0x8)
    class ULegendItem* LegendItemRename;                                              // 0x03B0 (size: 0x8)
    class ULegendItem* LegendItemRelease;                                             // 0x03B8 (size: 0x8)
    class ULegendItem* LegendItemShowHide;                                            // 0x03C0 (size: 0x8)
    class ULegendItem* LegendItemBack;                                                // 0x03C8 (size: 0x8)
    class ULegendItem* LegendSummonCreature;                                          // 0x03D0 (size: 0x8)
    bool UIVisible;                                                                   // 0x03D8 (size: 0x1)
    bool IsScreenExitingFromCreatureReleased;                                         // 0x03D9 (size: 0x1)
    bool HidNurturingHUDSocket;                                                       // 0x03DA (size: 0x1)
    bool RenamePopupLoading;                                                          // 0x03DB (size: 0x1)
    TArray<FLegendItemData> LegendData;                                               // 0x03E0 (size: 0x10)
    int32 LegendIdx;                                                                  // 0x03F0 (size: 0x4)
    FUI_BP_CreatureFollowScreen_COnCreatureSummoned OnCreatureSummoned;               // 0x03F8 (size: 0x10)
    void OnCreatureSummoned();
    bool CreatureIsSummoned;                                                          // 0x0408 (size: 0x1)
    class UUI_BP_CreatureManagementScreen_C* ParentCreatureManagementScreen;          // 0x0410 (size: 0x8)

    void GetAsyncWrapperRenderSize(FVector2D& RenderSize);
    void GatherMenuReaderStrings(const int32 DepthLevel);
    void IsInAbandonConfirmation();
    void UpdateDPadVisibility();
    void SwitchToPreviousCreature();
    void SwitchToNextCreature();
    void RenamePopupLoaded(class UScreen* LoadedScreen);
    void BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent);
    void ToggleUIVisible();
    void Start or Harvest Byproduct();
    void RenameCreature();
    void ShowAbandonPopup();
    void TriggerExitScreen(bool ToRenameScreen);
    void GiveFocusToStatusWidget();
    void UpdateLegend();
    void DisplayErrorMessage(FString Message);
    void Initialize();
    void InEditorPostConstruct();
    void SetParent(class UUserWidget* Parent);
    void Construct();
    void Destruct();
    void OnRenameConfirmed(FText InputText);
    void OnRenameCancelled();
    void OnCreatureDestroyed(class AActor* DestroyedActor);
    void SetCamera(bool RotateToFaceCreature);
    void OnNeedsChanged();
    void CreatureAbandon_OnClosed(const class UObject* Caller);
    void CreatureAbandon_OnConfirm(const class UObject* Caller);
    void OnByproductCooldownEnded();
    void OnCreatureActorSpawned();
    void OnIntroStarted(const int32 IntroType, const float IntroDuration);
    void OnOutroStarted(const int32 OutroType, const float OutroDuration);
    void OnOutroEnded(const int32 OutroType);
    void OnIntroEnded(const int32 IntroType);
    void ExecuteUbergraph_UI_BP_CreatureFollowScreen(int32 EntryPoint);
    void OnCreatureSummoned__DelegateSignature();
    void OnCreatureChanged__DelegateSignature();
}; // Size: 0x418

#endif
