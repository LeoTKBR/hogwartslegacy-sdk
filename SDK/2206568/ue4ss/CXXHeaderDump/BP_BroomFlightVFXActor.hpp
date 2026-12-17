#ifndef UE4SS_SDK_BP_BroomFlightVFXActor_HPP
#define UE4SS_SDK_BP_BroomFlightVFXActor_HPP

class ABP_BroomFlightVFXActor_C : public ABroomFlightVFXActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0388 (size: 0x8)
    class UWindPointSourceWithEnvelopeComponent* WindSource;                          // 0x0390 (size: 0x8)
    class UPostProcessComponent* PostProcess;                                         // 0x0398 (size: 0x8)
    class UNiagaraComponent* Niagara;                                                 // 0x03A0 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x03A8 (size: 0x8)
    FSTR_AccentVFX STR_AccentVFX;                                                     // 0x03B0 (size: 0xD0)
    class USkeletalMeshComponent* BroomMesh;                                          // 0x0480 (size: 0x8)
    int32 VFX_MaterialSlot;                                                           // 0x0488 (size: 0x4)
    class ABP_FlyingBroomCapsule_C* BroomCapsule;                                     // 0x0490 (size: 0x8)
    FMultiFX2Handle FX2Handle;                                                        // 0x0498 (size: 0x8)
    class UNiagaraComponent* TrailEmitter;                                            // 0x04A0 (size: 0x8)
    class UFlyingBroomPhysics_FreeRoam* FreeRoamPhysics;                              // 0x04A8 (size: 0x8)
    class UNiagaraComponent* BoostGainNiagaraComponent;                               // 0x04B0 (size: 0x8)

    void GetPostProcess();
    void GetNiagara();
    void GetBroomCapsule();
    void SpawnNiagaraSystem();
    void EndBoostGainVFX();
    void StartBoostGainVFX();
    void SetupCollisionVFX();
    void OnHit(class AActor* SelfActor, class AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit);
    void SetupVFXRefs();
    void SetupBroomTrailVFX();
    void DestroyNiagaraAndPostProcessComponent();
    void CreateBroomMaterialDynamic();
    void SetupGroundVFX();
    void SetRadialBlurParameterValues(float EffectAmount, FLinearColor TargetPos);
    void SetRadialBlurToggleParameterValue(float ToggleAmount);
    void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason);
    void ExecuteUbergraph_BP_BroomFlightVFXActor(int32 EntryPoint);
}; // Size: 0x4B8

#endif
