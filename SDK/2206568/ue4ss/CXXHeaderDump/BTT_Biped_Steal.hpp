#ifndef UE4SS_SDK_BTT_Biped_Steal_HPP
#define UE4SS_SDK_BTT_Biped_Steal_HPP

class UBTT_Biped_Steal_C : public UBTTask_AvaAITree_Input
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0150 (size: 0x8)
    bool InteractPressed;                                                             // 0x0158 (size: 0x1)
    FVector PickupTargetLocation;                                                     // 0x015C (size: 0xC)
    class AActor* InteractActor;                                                      // 0x0168 (size: 0x8)
    bool InAlohomora;                                                                 // 0x0170 (size: 0x1)
    class UParticleSystemComponent* LoopingVFX;                                       // 0x0178 (size: 0x8)
    class UParticleSystemComponent* MuzzleVFX;                                        // 0x0180 (size: 0x8)
    class UNiagaraComponent* AlohomoraBeamFX;                                         // 0x0188 (size: 0x8)
    class UParticleSystemComponent* AlohomoraLockFX;                                  // 0x0190 (size: 0x8)
    class UNiagaraComponent* PearVFX;                                                 // 0x0198 (size: 0x8)
    bool TicklingPearDoor;                                                            // 0x01A0 (size: 0x1)
    float DistToPearDoor;                                                             // 0x01A4 (size: 0x4)
    float PearInterpSpeed;                                                            // 0x01A8 (size: 0x4)

    void CustActionEvt_ItemCollected_K2Node_BTCustomActionEvent_2(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_AnimComplete_K2Node_BTCustomActionEvent_1(FVariantMapHandle VariantMapHandle);
    void CustActionEvt_CancelSteal_K2Node_BTCustomActionEvent_0(FVariantMapHandle VariantMapHandle);
    void ReceiveExecute(class AActor* OwnerActor);
    void ExitTask(const class AActor* OwnerActor);
    void CollectStolenItem(const class UObject* Caller);
    void ExecuteUbergraph_BTT_Biped_Steal(int32 EntryPoint);
}; // Size: 0x1AC

#endif
