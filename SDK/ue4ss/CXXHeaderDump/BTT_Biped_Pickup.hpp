#ifndef UE4SS_SDK_BTT_Biped_Pickup_HPP
#define UE4SS_SDK_BTT_Biped_Pickup_HPP

class UBTT_Biped_Pickup_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    class AActor* PickupTarget;                                                       // 0x0158 (size: 0x8)
    FVector PickupTargetLocation;                                                     // 0x0160 (size: 0xC)
    FHermesBPDelegateHandle WandDownHandle;                                           // 0x0170 (size: 0x10)

    void NotifyCollected();
    void IsCrouching();
    void SwitchBehavior();
    void IsRidingCreature();
    void CustActionEvt_AnimCompletePartial_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void WandDown(const class UObject* Caller);
    void ExitTask(const class AActor* OwnerActor);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExecuteUbergraph_BTT_Biped_Pickup(int32 EntryPoint);
}; // Size: 0x180

#endif
