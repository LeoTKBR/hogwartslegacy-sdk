#ifndef UE4SS_SDK_BP_Clocktower_HPP
#define UE4SS_SDK_BP_Clocktower_HPP

class ABP_Clocktower_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UAkComponent* Ak_BP_Clocktower_Gears_Turning_Loop;                          // 0x0250 (size: 0x8)
    class UAkComponent* Ak_BP_Clocktower_Ring_Bells;                                  // 0x0258 (size: 0x8)
    class USkeletalMeshComponent* SkeletalMesh;                                       // 0x0260 (size: 0x8)
    class UChildActorComponent* ChildActor Low Target;                                // 0x0268 (size: 0x8)
    class UChildActorComponent* ChildActor High Target;                               // 0x0270 (size: 0x8)
    class UChildActorComponent* ChildActor Mid Target;                                // 0x0278 (size: 0x8)
    class USendTargetComponent* SendTarget;                                           // 0x0280 (size: 0x8)
    class UAkComponent* Ak_BP_Clocktower_pendulum_whoosh;                             // 0x0288 (size: 0x8)
    class USphereComponent* PendulumTrigger;                                          // 0x0290 (size: 0x8)
    class UAkComponent* Ak_BP_Clocktower_pendulum_whoosh_motion;                      // 0x0298 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x02A0 (size: 0x8)
    float TimeDilation;                                                               // 0x02A8 (size: 0x4)
    FBP_Clocktower_CArresto Arresto;                                                  // 0x02B0 (size: 0x10)
    void Arresto(float Duration);
    FBP_Clocktower_CArrestoEnd ArrestoEnd;                                            // 0x02C0 (size: 0x10)
    void ArrestoEnd();
    FBP_Clocktower_CFrozen Frozen;                                                    // 0x02D0 (size: 0x10)
    void Frozen(bool bFreeze, class AActor* Instigator);
    bool bRingBells;                                                                  // 0x02E0 (size: 0x1)
    bool bTurnOnOverlaps;                                                             // 0x02E1 (size: 0x1)

    void StartFreeze(class AActor* Instigator, float Amount);
    void DisallowArrestoMomentum();
    void UserConstructionScript();
    void OnAffectedBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FHitResult& Hit, const FVector& ImpactDirection);
    void OnAffectedBySpellEnd(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact);
    void OnOverlappedBySpell(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FVector& MunitionLocation);
    void OnSpellEffective(class AActor* Instigator);
    void OnSpellIneffective(class AActor* Instigator);
    void OnSpellTooWeak(class AActor* Instigator);
    void OnAttemptToFreeze();
    void OnFailedToFreeze();
    void ReceiveBeginPlay();
    void Play Whoosh();
    void OnThaw(class AActor* Instigator);
    void OnArrestoMomentumBegin(class AActor* Instigator, class UArrestoMomentumComponent* ArrestoMomentumComponent, float TimeDilation);
    void OnArrestoMomentumEnd(class AActor* Instigator, class UArrestoMomentumComponent* ArrestoMomentumComponent);
    void BndEvt__BP_Clocktower_AudioTrigger_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void OnHitBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, const FHitResult& Hit, const FVector& ImpactDirection);
    void ExecuteUbergraph_BP_Clocktower(int32 EntryPoint);
    void ArrestoEnd__DelegateSignature();
    void Frozen__DelegateSignature(bool bFreeze, class AActor* Instigator);
    void Arresto__DelegateSignature(float Duration);
}; // Size: 0x2E2

#endif
