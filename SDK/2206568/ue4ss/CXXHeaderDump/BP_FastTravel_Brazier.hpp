#ifndef UE4SS_SDK_BP_FastTravel_Brazier_HPP
#define UE4SS_SDK_BP_FastTravel_Brazier_HPP

class ABP_FastTravel_Brazier_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UChildActorComponent* BP_FastTravel_PillarPlaque;                           // 0x0250 (size: 0x8)
    class UStaticMeshComponent* SM_Ignatia_Brazier_Mount;                             // 0x0258 (size: 0x8)
    class UNiagaraComponent* VFX_NS_Floo_Bowl_Flames;                                 // 0x0260 (size: 0x8)
    class USceneComponent* SharedRoot;                                                // 0x0268 (size: 0x8)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_FastTravel_Brazier(int32 EntryPoint);
}; // Size: 0x270

#endif
