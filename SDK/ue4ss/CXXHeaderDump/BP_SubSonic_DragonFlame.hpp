#ifndef UE4SS_SDK_BP_SubSonic_DragonFlame_HPP
#define UE4SS_SDK_BP_SubSonic_DragonFlame_HPP

class ABP_SubSonic_DragonFlame_C : public AMunitionType_SubsonicSpell
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0538 (size: 0x8)
    class UNiagaraComponent* N_GroundFire_Trail;                                      // 0x0540 (size: 0x8)
    class UStaticMeshComponent* SM_Aguamenti_WaterProj;                               // 0x0548 (size: 0x8)
    float ScaleValue;                                                                 // 0x0550 (size: 0x4)
    FVector LocTarget;                                                                // 0x0554 (size: 0xC)

    void ReceiveBeginPlay();
    void OnHit(const FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed);
    void OnFizzle();
    void OnFire(class AActor* Target, FVector TargetLocation, FVector Velocity);
    void EndTrailFX();
    void ExecuteUbergraph_BP_SubSonic_DragonFlame(int32 EntryPoint);
}; // Size: 0x560

#endif
