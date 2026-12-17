#ifndef UE4SS_SDK_BTT_Biped_PuzzleMiniGame_HPP
#define UE4SS_SDK_BTT_Biped_PuzzleMiniGame_HPP

class UBTT_Biped_PuzzleMiniGame_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class AActor* PuzzleActor;                                                        // 0x0158 (size: 0x8)
    float RotationSpeed;                                                              // 0x0160 (size: 0x4)
    float InterpPosSpeed;                                                             // 0x0164 (size: 0x4)
    float DistFromSite;                                                               // 0x0168 (size: 0x4)
    bool ExitingStation;                                                              // 0x016C (size: 0x1)
    float StandFar;                                                                   // 0x0170 (size: 0x4)
    float StandNear;                                                                  // 0x0174 (size: 0x4)
    FVector DesiredPosition;                                                          // 0x0178 (size: 0xC)
    bool IsAlohomoraObject;                                                           // 0x0184 (size: 0x1)
    class ABP_AlohomoraLock_C* AlohomoraLockPuzzle;                                   // 0x0188 (size: 0x8)
    float DistanceFromPuzzle;                                                         // 0x0190 (size: 0x4)
    float HeightOffsetFromPlayer;                                                     // 0x0194 (size: 0x4)
    bool AllowCancel;                                                                 // 0x0198 (size: 0x1)
    bool cancelled;                                                                   // 0x0199 (size: 0x1)

    void SpawnLock();
    void HideHudElements(bool Hide);
    void GetTargetDirection(FVector& Direction);
    void CustActionEvt_Success_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ParselTongue_Top_Left_K2Node_CustomInputActionEvent_17(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ParselTongue_Top_Right_K2Node_CustomInputActionEvent_16(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ParselTongue_Bottom_Left_K2Node_CustomInputActionEvent_15(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ParselTongue_Bottom_Right_K2Node_CustomInputActionEvent_14(FVariantMapHandle VariantMapHandle);
    void InpActEvt_MinigameMovementAux_K2Node_CustomStickInputActionEvent_3(FVariantMapHandle VariantMapHandle);
    void InpActEvt_MinigameMovementAux_K2Node_CustomStickInputActionEvent_2(FVariantMapHandle VariantMapHandle);
    void InpActEvt_MinigameMovementMain_K2Node_CustomStickInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_MinigameMovementMain_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Alohomora_KB_Inner_Left_K2Node_CustomInputActionEvent_13(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Alohomora_KB_Inner_Left_K2Node_CustomInputActionEvent_12(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Alohomora_KB_Inner_Right_K2Node_CustomInputActionEvent_11(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Alohomora_KB_Inner_Right_K2Node_CustomInputActionEvent_10(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Alohomora_KB_Outer_Left_K2Node_CustomInputActionEvent_9(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Alohomora_KB_Outer_Left_K2Node_CustomInputActionEvent_8(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Alohomora_KB_Outer_Right_K2Node_CustomInputActionEvent_7(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Alohomora_KB_Outer_Right_K2Node_CustomInputActionEvent_6(FVariantMapHandle VariantMapHandle);
    void InpActEvt_MiniGame_Cancel_K2Node_CustomInputActionEvent_5(FVariantMapHandle VariantMapHandle);
    void InpActEvt_MiniGame_Cancel_K2Node_CustomInputActionEvent_4(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Minigame_SlapKey_K2Node_CustomInputActionEvent_3(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Minigame_SlapKey_K2Node_CustomInputActionEvent_2(FVariantMapHandle VariantMapHandle);
    void InpActEvt_MiniGame_AutoSolve_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_MiniGame_AutoSolve_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void SetAlohomoraOrCancel();
    void ActorHitBySpell(const class UObject* Caller, const FHitBySpellData& HitBySpell);
    void MunitionImpactDamage(const class UObject* Caller, const FMunitionImpactData& MunitionImpactData);
    void ExecuteUbergraph_BTT_Biped_PuzzleMiniGame(int32 EntryPoint);
}; // Size: 0x19A

#endif
