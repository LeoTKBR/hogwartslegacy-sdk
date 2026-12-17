#ifndef UE4SS_SDK_BP_Candles_HPP
#define UE4SS_SDK_BP_Candles_HPP

class ABP_Candles_C : public ACandles
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0420 (size: 0x8)
    class UMaterialBillboardComponent* MaterialBillboard;                             // 0x0428 (size: 0x8)
    class UAkComponent* Ak_BP_Candles;                                                // 0x0430 (size: 0x8)
    class UAnimatedLightComponent* AnimatedLight;                                     // 0x0438 (size: 0x8)
    class USpotLightComponent* SpotLight;                                             // 0x0440 (size: 0x8)
    class UPointLightComponent* PointLight;                                           // 0x0448 (size: 0x8)
    class UObjectStateComponent* ObjectState;                                         // 0x0450 (size: 0x8)
    float LerpIntensity_NewTrack_0_C93EB44641A0097D0B777F95878EBC23;                  // 0x0458 (size: 0x4)
    TEnumAsByte<ETimelineDirection::Type> LerpIntensity__Direction_C93EB44641A0097D0B777F95878EBC23; // 0x045C (size: 0x1)
    class UTimelineComponent* LerpIntensity;                                          // 0x0460 (size: 0x8)
    TEnumAsByte<E_CandleType::Type> CandleType;                                       // 0x0468 (size: 0x1)
    int32 CandleIndex;                                                                // 0x046C (size: 0x4)
    FBP_Candles_COnLit OnLit;                                                         // 0x0470 (size: 0x10)
    void OnLit();
    FBP_Candles_COnExtinguished OnExtinguished;                                       // 0x0480 (size: 0x10)
    void OnExtinguished();
    TArray<TSoftObjectPtr<class UStaticMesh>> FatCandles;                             // 0x0490 (size: 0x10)
    TArray<TSoftObjectPtr<class UStaticMesh>> SkinnyCandles;                          // 0x04A0 (size: 0x10)
    class ALightClippingPlanes* Light Clipping Planes Actor;                          // 0x04B0 (size: 0x8)
    class ALightClippingVolume* Light Clipping Volumes Actor;                         // 0x04B8 (size: 0x8)
    ELightClippingProviderVolumeMode Volume Mode;                                     // 0x04C0 (size: 0x1)
    bool On During Day;                                                               // 0x04C1 (size: 0x1)
    bool Cast Static Only;                                                            // 0x04C2 (size: 0x1)
    float BaseMinIntensity;                                                           // 0x04C4 (size: 0x4)
    float SwitchTargetMinIntensity;                                                   // 0x04C8 (size: 0x4)
    float Delay;                                                                      // 0x04CC (size: 0x4)
    float BaseWaveSpeed1;                                                             // 0x04D0 (size: 0x4)
    float BaseWaveSpeed2;                                                             // 0x04D4 (size: 0x4)
    bool LerpCandleStickGlow;                                                         // 0x04D8 (size: 0x1)
    class UMaterialInstanceDynamic* MatCandle;                                        // 0x04E0 (size: 0x8)
    float BaseCandleGlow;                                                             // 0x04E8 (size: 0x4)
    float TargetCandleGlow;                                                           // 0x04EC (size: 0x4)
    class UMaterialInstanceDynamic* MatFlame;                                         // 0x04F0 (size: 0x8)
    FRandomStream Random Seed;                                                        // 0x04F8 (size: 0x8)
    ELightCullingPriority Culling Priority;                                           // 0x0500 (size: 0x1)
    float Max Draw Distance;                                                          // 0x0504 (size: 0x4)
    float Max Distance Fade Range;                                                    // 0x0508 (size: 0x4)
    float Flame Emissive Value;                                                       // 0x050C (size: 0x4)
    FVector Sound Offset;                                                             // 0x0510 (size: 0xC)
    bool StaticMeshBlocksCamera;                                                      // 0x051C (size: 0x1)

    void PlaceFlames();
    void PlaceCandles();
    void ConstructCandles();
    void UserConstructionScript();
    void LerpIntensity__FinishedFunc();
    void LerpIntensity__UpdateFunc();
    void DayNightMoonEvent(class UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection MoonDirection, float MoonAltitudeDegrees, EMoonPhaseName Phase, bool bLate);
    void OnEnterLightTickRange(class ULightComponent* LightComponent);
    void OnExitLightTickRange(class ULightComponent* LightComponent);
    void ReceiveBeginPlay();
    void DayNightSunEvent(class UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection SunDirection, float SunAltitudeDegrees, bool bLate);
    void SwitchOn(class AActor* SwitchActor);
    void Brighten();
    void SwitchOff(class AActor* SwitchActor);
    void ExecuteUbergraph_BP_Candles(int32 EntryPoint);
    void OnExtinguished__DelegateSignature();
    void OnLit__DelegateSignature();
}; // Size: 0x51D

#endif
