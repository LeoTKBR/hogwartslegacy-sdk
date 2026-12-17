#ifndef UE4SS_SDK_BTT_Biped_WandCast_HPP
#define UE4SS_SDK_BTT_Biped_WandCast_HPP

class UBTT_Biped_WandCast_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class ASpellTool* CurrentFiringSpell;                                             // 0x0158 (size: 0x8)
    class ASpellTool* EmptySpell;                                                     // 0x0160 (size: 0x8)
    bool SpellFired;                                                                  // 0x0168 (size: 0x1)
    bool ButtonReleased;                                                              // 0x0169 (size: 0x1)
    bool RestoreIKState;                                                              // 0x016A (size: 0x1)
    bool RestartingWandCast;                                                          // 0x016B (size: 0x1)
    bool ClearRetaliateLockOnExit;                                                    // 0x016C (size: 0x1)
    bool AnimCompleted;                                                               // 0x016D (size: 0x1)
    bool AllowStick;                                                                  // 0x016E (size: 0x1)
    FVector StickDirection;                                                           // 0x0170 (size: 0xC)
    bool AllowAcquireNewTarget;                                                       // 0x017C (size: 0x1)
    bool AllowTargetTracking;                                                         // 0x017D (size: 0x1)
    bool IsOppugnoSpell;                                                              // 0x017E (size: 0x1)
    class AActor* TargetedEnemy;                                                      // 0x0180 (size: 0x8)

    void ProtectCharacterFromDamage(class AActor* InActor, bool Flag);
    void AcquireNewTarget();
    void FlushQueuedActions(class AActor* Owner);
    void ConditionalCancelSpell();
    void SetTargetTrackers(class AActor* InputPin);
    void StickValid(float StickX, float StickY, bool& IsValid);
    void SetContexts(bool Flag);
    void StartWandAbility(class AActor* InActor);
    void GetWandAbility(FName WandCastName, bool IsInStealth, UClass*& WandCastAbility);
    void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_9(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_8(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_7(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_PostFullBodyWandCast_K2Node_BTCustomActionEvent_6(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ConjureMotionCommand_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireSpellFlourish_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Protego_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireFullBodySpell_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SetInvulnerable_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SetInvulnerable_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void SpellMadeContact(const class UObject* Caller, const FMunitionImpactData& MunitionImpactData);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_WandCast(int32 EntryPoint);
}; // Size: 0x188

#endif
