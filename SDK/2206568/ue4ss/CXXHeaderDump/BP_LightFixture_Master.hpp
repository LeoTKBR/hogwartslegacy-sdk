#ifndef UE4SS_SDK_BP_LightFixture_Master_HPP
#define UE4SS_SDK_BP_LightFixture_Master_HPP

class ABP_LightFixture_Master_C : public AActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0248 (size: 0x8)
    class UAnimatedLightParametersComponent* AnimatedLightParameters;                 // 0x0250 (size: 0x8)
    class UAkComponent* AK BP Light Fixture Master;                                   // 0x0258 (size: 0x8)
    class USceneComponent* Lights;                                                    // 0x0260 (size: 0x8)
    class UStaticMeshComponent* Base;                                                 // 0x0268 (size: 0x8)
    class USceneComponent* DefaultSceneRoot;                                          // 0x0270 (size: 0x8)
    bool Add Anchor;                                                                  // 0x0278 (size: 0x1)
    class UStaticMeshComponent* Anchor;                                               // 0x0280 (size: 0x8)
    bool Add Chain;                                                                   // 0x0288 (size: 0x1)
    float Chain Length;                                                               // 0x028C (size: 0x4)
    float Base Offset;                                                                // 0x0290 (size: 0x4)
    float Scale Factor;                                                               // 0x0294 (size: 0x4)
    float Link To Link Offset;                                                        // 0x0298 (size: 0x4)
    class UStaticMeshComponent* Chain Mesh;                                           // 0x02A0 (size: 0x8)
    bool Add Rope;                                                                    // 0x02A8 (size: 0x1)
    TArray<UStaticMeshComponent*> Chain Array;                                        // 0x02B0 (size: 0x10)
    int32 Chain Index;                                                                // 0x02C0 (size: 0x4)
    TArray<int32> Chain Index Array;                                                  // 0x02C8 (size: 0x10)
    FVector Initial Scale;                                                            // 0x02D8 (size: 0xC)
    class UStaticMesh* Anchor Mesh;                                                   // 0x02E8 (size: 0x8)
    bool Add Candles;                                                                 // 0x02F0 (size: 0x1)
    class UStaticMeshComponent* Candle;                                               // 0x02F8 (size: 0x8)
    FRandomStream Random Seed;                                                        // 0x0300 (size: 0x8)
    TArray<UStaticMeshComponent*> Candle Array;                                       // 0x0308 (size: 0x10)
    float Candle Offset;                                                              // 0x0318 (size: 0x4)
    FVector Candle Scale;                                                             // 0x031C (size: 0xC)
    bool Add Particles;                                                               // 0x0328 (size: 0x1)
    class UNiagaraComponent* Niagara System;                                          // 0x0330 (size: 0x8)
    bool Custom Particle;                                                             // 0x0338 (size: 0x1)
    class UNiagaraSystem* Particle;                                                   // 0x0340 (size: 0x8)
    FVector Particle Scale;                                                           // 0x0348 (size: 0xC)
    float Particle Offset;                                                            // 0x0354 (size: 0x4)
    TArray<UNiagaraComponent*> Niagara System Array;                                  // 0x0358 (size: 0x10)
    TArray<int32> Niagara System Index Array;                                         // 0x0368 (size: 0x10)
    bool Has Emissive Mat;                                                            // 0x0378 (size: 0x1)
    FLinearColor Light Source - Emissive Color;                                       // 0x037C (size: 0x10)
    float Light Source - Emissive Multiplier;                                         // 0x038C (size: 0x4)
    bool Point Light On;                                                              // 0x0390 (size: 0x1)
    bool Spot Light On;                                                               // 0x0391 (size: 0x1)
    bool Add Lights;                                                                  // 0x0392 (size: 0x1)
    class UPointLightComponent* Point Light;                                          // 0x0398 (size: 0x8)
    bool Flicker;                                                                     // 0x03A0 (size: 0x1)
    class UAnimatedLightComponent* Anim Light;                                        // 0x03A8 (size: 0x8)
    float Wave Speed 1;                                                               // 0x03B0 (size: 0x4)
    float Wave Speed 2;                                                               // 0x03B4 (size: 0x4)
    float Flicker Min Intensity;                                                      // 0x03B8 (size: 0x4)
    TMap<float, bool> CustomAttenuationRadius;                                        // 0x03C0 (size: 0x50)
    float AttenuationRadius;                                                          // 0x0410 (size: 0x4)
    float Intensity;                                                                  // 0x0414 (size: 0x4)
    TMap<float, bool> CustomIntensity;                                                // 0x0418 (size: 0x50)
    float Temperature;                                                                // 0x0468 (size: 0x4)
    TMap<float, bool> CustomTemperature;                                              // 0x0470 (size: 0x50)
    float Volumetric Scattering;                                                      // 0x04C0 (size: 0x4)
    FLinearColor Color;                                                               // 0x04C4 (size: 0x10)
    bool Cast Shadow;                                                                 // 0x04D4 (size: 0x1)
    bool Project Shadows;                                                             // 0x04D5 (size: 0x1)
    bool Static Only Shadows;                                                         // 0x04D6 (size: 0x1)
    float Shadow Bias;                                                                // 0x04D8 (size: 0x4)
    float Contact Shadow Length;                                                      // 0x04DC (size: 0x4)
    float Indirect Intensity;                                                         // 0x04E0 (size: 0x4)
    FVector Point Light Offset;                                                       // 0x04E4 (size: 0xC)
    class USpotLightComponent* Spot Light;                                            // 0x04F0 (size: 0x8)
    FRotator Rotation SL;                                                             // 0x04F8 (size: 0xC)
    FVector Spot Light Offset;                                                        // 0x0504 (size: 0xC)
    TMap<float, bool> CustomAttenuationRadius SL;                                     // 0x0510 (size: 0x50)
    float AttenuationRadius_SL;                                                       // 0x0560 (size: 0x4)
    TMap<float, bool> CustomIntensity SL;                                             // 0x0568 (size: 0x50)
    float Intensity_SL;                                                               // 0x05B8 (size: 0x4)
    TMap<float, bool> CustomTemperature SL;                                           // 0x05C0 (size: 0x50)
    float Temperature_SL;                                                             // 0x0610 (size: 0x4)
    float Volumetric Scatting SL;                                                     // 0x0614 (size: 0x4)
    FLinearColor Color_SL;                                                            // 0x0618 (size: 0x10)
    float Outer Cone Angle;                                                           // 0x0628 (size: 0x4)
    float Inner Cone Angle;                                                           // 0x062C (size: 0x4)
    bool Cast Shadows SL;                                                             // 0x0630 (size: 0x1)
    bool Project Shadows SL;                                                          // 0x0631 (size: 0x1)
    bool Static Only Shadows SL;                                                      // 0x0632 (size: 0x1)
    float Indirect Intensity SL;                                                      // 0x0634 (size: 0x4)
    float ShadowBais;                                                                 // 0x0638 (size: 0x4)
    float Contact Shadow Length SL;                                                   // 0x063C (size: 0x4)
    FVector Anchor Scale;                                                             // 0x0640 (size: 0xC)
    bool Is Outside;                                                                  // 0x064C (size: 0x1)
    bool On During Day;                                                               // 0x064D (size: 0x1)
    bool Ambient Particles;                                                           // 0x064E (size: 0x1)
    class UMaterialBillboardComponent* CandleFlame;                                   // 0x0650 (size: 0x8)
    TArray<UMaterialBillboardComponent*> CandleFlameArray;                            // 0x0658 (size: 0x10)
    FRotator Rotation;                                                                // 0x0668 (size: 0xC)
    class UMaterialInstanceDynamic* Emissive Mat;                                     // 0x0678 (size: 0x8)
    float Min Distance;                                                               // 0x0680 (size: 0x4)
    TMap<float, bool> Source Radius;                                                  // 0x0688 (size: 0x50)
    float Shadow Resolution Scale;                                                    // 0x06D8 (size: 0x4)
    float Shadow Clipping Distance;                                                   // 0x06DC (size: 0x4)
    float Min Distance SL;                                                            // 0x06E0 (size: 0x4)
    float Source Radius SL;                                                           // 0x06E4 (size: 0x4)
    float Shadow Resolution Scale_SL;                                                 // 0x06E8 (size: 0x4)
    float Shadow Clipping Distane SL;                                                 // 0x06EC (size: 0x4)
    TSoftObjectPtr<class UStaticMesh> Chain;                                          // 0x06F0 (size: 0x28)
    TSoftObjectPtr<class UStaticMesh> Rope;                                           // 0x0718 (size: 0x28)
    FTransform Base LOC;                                                              // 0x0740 (size: 0x30)
    class ABP_FakeFog_A_C* Fake Fog;                                                  // 0x0770 (size: 0x8)
    FTransform Spot LOC;                                                              // 0x0780 (size: 0x30)
    class UTexture* PointLightTexture;                                                // 0x07B0 (size: 0x8)
    class UDayNightBasicLightControllerComponent* Day Night Adjuster;                 // 0x07B8 (size: 0x8)
    bool Run Construction;                                                            // 0x07C0 (size: 0x1)
    bool Enable DayNight Modulator;                                                   // 0x07C1 (size: 0x1)
    FVector2D SunLight Min/Max;                                                       // 0x07C4 (size: 0x8)
    FLinearColor Night Color Mod;                                                     // 0x07CC (size: 0x10)
    float Day Intensity Factor;                                                       // 0x07DC (size: 0x4)
    float Light Texture Intensity PL;                                                 // 0x07E0 (size: 0x4)
    TArray<FWCullingPlane> CullingPlanes;                                             // 0x07E8 (size: 0x10)
    TEnumAsByte<E_LightFixture_Default::Type> Light Type;                             // 0x07F8 (size: 0x1)
    TArray<FName> LightTypeInputNames;                                                // 0x0800 (size: 0x10)
    class UTexture* SL_Light Texture;                                                 // 0x0810 (size: 0x8)
    float Light Texture Intensity SL;                                                 // 0x0818 (size: 0x4)
    TArray<FWCullingPlane> Light Culling Planes_SL;                                   // 0x0820 (size: 0x10)
    bool Add Color Flicker;                                                           // 0x0830 (size: 0x1)
    float Saturtation Noise Amount;                                                   // 0x0834 (size: 0x4)
    float Saturation Noise Speed;                                                     // 0x0838 (size: 0x4)
    float Hue Noise Amount;                                                           // 0x083C (size: 0x4)
    float Hue Noise Speed;                                                            // 0x0840 (size: 0x4)
    class UMaterialInterface* Lamp Material_PPM;                                      // 0x0848 (size: 0x8)
    TMap<UMaterialInterface*, int32> Shade Mats;                                      // 0x0850 (size: 0x50)
    class UPhoenixPhysicalMaterial* Glass Material;                                   // 0x08A0 (size: 0x8)
    class UPhoenixPhysicalMaterial* Cloth Material;                                   // 0x08A8 (size: 0x8)
    float Shade - Emissive Multiplier;                                                // 0x08B0 (size: 0x4)
    float Emissive Day Mod;                                                           // 0x08B4 (size: 0x4)
    bool Has Sound;                                                                   // 0x08B8 (size: 0x1)
    FVector Sound Offset;                                                             // 0x08BC (size: 0xC)
    EDayNightEventDirection RiseSet;                                                  // 0x08C8 (size: 0x1)
    FName Light Tag;                                                                  // 0x08CC (size: 0x8)
    class ALightClippingPlanes* Light Clipping Planes Actor;                          // 0x08D8 (size: 0x8)
    bool Invert Clipping Planes;                                                      // 0x08E0 (size: 0x1)
    ELightCullingPriority Point Light Shadow Priority;                                // 0x08E1 (size: 0x1)
    ELightCullingPriority Spot Light Shadow Priority;                                 // 0x08E2 (size: 0x1)
    class ALightClippingVolume* Light Clipping Volume Actor;                          // 0x08E8 (size: 0x8)
    ELightClippingProviderVolumeMode Volume Mode;                                     // 0x08F0 (size: 0x1)
    float Max Draw Distance;                                                          // 0x08F4 (size: 0x4)
    float Max Fade Distance;                                                          // 0x08F8 (size: 0x4)
    bool Swinging;                                                                    // 0x08FC (size: 0x1)
    FVector Cable End Adjustment;                                                     // 0x0900 (size: 0xC)
    float Cable Width;                                                                // 0x090C (size: 0x4)
    float Tile Material;                                                              // 0x0910 (size: 0x4)
    class UMaterialInterface* Material;                                               // 0x0918 (size: 0x8)
    class USceneComponent* Cables;                                                    // 0x0920 (size: 0x8)
    float Cable Length;                                                               // 0x0928 (size: 0x4)
    class UPhysicsConstraintComponent* Physics Constraint;                            // 0x0930 (size: 0x8)
    float Base Mass;                                                                  // 0x0938 (size: 0x4)
    float Angular Dampening;                                                          // 0x093C (size: 0x4)
    float Linear Dampening;                                                           // 0x0940 (size: 0x4)
    TEnumAsByte<EComponentMobility::Type> Mobility;                                   // 0x0944 (size: 0x1)
    class UNiagaraComponent* Ambient Particle 2;                                      // 0x0948 (size: 0x8)
    EShadowQualityLevels Shadow Quality Level;                                        // 0x0950 (size: 0x1)
    EShadowQualityLevels Shadow Quality Level SL;                                     // 0x0951 (size: 0x1)
    TArray<TSoftObjectPtr<class UStaticMesh>> FatCandles;                             // 0x0958 (size: 0x10)
    TArray<TSoftObjectPtr<class UStaticMesh>> SkinnyCandles;                          // 0x0968 (size: 0x10)
    bool UseSkinny;                                                                   // 0x0978 (size: 0x1)
    bool Candles_CastShadows;                                                         // 0x0979 (size: 0x1)
    FVector Sound LOC;                                                                // 0x097C (size: 0xC)
    float Light Source-Emissive _ Local;                                              // 0x0988 (size: 0x4)
    float Shade - Emissive Local;                                                     // 0x098C (size: 0x4)
    class UMaterialInstanceDynamic* Emissive Source;                                  // 0x0990 (size: 0x8)
    class UMaterialInstanceDynamic* Emissive Shade;                                   // 0x0998 (size: 0x8)
    ELightCullingPriority Light Priority PL;                                          // 0x09A0 (size: 0x1)
    ELightCullingPriority Light Priority SL;                                          // 0x09A1 (size: 0x1)
    class UDayNightLocalLightControllerComponent* DayNightController;                 // 0x09A8 (size: 0x8)
    bool Test;                                                                        // 0x09B0 (size: 0x1)
    TArray<TSoftClassPtr<AActor>> DressingAssets;                                     // 0x09B8 (size: 0x10)
    int32 Dressing  -  NOOO;                                                          // 0x09C8 (size: 0x4)
    bool Add Dressing;                                                                // 0x09CC (size: 0x1)
    TEnumAsByte<E_RusticLamppostDressing::Type> DressingType;                         // 0x09CD (size: 0x1)
    FTransform Dressing Custom Transform;                                             // 0x09D0 (size: 0x30)
    class UNiagaraSystem* Ambient Particle;                                           // 0x0A00 (size: 0x8)
    bool Split Emissives;                                                             // 0x0A08 (size: 0x1)
    TMap<UMaterialInterface*, int32> LampEmissivesForSplit;                           // 0x0A10 (size: 0x50)
    FLinearColor Light Shade - Emissive Color;                                        // 0x0A60 (size: 0x10)
    float Candle Flame Emissive Strength;                                             // 0x0A70 (size: 0x4)
    bool DestroyRoot;                                                                 // 0x0A74 (size: 0x1)
    bool CustomLOC;                                                                   // 0x0A75 (size: 0x1)
    bool Condition;                                                                   // 0x0A76 (size: 0x1)
    bool Override Values;                                                             // 0x0A77 (size: 0x1)
    float Attunation Threshold;                                                       // 0x0A78 (size: 0x4)
    float Attenuation Threshold SL;                                                   // 0x0A7C (size: 0x4)
    float Large Attenuation Radius;                                                   // 0x0A80 (size: 0x4)
    float Small Attenuation Radius;                                                   // 0x0A84 (size: 0x4)
    bool Convert To Simple Light;                                                     // 0x0A88 (size: 0x1)
    bool Custom Shadow Distance;                                                      // 0x0A89 (size: 0x1)
    bool NewVar_0;                                                                    // 0x0A8A (size: 0x1)
    bool InBeginPlay;                                                                 // 0x0A8B (size: 0x1)

    void Force on During Probe Captures(bool ForceOn);
    void Set Emissive(bool LightIsOn);
    void DumpLights();
    void Shadow Draw Distance();
    void SimpleLight Struct(class ULightComponent* light);
    void RT Specific(class UPointLightComponent* light, float Attenuation Threshold);
    void ExtDressing();
    void On During Day Test();
    void SoundLOC(FVector& SoundLOC);
    void Mobility Check(TEnumAsByte<EComponentMobility::Type> Mobility);
    void Get Parent(class UMaterialInterface* MI, class UMaterial*& Parent);
    void Custom Values(const TMap<float, bool>& TargetMap, float Physical Default, float& Result);
    void Set Light Values();
    void Run Construction_Struct();
    void Enable Flicker(bool Enable Flicker);
    void Chain Struct();
    void Candle Struct();
    void Particle Struct();
    void Emissive Material Struct();
    void Light Struct();
    void UserConstructionScript();
    void OnAffectedBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, const TArray<UInteractionArchitectAsset*>& DataAssets, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FHitResult& Hit, const FVector& ImpactDirection);
    void OnAffectedBySpellEnd(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact);
    void OnOverlappedBySpell(class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, FGameplayTagContainer Impact, const FVector& MunitionLocation);
    void OnSpellEffective(class AActor* Instigator);
    void OnSpellIneffective(class AActor* Instigator);
    void OnSpellTooWeak(class AActor* Instigator);
    void DayNightMoonEvent(class UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection MoonDirection, float MoonAltitudeDegrees, EMoonPhaseName Phase, bool bLate);
    void ReceiveBeginPlay();
    void OnEnterLightTickRange(class ULightComponent* LightComponent);
    void OnExitLightTickRange(class ULightComponent* LightComponent);
    void DayNightSunEvent(class UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection SunDirection, float SunAltitudeDegrees, bool bLate);
    void Show All();
    void Hide();
    void DayNightLightSwitch();
    void DayNightParticalSwitch();
    void Post AK();
    void Stop AK();
    void OnHitBySpell(const class ASpellTool* SpellTool, class AActor* Instigator, class USpellToolRecord* SpellToolRecord, FName SpellType, const FHitResult& Hit, const FVector& ImpactDirection);
    void ExecuteUbergraph_BP_LightFixture_Master(int32 EntryPoint);
}; // Size: 0xA8C

#endif
