#ifndef UE4SS_SDK_BP_SubSonic_Descendo_HPP
#define UE4SS_SDK_BP_SubSonic_Descendo_HPP

class ABP_SubSonic_Descendo_C : public AMunitionType_SubsonicSpell
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0538 (size: 0x8)
    class UWindDirectionalSourceWithEnvelopeComponent* WindSource;                    // 0x0540 (size: 0x8)
    class UNiagaraComponent* N_Trail;                                                 // 0x0548 (size: 0x8)
    class AActor* TargetActor;                                                        // 0x0550 (size: 0x8)
    bool HasTarget;                                                                   // 0x0558 (size: 0x1)
    float RadiusMin;                                                                  // 0x055C (size: 0x4)
    float RadiusMax;                                                                  // 0x0560 (size: 0x4)
    float Speed;                                                                      // 0x0564 (size: 0x4)
    FVector Velocity;                                                                 // 0x0568 (size: 0xC)
    float FXOpacity;                                                                  // 0x0574 (size: 0x4)
    class UMaterialInstanceDynamic* Mat_Proj01;                                       // 0x0578 (size: 0x8)
    class UMaterialInstanceDynamic* Mat_Proj02;                                       // 0x0580 (size: 0x8)
    class UMaterialInstanceDynamic* Mat_Proj03;                                       // 0x0588 (size: 0x8)
    float TimeInitial;                                                                // 0x0590 (size: 0x4)
    FTransform ImpactTransform;                                                       // 0x05A0 (size: 0x30)
    FVector VelocityOrbiter;                                                          // 0x05D0 (size: 0xC)
    float RotationRateMax;                                                            // 0x05DC (size: 0x4)
    float HomingTime;                                                                 // 0x05E0 (size: 0x4)
    float Radius;                                                                     // 0x05E4 (size: 0x4)
    FVector Direction;                                                                // 0x05E8 (size: 0xC)
    FVector Offset;                                                                   // 0x05F4 (size: 0xC)
    float LightIntensity;                                                             // 0x0600 (size: 0x4)

    void GetVectorToTarget(FVector& DirectionToTarget, float& DistanceToTarget, FVector& LocationCenter, FVector& LocationTop, FVector& LocationBottom);
    void ReceiveBeginPlay();
    void OnHit(const FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed);
    void ExecuteUbergraph_BP_SubSonic_Descendo(int32 EntryPoint);
}; // Size: 0x604

#endif
