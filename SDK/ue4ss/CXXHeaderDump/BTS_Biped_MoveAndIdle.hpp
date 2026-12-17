#ifndef UE4SS_SDK_BTS_Biped_MoveAndIdle_HPP
#define UE4SS_SDK_BTS_Biped_MoveAndIdle_HPP

class UBTS_Biped_MoveAndIdle_C : public UBTService_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00F8 (size: 0x8)
    bool StationInteractionInitiated;                                                 // 0x0100 (size: 0x1)
    class AActor* interactionActor;                                                   // 0x0108 (size: 0x8)
    FStationQueryData StationData;                                                    // 0x0110 (size: 0x20)
    bool Stealing;                                                                    // 0x0130 (size: 0x1)
    class USceneRig* SceneRigToUse;                                                   // 0x0138 (size: 0x8)
    bool IsCrawling;                                                                  // 0x0140 (size: 0x1)
    bool PartialBodyReactionPlaying;                                                  // 0x0141 (size: 0x1)
    bool StickPressed;                                                                // 0x0142 (size: 0x1)

    void AbortTask();
    void AddWidgetToScreen(class UUserWidget* ScreenToAdd);
    void PlayPartialBodyReaction(class UObject* Object, FName Selection);
    void InteractInitiated_Station();
    void InteractCanceled_Station();
    void Interact_Station();
    void GainKnowledge();
    void CleanupStation();
    void IsStrafing(bool& Redirected);
    void CustActionEvt_AncientMagicDetect_K2Node_BTCustomActionEvent_6(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SpellMadeContact_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle);
    void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_PartialBodyReaction_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void InpActEvt_InteractButton_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AnimCompletePartial_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_OpenDoorLeft_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_OpenDoorRight_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_UMGPauseMenu_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_2(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_CastFailAnimStarted_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ServiceEnd(const class AActor* OwnerActor);
    void StationStoryEnded(const class UObject* Caller);
    void PartialBodyReaction(const class UObject* Caller, const FName& String);
    void ServiceBegin(const class AActor* OwnerActor);
    void MountCreature_DismountEnd(const class UObject* Caller);
    void ExecuteUbergraph_BTS_Biped_MoveAndIdle(int32 EntryPoint);
}; // Size: 0x143

#endif
