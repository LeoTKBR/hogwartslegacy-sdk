#ifndef UE4SS_SDK_BP_SubSonic_DragonFire_HPP
#define UE4SS_SDK_BP_SubSonic_DragonFire_HPP

class ABP_SubSonic_DragonFire_C : public AMunitionType_SubsonicSpell
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0538 (size: 0x8)
    class UParticleSystemComponent* ParticleSystem;                                   // 0x0540 (size: 0x8)
    class UNiagaraComponent* N_GroundFire_Trail;                                      // 0x0548 (size: 0x8)
    class UStaticMeshComponent* SM_Aguamenti_WaterProj;                               // 0x0550 (size: 0x8)
    class UMaterialInstanceDynamic* MAT_RibbonTRail;                                  // 0x0558 (size: 0x8)
    class UMaterialInstanceDynamic* MAT_Proj;                                         // 0x0560 (size: 0x8)
    FVector LOC_Target;                                                               // 0x0568 (size: 0xC)

    void EndTrailFX();
    void OnFizzle();
    void OnFire(class AActor* Target, FVector TargetLocation, FVector Velocity);
    void OnHit(const FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed);
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_SubSonic_DragonFire(int32 EntryPoint);
}; // Size: 0x574

#endif
