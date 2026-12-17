#ifndef UE4SS_SDK_BTT_Biped_ClimbLedge_HPP
#define UE4SS_SDK_BTT_Biped_ClimbLedge_HPP

class UBTT_Biped_ClimbLedge_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    float StickX;                                                                     // 0x0158 (size: 0x4)
    float StickY;                                                                     // 0x015C (size: 0x4)
    float StickMag;                                                                   // 0x0160 (size: 0x4)
    class AActor* Ledge Actor;                                                        // 0x0168 (size: 0x8)

    void ShouldAutoPullUp(bool& Result);
    void ShouldFallOffLedge(class ABiped_Character* Player);
    void RevertMovementMode();
    void GetCameraRelativeDirection(float X, float Y, FVector& Direction);
    void SetRightArmState(TEnumAsByte<EClimbingLedgeState::Type> ClimbLedgeState);
    void SetContexts(bool Flag);
    void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_4(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_JumpToFall_K2Node_BTCustomActionEvent_3(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ClimbMoveComplete_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void InpActEvt_ClimbButton_K2Node_CustomInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_DodgeAndBlinkButton_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ClimbAnimComplete_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_ClimbAnimCompletePartial_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExecuteUbergraph_BTT_Biped_ClimbLedge(int32 EntryPoint);
}; // Size: 0x170

#endif
