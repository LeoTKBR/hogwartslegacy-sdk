#ifndef UE4SS_SDK_BTT_Biped_ShadowSprint_HPP
#define UE4SS_SDK_BTT_Biped_ShadowSprint_HPP

class UBTT_Biped_ShadowSprint_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    bool IKRestoreState;                                                              // 0x0158 (size: 0x1)
    bool MinTimerExpired;                                                             // 0x0159 (size: 0x1)
    bool ExitMechanic;                                                                // 0x015A (size: 0x1)
    bool OnButtslideSurface;                                                          // 0x015B (size: 0x1)
    bool IsInterruptible;                                                             // 0x015C (size: 0x1)
    float OldCapsuleRadius;                                                           // 0x0160 (size: 0x4)
    FVector LastDirection;                                                            // 0x0164 (size: 0xC)
    class ABP_ShadowSprint_C* ShadowSprintActor;                                      // 0x0170 (size: 0x8)
    float OldCapsuleHalfHeight;                                                       // 0x0178 (size: 0x4)

    void ShrinkCapsule(class ACharacter* Character);
    void SpawnShadowSprintActor(class ABiped_Player* BipedPlayer);
    void RecoverCapsule(class ACharacter* Character);
    void StopShadowSprint();
    void SetContexts(bool Flag);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Stupefy_K2Node_CustomAnalogInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_MovementModeChanged_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void MinShadowSprintTimerExpired();
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_ShadowSprint(int32 EntryPoint);
}; // Size: 0x17C

#endif
