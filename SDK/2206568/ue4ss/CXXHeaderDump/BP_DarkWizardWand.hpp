#ifndef UE4SS_SDK_BP_DarkWizardWand_HPP
#define UE4SS_SDK_BP_DarkWizardWand_HPP

class ABP_DarkWizardWand_C : public AEnemyAIWeapon
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0670 (size: 0x8)
    class UParticleSystemComponent* ParticleLiteFx;                                   // 0x0678 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0680 (size: 0x8)
    class USceneComponent* WeaponFxImpactLocation;                                    // 0x0688 (size: 0x8)
    class UStaticMeshComponent* SM_WP_DarkWizard_Wand;                                // 0x0690 (size: 0x8)
    class USphereComponent* Sphere;                                                   // 0x0698 (size: 0x8)
    FMultiFX2Var Var;                                                                 // 0x06A0 (size: 0x8)
    class UParticleSystemComponent* DropEffect;                                       // 0x06A8 (size: 0x8)
    class UNiagaraComponent* OminisWandEffects;                                       // 0x06B0 (size: 0x8)

    void EventTransientWeaponPoweredUp();
    void HideWeaponStopFX();
    void ShowWeaponStartFX();
    void EventWeaponDisarmedForRecoveryFx();
    void ActivateWeapon();
    void ActivateWeaponThreat();
    void DeactivateWeapon();
    void DeactivateWeaponThreat();
    void DisableShieldCollision();
    void EnableShieldCollision();
    void SpawnStoredWeapon();
    void StartWeaponSwing();
    void WeaponStored();
    void EventTrackPoints();
    void EventTransientWeaponActivate();
    void EventTransientWeaponDeactivate();
    void EventWeaponImpactGlowFx();
    void EventWeaponMeleeAttackStartFx();
    void EventWeaponFireAOE1Fx();
    void EventWeaponMeleePawnSlashFx(const FHitResult& HitResult, const FGameplayTagContainer& InMunitionTagContainer);
    void EventWeaponThrownPawnStabFx(const FHitResult& HitResult);
    void FireWeaponAOE1();
    void EventWeaponDeactivatedFx();
    void EventWeaponSpawnStoredWeaponFx();
    void EventWeaponDisarmedFx();
    void EventWeaponActivateBuffEmitterFx(EEnemyBuffTypeEnum InBuffType);
    void EventWeaponDeactivateBuffEmitterFx();
    void InterfaceWeaponAcquire();
    void InterfaceWeaponRigidBodyActivate();
    void InterfaceWeaponRigidBodyDeactivate();
    void EventWeaponDestroyedFx(const FHitResult& HitResult);
    void EventWeaponTriggerGenericImpactFx(const FHitResult& HitResult);
    void EventWeaponTriggerThrownFx();
    void EventWeaponTriggerProtegoFx(const FHitResult& HitResult);
    void EventWeaponActivateLiteFx();
    void EventWeaponDeactivateLiteFx();
    void EventWeaponTriggerImpactFx(const FHitResult& HitResult);
    void EventWeaponDeactivateHeavyFx();
    void GetCapsuleComponent();
    void GetMeshComponent();
    void DisableCollision();
    void DisableMeleeCollision();
    void EnableCollision();
    void EnableMeleeCollision();
    void DisablePhysicsSim();
    void EnablePhysicsSim();
    void GetSceneComponent();
    void EventDisableRangedPawnCollision();
    void ReceiveBeginPlay();
    void ExecuteUbergraph_BP_DarkWizardWand(int32 EntryPoint);
}; // Size: 0x6B8

#endif
