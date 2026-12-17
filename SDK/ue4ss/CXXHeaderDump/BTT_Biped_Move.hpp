#ifndef UE4SS_SDK_BTT_Biped_Move_HPP
#define UE4SS_SDK_BTT_Biped_Move_HPP

class UBTT_Biped_Move_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class UObject* IKFootPlacementComponent;                                          // 0x0158 (size: 0x8)
    float LastDodgeTime;                                                              // 0x0160 (size: 0x4)
    float DodgeCoolDownTime;                                                          // 0x0164 (size: 0x4)
    bool StickPressed;                                                                // 0x0168 (size: 0x1)
    float StickReleaseMinTime;                                                        // 0x016C (size: 0x4)
    float StickReleasedTime;                                                          // 0x0170 (size: 0x4)
    FVector DesiredWorldDirection;                                                    // 0x0174 (size: 0xC)
    float DesiredWorldSpeed;                                                          // 0x0180 (size: 0x4)
    class UCurveFloat* SpeedGovernor;                                                 // 0x0188 (size: 0x8)

    void StickValid(float StickX, float StickY, bool& IsValid);
    void CustActionEvt_BlockedByWall_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_1(FVariantMapHandle VariantMapHandle);
    void InpActEvt_Move_K2Node_CustomStickInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ExecuteUbergraph_BTT_Biped_Move(int32 EntryPoint);
}; // Size: 0x190

#endif
