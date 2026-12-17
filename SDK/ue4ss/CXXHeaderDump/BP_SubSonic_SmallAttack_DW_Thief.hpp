#ifndef UE4SS_SDK_BP_SubSonic_SmallAttack_DW_Thief_HPP
#define UE4SS_SDK_BP_SubSonic_SmallAttack_DW_Thief_HPP

class ABP_SubSonic_SmallAttack_DW_Thief_C : public AMunitionType_SubsonicSpell
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0538 (size: 0x8)
    class UNiagaraComponent* Niagara Proj;                                            // 0x0540 (size: 0x8)
    class UParticleSystemComponent* P_Stupify_3dProj_Splibs;                          // 0x0548 (size: 0x8)
    class UParticleSystemComponent* P_Stupify_3dProj_LensFlair;                       // 0x0550 (size: 0x8)
    class USkeletalMeshComponent* VFX_SK_Stupify_Pro_Rig;                             // 0x0558 (size: 0x8)
    float ScaleValue;                                                                 // 0x0560 (size: 0x4)

    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_SubSonic_SmallAttack_DW_Thief(int32 EntryPoint);
}; // Size: 0x564

#endif
