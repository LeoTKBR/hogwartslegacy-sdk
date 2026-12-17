#ifndef UE4SS_SDK_BP_Torch_HPP
#define UE4SS_SDK_BP_Torch_HPP

class ABP_Torch_C : public ATorch
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0510 (size: 0x8)
    class UAnimatedLightComponent* AnimatedLight;                                     // 0x0518 (size: 0x8)
    class UAkComponent* Ak_BP_Torch;                                                  // 0x0520 (size: 0x8)
    class USphereComponent* PropagateTrigger;                                         // 0x0528 (size: 0x8)
    class UPointLightComponent* IndirectLight;                                        // 0x0530 (size: 0x8)
    class USpotLightComponent* SpotLight;                                             // 0x0538 (size: 0x8)
    class UPointLightComponent* PointLight;                                           // 0x0540 (size: 0x8)
    class UNiagaraComponent* FireParticle;                                            // 0x0548 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0550 (size: 0x8)
    float Lightswitch_Timeline_Intensity_Percent_656EDB6C49C67839276729BFD7783D32;    // 0x0558 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Lightswitch_Timeline__Direction_656EDB6C49C67839276729BFD7783D32; // 0x055C (size: 0x1)
    class UTimelineComponent* Lightswitch_Timeline;                                   // 0x0560 (size: 0x8)
    float Timeline_1_NewTrack_0_EDCBDBEC444AB99094E6A19E1ACC4925;                     // 0x0568 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_1__Direction_EDCBDBEC444AB99094E6A19E1ACC4925; // 0x056C (size: 0x1)
    class UTimelineComponent* Timeline_1;                                             // 0x0570 (size: 0x8)
    TEnumAsByte<EEnvironment::Type> environment;                                      // 0x0578 (size: 0x1)
    int32 PropIndex;                                                                  // 0x057C (size: 0x4)
    TMap<TSoftObjectPtr<class UStaticMesh>, bool> MeshSelect;                         // 0x0580 (size: 0x50)
    int32 EnvInt;                                                                     // 0x05D0 (size: 0x4)
    FBP_Torch_COnLit OnLit;                                                           // 0x05D8 (size: 0x10)
    void OnLit(class ABP_Torch_C* Torch);
    FBP_Torch_COnExtinguished OnExtinguished;                                         // 0x05E8 (size: 0x10)
    void OnExtinguished(class ABP_Torch_C* Torch);
    TArray<AActor*> Switch Target;                                                    // 0x05F8 (size: 0x10)
    TMap<TSoftObjectPtr<UStaticMesh>, TEnumAsByte<E_TorchFireSize::Type>> TorchMeshToTorchSize; // 0x0608 (size: 0x50)
    FTransform DPC_InitialTransform_0;                                                // 0x0660 (size: 0x30)
    FBP_Torch_CArrestoStart ArrestoStart;                                             // 0x0690 (size: 0x10)
    void ArrestoStart(bool bStart, class UArrestoMomentumComponent* ArrestoComp, float TimeDilation);
    FBP_Torch_CTorchDamaged TorchDamaged;                                             // 0x06A0 (size: 0x10)
    void TorchDamaged(float Damage, FGameplayTagContainer MunitionTagContainer, class AActor* Instigator);
    class ALightClippingPlanes* Light Clipping Planes Actor;                          // 0x06B0 (size: 0x8)
    bool Invert Clipping Planes;                                                      // 0x06B8 (size: 0x1)
    bool On During Day;                                                               // 0x06B9 (size: 0x1)
    bool Point Light On;                                                              // 0x06BA (size: 0x1)
    bool Spot Light On;                                                               // 0x06BB (size: 0x1)
    TEnumAsByte<E_LightFixture_Default::Type> OL Default Type;                        // 0x06BC (size: 0x1)
    TArray<FName> Light Type Input Names;                                             // 0x06C0 (size: 0x10)
    TMap<int32, bool> Needs Texture Check;                                            // 0x06D0 (size: 0x50)
    float Near Shadow Clipping Plane;                                                 // 0x0720 (size: 0x4)
    bool Run Easy Set Up;                                                             // 0x0724 (size: 0x1)
    TArray<int32> OLESU_Castle;                                                       // 0x0728 (size: 0x10)
    TArray<int32> OLESU_Cairn;                                                        // 0x0738 (size: 0x10)
    TArray<int32> OLESU_Cavern;                                                       // 0x0748 (size: 0x10)
    TArray<int32> OLESU_Overland;                                                     // 0x0758 (size: 0x10)
    bool Default Type Override;                                                       // 0x0768 (size: 0x1)
    bool Use Mesh To System;                                                          // 0x0769 (size: 0x1)
    TMap<TSoftObjectPtr<class UStaticMesh>, TSoftObjectPtr<class UNiagaraSystem>> MeshToFireSystem; // 0x0770 (size: 0x50)
    TMap<TSoftObjectPtr<class UStaticMesh>, TSoftObjectPtr<class UNiagaraSystem>> MeshToPhysicsSystem; // 0x07C0 (size: 0x50)
    class ALightClippingVolume* Light Clipping Volumes Actor;                         // 0x0810 (size: 0x8)
    ELightClippingProviderVolumeMode Volume Mode;                                     // 0x0818 (size: 0x1)
    float Max Draw Distance;                                                          // 0x081C (size: 0x4)
    float Draw Distance Fade Range;                                                   // 0x0820 (size: 0x4)
    FRandomStream Random Seed;                                                        // 0x0824 (size: 0x8)
    FVector Sound Offset;                                                             // 0x082C (size: 0xC)
    bool BlockCameraCol;                                                              // 0x0838 (size: 0x1)

    void DisallowArrestoMomentum();
    void StartFreeze(class AActor* Instigator, float Amount);
    void IncreaseWetness(class AActor* Instigator, float increaseAmount, FVector Location);
    void StartWetness(class AActor* Instigator, float Amount, FVector Location);
    void DecreaseFire(float decreaseAmount);
    void IncreaseFire(float increaseAmount, FVector Location);
    void IsPointOnFire(FVector Point, bool& OnFire);
    void StartFire(float Amount, FVector Location);
    void ForceOnDuringProbeCapture(class ULightComponentBase* light, bool ForceOnProbes);
    void ShouldStartLit();
    void Auto Easy Set Up();
    void Set Point Light Texture();
    void Run Construction();
    void OL Easy Set Up();
    void ConstructTorch();
    void ParticleSetup();
    void PropagationSetup();
    void ModFunctionSetup();
    void UserConstructionScript();
    void Timeline_1__FinishedFunc();
    void Timeline_1__UpdateFunc();
    void Lightswitch_Timeline__FinishedFunc();
    void Lightswitch_Timeline__UpdateFunc();
    void DayNightMoonEvent(class UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection MoonDirection, float MoonAltitudeDegrees, EMoonPhaseName Phase, bool bLate);
    void OnFailedToFreeze();
    void OnThaw(class AActor* Instigator);
    void OnDecreaseWetness(float decreaseAmount);
    void OnDry(class AActor* Instigator);
    void OnFailedToWet();
    void OnCaughtFire(class UIncendioComponent* IncendioComponent);
    void OnCompletelyCharred();
    void OnFailedToLight();
    void OnFireExtinguished();
    void ReceiveBeginPlay();
    void EndLight(bool bLerp);
    void ExtinguishLight(bool bSlow);
    void SequentialLight(FVector LightLoc);
    void OnAttemptToFreeze();
    void OnAttemptToSetOnFire(FVector Location);
    void OnAttemptToApplyWetness(float Amount, FVector Location);
    void OnEnterLightTickRange(class ULightComponent* LightComponent);
    void OnExitLightTickRange(class ULightComponent* LightComponent);
    void SwitchOn(class AActor* SwitchActor);
    void Stop_Lerp();
    void OnArrestoMomentumBegin(class AActor* Instigator, class UArrestoMomentumComponent* ArrestoMomentumComponent, float TimeDilation);
    void OnArrestoMomentumEnd(class AActor* Instigator, class UArrestoMomentumComponent* ArrestoMomentumComponent);
    void SwitchOff(class AActor* SwitchActor);
    void Lightswitch_Lerp(bool bOn);
    void DayNightSunEvent(class UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection SunDirection, float SunAltitudeDegrees, bool bLate);
    void ExecuteUbergraph_BP_Torch(int32 EntryPoint);
    void TorchDamaged__DelegateSignature(float Damage, FGameplayTagContainer MunitionTagContainer, class AActor* Instigator);
    void ArrestoStart__DelegateSignature(bool bStart, class UArrestoMomentumComponent* ArrestoComp, float TimeDilation);
    void OnExtinguished__DelegateSignature(class ABP_Torch_C* Torch);
    void OnLit__DelegateSignature(class ABP_Torch_C* Torch);
}; // Size: 0x839

#endif
