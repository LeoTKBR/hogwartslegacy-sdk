#ifndef UE4SS_SDK_BTT_Biped_JumpLand_HPP
#define UE4SS_SDK_BTT_Biped_JumpLand_HPP

class UBTT_Biped_JumpLand_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    FTimerHandle CheckMovementModeTimer;                                              // 0x0158 (size: 0x8)
    bool Landed;                                                                      // 0x0160 (size: 0x1)
    float JumpCooldownTime;                                                           // 0x0164 (size: 0x4)
    bool AnimComplete;                                                                // 0x0168 (size: 0x1)

    void isSprinting(bool& Flag);
    void Exit();
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void CheckMovementMode();
    void MovementModeChanged(class ACharacter* Character, TEnumAsByte<EMovementMode> PrevMovementMode, uint8 PreviousCustomMode);
    void ExecuteUbergraph_BTT_Biped_JumpLand(int32 EntryPoint);
}; // Size: 0x169

#endif
