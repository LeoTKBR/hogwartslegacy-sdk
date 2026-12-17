#ifndef UE4SS_SDK_BP_SubSonic_Confringo_HPP
#define UE4SS_SDK_BP_SubSonic_Confringo_HPP

class ABP_SubSonic_Confringo_C : public AMunitionType_SubsonicSpell
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0538 (size: 0x8)
    class UWindDirectionalSourceWithEnvelopeComponent* WindSource;                    // 0x0540 (size: 0x8)
    class UNiagaraComponent* N_Trail;                                                 // 0x0548 (size: 0x8)
    class UArrowComponent* Arrow;                                                     // 0x0550 (size: 0x8)
    class UPointLightComponent* PointLight;                                           // 0x0558 (size: 0x8)
    class UStaticMeshComponent* SM_Aguamenti_WaterProj;                               // 0x0560 (size: 0x8)
    class UMaterialInstanceDynamic* MAT_RibbonTRail;                                  // 0x0568 (size: 0x8)
    class UMaterialInstanceDynamic* MAT_Proj;                                         // 0x0570 (size: 0x8)
    FVector LOC_Target;                                                               // 0x0578 (size: 0xC)
    FTransform FieldTransform;                                                        // 0x0590 (size: 0x30)
    float FieldRadius;                                                                // 0x05C0 (size: 0x4)

    void ReceiveBeginPlay();
    void OnHit(const FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed);
    void OnFire(class AActor* Target, FVector TargetLocation, FVector Velocity);
    void EndTrailFX();
    void OnFizzle();
    void ExecuteUbergraph_BP_SubSonic_Confringo(int32 EntryPoint);
}; // Size: 0x5C4

#endif
