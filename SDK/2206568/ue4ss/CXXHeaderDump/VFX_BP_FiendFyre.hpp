#ifndef UE4SS_SDK_VFX_BP_FiendFyre_HPP
#define UE4SS_SDK_VFX_BP_FiendFyre_HPP

class AVFX_BP_Fiendfyre_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UNiagaraComponent* Torso;                                                   // 0x0250 (size: 0x8)
    class UNiagaraComponent* Wings;                                                   // 0x0258 (size: 0x8)
    class UNiagaraComponent* BodyRibbonAura;                                          // 0x0260 (size: 0x8)
    class UNiagaraComponent* WingRibbon_L_Fing1_Knuckle2;                             // 0x0268 (size: 0x8)
    class UNiagaraComponent* WingRibbon_L_Fing1_Knuckle1;                             // 0x0270 (size: 0x8)
    class UNiagaraComponent* WingRibbon_L_Wrist;                                      // 0x0278 (size: 0x8)
    class UNiagaraComponent* WingRibbon_R_Fing1_Knuckle2;                             // 0x0280 (size: 0x8)
    class UNiagaraComponent* WingRibbon_R_Fing1_Knuckle1;                             // 0x0288 (size: 0x8)
    class UNiagaraComponent* WingRibbon_R_Wrist;                                      // 0x0290 (size: 0x8)
    class UNiagaraComponent* Tail_2;                                                  // 0x0298 (size: 0x8)
    class UNiagaraComponent* Tail_1;                                                  // 0x02A0 (size: 0x8)
    class UNiagaraComponent* Tail_3;                                                  // 0x02A8 (size: 0x8)
    class UNiagaraComponent* Chest;                                                   // 0x02B0 (size: 0x8)
    class UNiagaraComponent* head;                                                    // 0x02B8 (size: 0x8)
    class UNiagaraComponent* Body_Tail;                                               // 0x02C0 (size: 0x8)
    class UNiagaraComponent* WingRibbon_R_WristDup;                                   // 0x02C8 (size: 0x8)
    class USkeletalMeshComponent* SK_FiendFire;                                       // 0x02D0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x02D8 (size: 0x8)

    void ReceiveTick(float DeltaSeconds);
    void ExecuteUbergraph_VFX_BP_Fiendfyre(int32 EntryPoint);
}; // Size: 0x2E0

#endif
