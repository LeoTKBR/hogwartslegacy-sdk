#ifndef UE4SS_SDK_BP_Cauldron_Interact_HPP
#define UE4SS_SDK_BP_Cauldron_Interact_HPP

class ABP_Cauldron_Interact_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UAkComponent* Ak_BP_Cauldron_Interact_Cauldron;                             // 0x0250 (size: 0x8)
    class UAkComponent* Ak_BP_Cauldron_Interact_Fire;                                 // 0x0258 (size: 0x8)
    class UNiagaraComponent* Niagara Fire_Brazier_Med_Sml;                            // 0x0260 (size: 0x8)
    class UParticleSystemComponent* VFX_P_Potion_Brewing_Blue;                        // 0x0268 (size: 0x8)
    class UStaticMeshComponent* SM_CastleDun_Kitchen_Ladle_B;                         // 0x0270 (size: 0x8)
    class UStaticMeshComponent* SM_HM_Brazier_Bowl;                                   // 0x0278 (size: 0x8)
    class UStaticMeshComponent* SM_HM_Cauldron_Cauldron_J;                            // 0x0280 (size: 0x8)
    class USceneComponent* Scene;                                                     // 0x0288 (size: 0x8)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_Cauldron_Interact(int32 EntryPoint);
}; // Size: 0x290

#endif
