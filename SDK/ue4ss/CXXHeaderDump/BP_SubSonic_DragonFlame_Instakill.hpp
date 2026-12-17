#ifndef UE4SS_SDK_BP_SubSonic_DragonFlame_Instakill_HPP
#define UE4SS_SDK_BP_SubSonic_DragonFlame_Instakill_HPP

class ABP_SubSonic_DragonFlame_Instakill_C : public AMunitionType_SubsonicSpell
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0538 (size: 0x8)
    class USphereComponent* MunitionShape;                                            // 0x0540 (size: 0x8)
    class UNiagaraComponent* N_GroundFire_Trail;                                      // 0x0548 (size: 0x8)
    float ScaleValue;                                                                 // 0x0550 (size: 0x4)
    FVector LocTarget;                                                                // 0x0554 (size: 0xC)
    bool DebugVisualization;                                                          // 0x0560 (size: 0x1)

    void OnFizzle();
    void ReceiveBeginPlay();
    void OnFire(class AActor* Target, FVector TargetLocation, FVector Velocity);
    void EndTrailFX();
    void OnHit(const FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed);
    void ExecuteUbergraph_BP_SubSonic_DragonFlame_Instakill(int32 EntryPoint);
}; // Size: 0x561

#endif
