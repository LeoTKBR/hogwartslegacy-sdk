#ifndef UE4SS_SDK_DA_Lumos_BP_HPP
#define UE4SS_SDK_DA_Lumos_BP_HPP

class ADA_Lumos_BP_C : public ALumosEmberActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0350 (size: 0x8)
    class USpotLightComponent* CheapSpotLight1;                                       // 0x0358 (size: 0x8)
    class USpotLightComponent* SpotLightBackfill;                                     // 0x0360 (size: 0x8)
    class UPointAtActorTargetComponent* PointAtActorTargetBackfill;                   // 0x0368 (size: 0x8)
    class USpotLightComponent* SpotLightMain;                                         // 0x0370 (size: 0x8)
    class UPointAtActorTargetComponent* PointAtActorTargetForward;                    // 0x0378 (size: 0x8)
    class USpotLightComponent* CheapSpotLight;                                        // 0x0380 (size: 0x8)
    class UOrientToAbsoluteComponent* CheapSpotLightOrientToAbsolute;                 // 0x0388 (size: 0x8)
    class USceneComponent* SandersScenario;                                           // 0x0390 (size: 0x8)
    class ULerpVolumesLocalEvaluationComponent* LerpVolumesLocalEvaluation;           // 0x0398 (size: 0x8)
    class UFillDecalPointLightComponent* FillDecalPointLight;                         // 0x03A0 (size: 0x8)
    class UPostProcessComponent* LumosPostProcessFX;                                  // 0x03A8 (size: 0x8)
    class UPostProcessComponent* LumosPostProcessExposureSpeed;                       // 0x03B0 (size: 0x8)
    class UNiagaraComponent* N_LensFlare;                                             // 0x03B8 (size: 0x8)
    class UPointLightComponent* PointLight;                                           // 0x03C0 (size: 0x8)
    class USphereComponent* LightSphere;                                              // 0x03C8 (size: 0x8)
    class USphereComponent* NearbySphere;                                             // 0x03D0 (size: 0x8)
    class USceneComponent* TrickSceneComponent;                                       // 0x03D8 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x03E0 (size: 0x8)
    float Timeline_1_Intensity_A945C3874911EA125A6585B91130FFB0;                      // 0x03E8 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_1__Direction_A945C3874911EA125A6585B91130FFB0; // 0x03EC (size: 0x1)
    class UTimelineComponent* Timeline_1;                                             // 0x03F0 (size: 0x8)
    float Timeline_0_Intensity_DE9D388C4AF833C1084549ACDE135179;                      // 0x03F8 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> Timeline_0__Direction_DE9D388C4AF833C1084549ACDE135179; // 0x03FC (size: 0x1)
    class UTimelineComponent* Timeline_0;                                             // 0x0400 (size: 0x8)
    TArray<AActor*> IgnoreActorList;                                                  // 0x0408 (size: 0x10)
    TArray<AActor*> OverlappingActors;                                                // 0x0418 (size: 0x10)
    TArray<bool> OverlappingBools;                                                    // 0x0428 (size: 0x10)
    TArray<bool> DisableTraceBools;                                                   // 0x0438 (size: 0x10)
    float LightRadius;                                                                // 0x0448 (size: 0x4)
    float LightMinDistance;                                                           // 0x044C (size: 0x4)
    FDynamicLightAdaptationSettings Exposure Adaptation;                              // 0x0450 (size: 0x60)
    float Lens Flare Alpha Factor;                                                    // 0x04B0 (size: 0x4)
    FCharacterLightingFeaturesSettings CharacterLightingFeatures;                     // 0x04B4 (size: 0x40)
    float LightIntensity;                                                             // 0x04F4 (size: 0x4)
    bool isFading;                                                                    // 0x04F8 (size: 0x1)
    float FadingLightIntensityMod;                                                    // 0x04FC (size: 0x4)
    FLerpVolumesScalarName Lerp Volumes EV Adjust;                                    // 0x0500 (size: 0x8)
    float LerpVolumesLightIntensityMod;                                               // 0x0508 (size: 0x4)
    float VolumetricScatteringIntensity;                                              // 0x050C (size: 0x4)
    bool DebugLight;                                                                  // 0x0510 (size: 0x1)
    FLerpVolumesScalarName Lerp Volumes Volumetric Scattering;                        // 0x0514 (size: 0x8)
    bool PlayerOwner;                                                                 // 0x051C (size: 0x1)
    ELumosLightingScenario Lighting Scenario;                                         // 0x051D (size: 0x1)
    FDynamicLightAdaptationSettings Exposure Adaptation Secondary;                    // 0x0520 (size: 0x60)
    TArray<ULightAdaptationComponentChildOfLight*> AdaptationComponents;              // 0x0580 (size: 0x10)
    TArray<AActor*> StenciledActors;                                                  // 0x0590 (size: 0x10)
    bool DoOverlapTick;                                                               // 0x05A0 (size: 0x1)

    void UpdateFXPP(float BlendWeight);
    void SetupFXPP(bool Reset Blend Weight);
    void SetLightsVisibility(bool Visible);
    void Get Secondary Light(class ULocalLightComponent*& Secondary Light, bool& Is Valid Light);
    void Deregister Adaptation();
    void Get Main Light(class ULocalLightComponent*& Main Light);
    void SelectLightingScenario(ELumosLightingScenario Scenario, class ULocalLightComponent*& Main Light);
    void ScalabilityChanged();
    void GetCaster(class AActor*& Caster, bool& Caster Is Player);
    void UpdatePlayerOwner();
    void ComputeLightRadii(FLumosScalabilitySettings Scalability Settings, float& LightAttenuationRadius, float& InnerCutoutRadius, float& OuterCutoutRadius, float& DecalFullRadius);
    void UpdateLightLerpVolumes(class ULerpVolumesLocalEvaluationComponent* LocalLerpEvaluator);
    void SetupExposurePP();
    void DebugStuff(FString Title, int32 DebugLevel);
    void SetupLightScenario();
    void Apply Fading Intensity(float Fade Alpha);
    void BuildIgnoreActorList();
    void Apply Light Intensity();
    void EndCharacterOverrideShadows();
    void StartOverrideCharacterShadows();
    void Timeline_0__FinishedFunc();
    void Timeline_0__UpdateFunc();
    void Timeline_1__FinishedFunc();
    void Timeline_1__UpdateFunc();
    void ReceiveBeginPlay();
    void BndEvt__LightSphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void BndEvt__LightSphere_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void BndEvt__NearbySphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
    void ReceiveTick(float DeltaSeconds);
    void BndEvt__NearbySphere_K2Node_ComponentBoundEvent_0_ComponentEndOverlapSignature__DelegateSignature(class UPrimitiveComponent* OverlappedComponent, class AActor* OtherActor, class UPrimitiveComponent* OtherComp, int32 OtherBodyIndex);
    void LocalLerpEval(class ULerpVolumesLocalEvaluationComponent* LerpVolumesLocalEvaluationComponent);
    void LumosScalabilitySettingsAssetChanged(const class UObject* Caller);
    void LumosFadeOut(const class UObject* Caller, int32 int);
    void ExecuteUbergraph_DA_Lumos_BP(int32 EntryPoint);
}; // Size: 0x5A1

#endif
