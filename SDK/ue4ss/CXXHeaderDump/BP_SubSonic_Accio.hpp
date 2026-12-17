#ifndef UE4SS_SDK_BP_SubSonic_Accio_HPP
#define UE4SS_SDK_BP_SubSonic_Accio_HPP

class ABP_SubSonic_Accio_C : public AMunitionType_AccioSubsonicSpell
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0538 (size: 0x8)
    class UNiagaraComponent* N_Trail;                                                 // 0x0540 (size: 0x8)

    void OnHit(const FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed);
    void ExecuteUbergraph_BP_SubSonic_Accio(int32 EntryPoint);
}; // Size: 0x548

#endif
