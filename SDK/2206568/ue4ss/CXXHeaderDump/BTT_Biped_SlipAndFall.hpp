#ifndef UE4SS_SDK_BTT_Biped_SlipAndFall_HPP
#define UE4SS_SDK_BTT_Biped_SlipAndFall_HPP

class UBTT_Biped_SlipAndFall_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class UAmbulatory_MovementComponent* AmbulatoryMovementComponent;                 // 0x0158 (size: 0x8)
    TEnumAsByte<EPhysicalSurface> CurrentSurfaceType;                                 // 0x0160 (size: 0x1)

    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_Landed_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_SurfaceTypeChanged_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_SlipAndFall(int32 EntryPoint);
}; // Size: 0x161

#endif
