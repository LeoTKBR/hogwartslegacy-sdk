#ifndef UE4SS_SDK_BTT_Biped_DodgeStart_HPP
#define UE4SS_SDK_BTT_Biped_DodgeStart_HPP

class UBTT_Biped_DodgeStart_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    float StickMag;                                                                   // 0x0158 (size: 0x4)
    bool OnButtslideSurface;                                                          // 0x015C (size: 0x1)
    bool UseDodgeCamera;                                                              // 0x015D (size: 0x1)
    float invulnerableTime;                                                           // 0x0160 (size: 0x4)
    FVector StartingLocation;                                                         // 0x0164 (size: 0xC)
    FTimerHandle BlinkTimer;                                                          // 0x0170 (size: 0x8)
    bool Blinking;                                                                    // 0x0178 (size: 0x1)
    bool IsInterruptible;                                                             // 0x0179 (size: 0x1)
    FVector LastDirection;                                                            // 0x017C (size: 0xC)
    bool DodgedUnblockable;                                                           // 0x0188 (size: 0x1)
    bool autoFireAfterDodge;                                                          // 0x0189 (size: 0x1)
    int32 autoFireSpellSlot;                                                          // 0x018C (size: 0x4)
    FTimerHandle AimAtTimerHandle;                                                    // 0x0190 (size: 0x8)
    FTimerHandle LockTimerHandle;                                                     // 0x0198 (size: 0x8)

    void CancelChannelSpell(class ABiped_Character* BipedCharacter);
    void FlushQueuedActions(class AActor* Owner);
    void UnlockTarget();
    void LockTarget(bool Condition, class AActor* InTargetActor);
    void CheckForAutoFireAfterDodge();
    void FallingTest(bool& Falling);
    void Stop();
    void ToggleDamageCollision(TEnumAsByte<ECollisionResponse> CollisionResponse, class AActor* OwnerActor);
    void SetContexts(bool Flag);
    void ToggleLockOnCamera(class UObject* Object, bool Allowed);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_MakeInterruptible_Move_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ToggleDodgeCamera_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_MakeInterruptible_FullBodySpellCast_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void BlinkTimerExpired();
    void AimAtTimerExpired();
    void ReceiveExecute(class AActor* OwnerActor);
    void LockTargetTimerExpired();
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_DodgeStart(int32 EntryPoint);
}; // Size: 0x1A0

#endif
