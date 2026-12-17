#ifndef UE4SS_SDK_BTT_Biped_Protego_HPP
#define UE4SS_SDK_BTT_Biped_Protego_HPP

class UBTT_Biped_Protego_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    bool IsSwimming;                                                                  // 0x0158 (size: 0x1)
    bool MovingStick;                                                                 // 0x0159 (size: 0x1)
    bool IsMelee;                                                                     // 0x015A (size: 0x1)
    bool RestoreIKState;                                                              // 0x015B (size: 0x1)
    bool SustainedBlast;                                                              // 0x015C (size: 0x1)
    bool inSustainedProtego;                                                          // 0x015D (size: 0x1)
    FTimerHandle SustainedProtegoTimer;                                               // 0x0160 (size: 0x8)
    bool Deflected;                                                                   // 0x0168 (size: 0x1)
    bool Heavy;                                                                       // 0x0169 (size: 0x1)
    bool Perfect;                                                                     // 0x016A (size: 0x1)
    bool ReadyToRetaliate;                                                            // 0x016B (size: 0x1)
    bool CanRetaliate;                                                                // 0x016C (size: 0x1)
    FTimerHandle CameraTimer;                                                         // 0x0170 (size: 0x8)
    class AActor* RetaliateVictim;                                                    // 0x0178 (size: 0x8)
    FTimerHandle AlreadyDeflectedTimerHandle;                                         // 0x0180 (size: 0x8)
    float GameTime;                                                                   // 0x0188 (size: 0x4)

    void StartParryTimeDilation();
    void AllowPickNewTarget(float MinTimeInto);
    void CameraTimeout();
    void Retaliate();
    void SustainedProtegoTimeout();
    void ResetParryState();
    void SetContexts(bool Flag);
    void ProtegoAbilityAndState(class AActor* Actor, FVariantMapHandle VariantMapHandle, bool DestroyVarMap);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_MakeInterruptible_Protego_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Retaliate_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ProtegoDeflected_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ProtegoParry_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void GameLogicElementEvt_TUT_display_StunningSpell_desc2_K2Node_GameLogicBoolResultEvent_0(bool CachedResult);
    void CustActionEvt_ProtegoImpact_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void AlreadyDeflectedTimerExpired();
    void ExecuteUbergraph_BTT_Biped_Protego(int32 EntryPoint);
}; // Size: 0x18C

#endif
