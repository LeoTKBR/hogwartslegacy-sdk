#ifndef UE4SS_SDK_BTT_Biped_Slide_HPP
#define UE4SS_SDK_BTT_Biped_Slide_HPP

class UBTT_Biped_Slide_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    FTimerHandle ButtslideSurfaceTimer;                                               // 0x0158 (size: 0x8)
    class UAmbulatory_MovementComponent* AmbulatoryMovementComponent;                 // 0x0160 (size: 0x8)
    bool SlideBySurfaceType;                                                          // 0x0168 (size: 0x1)
    TEnumAsByte<EPhysicalSurface> CurrentSurfaceType;                                 // 0x0169 (size: 0x1)

    void InpActEvt_JumpButton_K2Node_CustomInputActionEvent_0(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void SpawnRock();
    void TimerComplete();
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveTick(class AActor* OwnerActor, float DeltaSeconds);
    void ReceiveExecute(class AActor* OwnerActor);
    void AllowJumping();
    void ExecuteUbergraph_BTT_Biped_Slide(int32 EntryPoint);
}; // Size: 0x16A

#endif
