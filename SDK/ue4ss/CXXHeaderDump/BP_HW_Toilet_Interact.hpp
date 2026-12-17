#ifndef UE4SS_SDK_BP_HW_Toilet_Interact_HPP
#define UE4SS_SDK_BP_HW_Toilet_Interact_HPP

class ABP_HW_Toilet_Interact_C : public ASimpleInteractObject
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D8 (size: 0x8)
    class UStaticMeshComponent* SM_HW_Toilet_Set_A_0;                                 // 0x02E0 (size: 0x8)
    class UNiagaraComponent* Niagara;                                                 // 0x02E8 (size: 0x8)
    class USceneComponent* Tag;                                                       // 0x02F0 (size: 0x8)
    class UStaticMeshComponent* SM_HW_Toilet_PullChain;                               // 0x02F8 (size: 0x8)
    class USceneComponent* Chain;                                                     // 0x0300 (size: 0x8)
    class UStaticMeshComponent* SM_HW_Toilet_Mechanism_0;                             // 0x0308 (size: 0x8)
    class UStaticMeshComponent* SM_HW_Toilet_Seat_0;                                  // 0x0310 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0318 (size: 0x8)
    float Timeline_0_Handle_47C5EB16463790FDC880DD8FF832F8D9;                         // 0x0320 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_47C5EB16463790FDC880DD8FF832F8D9; // 0x0324 (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x0328 (size: 0x8)

    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void InteractionInitiated();
    void ExecuteUbergraph_BP_HW_Toilet_Interact(int32 EntryPoint);
}; // Size: 0x330

#endif
