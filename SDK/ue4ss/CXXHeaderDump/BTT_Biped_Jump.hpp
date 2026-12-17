#ifndef UE4SS_SDK_BTT_Biped_Jump_HPP
#define UE4SS_SDK_BTT_Biped_Jump_HPP

class UBTT_Biped_Jump_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    bool RestoreIKState;                                                              // 0x0158 (size: 0x1)
    float HeightAtJumpStart;                                                          // 0x015C (size: 0x4)
    bool AllowLand;                                                                   // 0x0160 (size: 0x1)
    bool Landed;                                                                      // 0x0161 (size: 0x1)

    void SetAllowLand(bool AllowLand);
    void EndIK();
    void StartIK();
    void ExecuteJump(class AActor* OwnerActor);
    void CalculateJumpingType(class AActor* Actor, TEnumAsByte<EJumpingType::Type>& JumpingType);
    void CustActionEvt_JumpImpulse_K2Node_BTCustomActionEvent_5(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_JumpToFall_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Landed_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AllowJumpLand_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ClimbMoveComplete_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void OnCharacterTeleported(class AAmbulatory_Character* TeleportedCharacter, FVector AmountDisplaced, FRotator AmountRotated);
    void ExecuteUbergraph_BTT_Biped_Jump(int32 EntryPoint);
}; // Size: 0x162

#endif
