#ifndef UE4SS_SDK_BTT_Biped_Talk_HPP
#define UE4SS_SDK_BTT_Biped_Talk_HPP

class UBTT_Biped_Talk_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    FBTT_Biped_Talk_CStartConversation StartConversation;                             // 0x0158 (size: 0x10)
    void StartConversation(class AActor* Actor Reference);
    class AActor* Interaction Target;                                                 // 0x0168 (size: 0x8)
    class UUI_BP_OptionPanel_C* Panel Reference;                                      // 0x0170 (size: 0x8)
    FBTT_Biped_Talk_CButtonClicked ButtonClicked;                                     // 0x0178 (size: 0x10)
    void ButtonClicked();
    TArray<UUI_BP_InteractButton_C*> Button_Array;                                    // 0x0188 (size: 0x10)
    class AActor* Player_Actor Reference;                                             // 0x0198 (size: 0x8)
    FBTT_Biped_Talk_CInteraction_Event Interaction_Event;                             // 0x01A0 (size: 0x10)
    void Interaction_Event(class UUI_BP_InteractButton_C* ClickedButton);
    bool Continue;                                                                    // 0x01B0 (size: 0x1)
    FBTT_Biped_Talk_CStart_Mission_Conversation Start_Mission_Conversation;           // 0x01B8 (size: 0x10)
    void Start_Mission_Conversation();
    FString Mission_ConversationID;                                                   // 0x01C8 (size: 0x10)
    int32 MissionMenuNodeID;                                                          // 0x01D8 (size: 0x4)
    class UUIManager* UI_Manager;                                                     // 0x01E0 (size: 0x8)
    FName TargetActorDBId;                                                            // 0x01E8 (size: 0x8)
    int32 MissionTextCount;                                                           // 0x01F0 (size: 0x4)
    uint8 Conversation_Flags;                                                         // 0x01F4 (size: 0x1)
    class UBlackboardComponent* Blackboard;                                           // 0x01F8 (size: 0x8)
    FHermesBPDelegateHandle RadiantHandle;                                            // 0x0200 (size: 0x10)
    bool RadiantMission;                                                              // 0x0210 (size: 0x1)
    class UUI_BP_Vendor_C* VendorWidget;                                              // 0x0218 (size: 0x8)
    bool PassiveSceneRig;                                                             // 0x0220 (size: 0x1)
    class USceneRigPlayer* Conversation_SceneRig;                                     // 0x0228 (size: 0x8)
    class UUserWidget* OnScreenWidget;                                                // 0x0230 (size: 0x8)
    bool Conversation_Started;                                                        // 0x0238 (size: 0x1)
    TArray<FConversationOption> ConversationOptions;                                  // 0x0240 (size: 0x10)
    FHermesBPDelegateHandle SceneRigUpdateMsgHandle;                                  // 0x0250 (size: 0x10)
    TArray<FString> AudioConversationNames;                                           // 0x0260 (size: 0x10)
    bool CurrentlyExtorting;                                                          // 0x0270 (size: 0x1)
    FString TopItemForSpeakingIntroLine;                                              // 0x0278 (size: 0x10)
    bool Missions;                                                                    // 0x0288 (size: 0x1)
    class USceneRigPlayer* PreviousConvSceneRig;                                      // 0x0290 (size: 0x8)
    TArray<AActor*> AdditionalSpecifiedActors;                                        // 0x0298 (size: 0x10)
    class USocialReactor* SocialReactor;                                              // 0x02A8 (size: 0x8)
    class AActor* PlayerProxy;                                                        // 0x02B0 (size: 0x8)
    bool AudioConversations;                                                          // 0x02B8 (size: 0x1)
    bool AutomatedMode;                                                               // 0x02B9 (size: 0x1)
    bool SkipLineSocial;                                                              // 0x02BA (size: 0x1)
    TArray<FString> SkipConversationOptionsArray;                                     // 0x02C0 (size: 0x10)

    void AreConversationOptionsNeeded();
    void Player Gender Fixup(FString OptionText);
    void TurnOnAbilities();
    void TurnOffAbilties();
    void ShowWand(class UObject* Player, bool ShowWand);
    void HandleSceneRigStart(class UObject* SRPlayerObjectRef);
    void ActivatePlayerPerception(bool PlayerPerception);
    void StopSceneRigIfPlaying(class USceneRigPlayer* SceneRigPlayer);
    void GetAudioConversationOptions();
    void CleanupBlackboard();
    void PrepareandStartConversation();
    void AddWidgetToScreen(class UUserWidget* ScreenToAdd);
    void IconLookup(EAvaAudioDialogueMenuItemType ConversationIcon, TEnumAsByte<UI_BP_InteractTypeEnum::Type> ChatPanelIcon, bool ChatIcon, FString& Icon);
    void Y_CancelConversation_Setup(class UObject* Conversation_SceneRig);
    void HandleRadiantMissionInfo(class UObject* Caller, FString Message, FString CurrentMission);
    void HasMission();
    void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_3(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_2(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGSkipCinematicOrConversation_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CleanupUIState();
    void CompanionSelection(class UUI_BP_InteractButton_C* Selection);
    void ShowVendorUI();
    void StartGearPreview(FString PreviewedGearID);
    void EndGearPreview(FString PreviewedGearID);
    void VendorUIClosed();
    void ExitTask(const class AActor* OwnerActor);
    void Conversation Dialogue Line Complete();
    void SelectionMade(int32 SelectionIndex);
    void ReceiveExecute(class AActor* OwnerActor);
    void Conversation_Node_Property:MSG_UI(const class UObject* Caller, FString String);
    void AbortTask();
    void AbortInteraction(const class UObject* Caller);
    void Interaction_ChoiceMade_Event(int32 SelectedIndex);
    void StartInteraction_Event(class AActor* Actor Reference);
    void DeferStoppingPreviousSceneRig(bool IsCritical);
    void FreePlayerFromSceneRig(const class UObject* Caller);
    void OnStationInteractionExitComplete_Event_0();
    void CONV_UpdateActiveSceneRig(const class UObject* Caller);
    void ExecuteUbergraph_BTT_Biped_Talk(int32 EntryPoint);
    void Start_Mission_Conversation__DelegateSignature();
    void Interaction_Event__DelegateSignature(class UUI_BP_InteractButton_C* ClickedButton);
    void ButtonClicked__DelegateSignature();
    void StartConversation__DelegateSignature(class AActor* Actor Reference);
}; // Size: 0x2D0

#endif
