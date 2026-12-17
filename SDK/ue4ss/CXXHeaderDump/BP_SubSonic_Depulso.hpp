#ifndef UE4SS_SDK_BP_SubSonic_Depulso_HPP
#define UE4SS_SDK_BP_SubSonic_Depulso_HPP

class ABP_SubSonic_Depulso_C : public AMunitionType_SubsonicSpell
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0538 (size: 0x8)
    class UWindDirectionalSourceWithEnvelopeComponent* WindSource;                    // 0x0540 (size: 0x8)
    class UNiagaraComponent* N_Trail;                                                 // 0x0548 (size: 0x8)

    void ReceiveBeginPlay();
    void OnHit(const FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed);
    void OnFizzle();
    void OnFire(class AActor* Target, FVector TargetLocation, FVector Velocity);
    void ExecuteUbergraph_BP_SubSonic_Depulso(int32 EntryPoint);
}; // Size: 0x550

#endif
