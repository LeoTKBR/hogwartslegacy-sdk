#ifndef UE4SS_SDK_BP_FastTravel_PillarShort_HPP
#define UE4SS_SDK_BP_FastTravel_PillarShort_HPP

class ABP_FastTravel_PillarShort_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UNiagaraComponent* VFX_NS_Floo_Bowl_Flames;                                 // 0x0250 (size: 0x8)
    class UChildActorComponent* BP_FastTravel_PillarPlaque;                           // 0x0258 (size: 0x8)
    class UStaticMeshComponent* SM_Ignatia_Pillar_BowlFoot;                           // 0x0260 (size: 0x8)
    class UStaticMeshComponent* SM_Pillar_Base;                                       // 0x0268 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0270 (size: 0x8)

    void UserConstructionScript();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_FastTravel_PillarShort(int32 EntryPoint);
}; // Size: 0x278

#endif
