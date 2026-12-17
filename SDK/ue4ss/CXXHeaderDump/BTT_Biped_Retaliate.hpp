#ifndef UE4SS_SDK_BTT_Biped_Retaliate_HPP
#define UE4SS_SDK_BTT_Biped_Retaliate_HPP

class UBTT_Biped_Retaliate_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class ASpellTool* CurrentFiringSpell;                                             // 0x0158 (size: 0x8)
    class ASpellTool* EmptySpell;                                                     // 0x0160 (size: 0x8)
    bool SpellFired;                                                                  // 0x0168 (size: 0x1)
    bool ButtonReleased;                                                              // 0x0169 (size: 0x1)
    bool RestoreIKState;                                                              // 0x016A (size: 0x1)
    class AActor* RetaliateVictim;                                                    // 0x0170 (size: 0x8)
    bool AllowStickMovement;                                                          // 0x0178 (size: 0x1)
    bool AllowTargetTracking;                                                         // 0x0179 (size: 0x1)
    float GameTime;                                                                   // 0x017C (size: 0x4)

    void GetInitialRetaliateVictim(class ABiped_Player* BipedPlayer, class AActor*& AsActor);
    void AllowPickNewTarget(float MaxTimeIntoAttack);
    void DisableAimModeInFinisher(bool Flag);
    void StickValid(float StickX, float StickY, bool& IsValid);
    void SetContexts(bool Flag);
    void GetFinisherIndex(bool& Found, int32& FinisherIndex);
    void StartWandAbility(class AActor* InActor);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireWand_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_FireSpellFlourish_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_CheckChannelAction_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Protego_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_PostFullBodyWandCast_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void SpellMadeContact(const class UObject* Caller, const FMunitionImpactData& MunitionImpactData);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ObjectDestroyed(const class UObject* Caller);
    void ExecuteUbergraph_BTT_Biped_Retaliate(int32 EntryPoint);
}; // Size: 0x180

#endif
