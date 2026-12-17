#ifndef UE4SS_SDK_AnimatedLights_HPP
#define UE4SS_SDK_AnimatedLights_HPP

#include "AnimatedLights_enums.hpp"

struct FAnimatedLightExtraCachedLightSettings
{
    ELightUnits IntensityUnits;                                                       // 0x0000 (size: 0x1)
    float CosHalfConeAngle;                                                           // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FAnimatedLightExtraMaterialParameter : public FAnimatedLightExtraParameterRuntime
{
    TWeakObjectPtr<class UMaterialInstanceDynamic> Material;                          // 0x0054 (size: 0x8)
    int32 ParameterIndex;                                                             // 0x005C (size: 0x4)

}; // Size: 0x60

struct FAnimatedLightExtraNiagaraParameter : public FAnimatedLightExtraParameterRuntime
{
    TWeakObjectPtr<class UNiagaraComponent> NiagaraComponent;                         // 0x0054 (size: 0x8)
    bool bInvalid;                                                                    // 0x005C (size: 0x1)

}; // Size: 0x60

struct FAnimatedLightExtraParameter
{
    FName Parameter;                                                                  // 0x0000 (size: 0x8)
    float ToleranceThreshold;                                                         // 0x0008 (size: 0x4)
    EAnimatedLightExtraParameterValue Value;                                          // 0x000C (size: 0x1)
    ELightUnits OutputIntensityUnits;                                                 // 0x000D (size: 0x1)
    float DistanceMetersSuspend;                                                      // 0x0010 (size: 0x4)
    float DistanceMetersClose;                                                        // 0x0014 (size: 0x4)
    uint8 bOnlyUpdateOnce;                                                            // 0x0018 (size: 0x1)
    uint8 bUseOutputIntensityUnits;                                                   // 0x0018 (size: 0x1)

}; // Size: 0x1C

struct FAnimatedLightExtraParameterRuntime : public FAnimatedLightExtraParameter
{
    TWeakObjectPtr<class UObject> Owner;                                              // 0x001C (size: 0x8)
    FLinearColor LastValue;                                                           // 0x0024 (size: 0x10)
    FLinearColor UnaffectedValue;                                                     // 0x0034 (size: 0x10)
    float DistanceSquaredMetersSuspend;                                               // 0x0044 (size: 0x4)
    float DistanceSquaredMetersNear;                                                  // 0x0048 (size: 0x4)
    int32 SleepFrames;                                                                // 0x004C (size: 0x4)
    bool bUnaffectedValueValid;                                                       // 0x0050 (size: 0x1)

}; // Size: 0x54

struct FAnimatedLightExtraSetupMaterialParameter : public FAnimatedLightExtraParameter
{
    class UMaterialInstanceDynamic* Material;                                         // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FAnimatedLightExtraSetupNiagaraParameter : public FAnimatedLightExtraParameter
{
    class UNiagaraComponent* NiagaraComponent;                                        // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FAnimatedLightSettings
{
    float WaveSpeed1;                                                                 // 0x0000 (size: 0x4)
    float WaveSpeed2;                                                                 // 0x0004 (size: 0x4)
    float MinIntensity;                                                               // 0x0008 (size: 0x4)
    EAnimatedLightComponentNoiseType IntensityNoiseType;                              // 0x000C (size: 0x1)
    float IntensityNoiseSpeed;                                                        // 0x0010 (size: 0x4)
    float IntensityNoiseFactor;                                                       // 0x0014 (size: 0x4)
    EAnimatedLightComponentNoiseType HueNoiseType;                                    // 0x0018 (size: 0x1)
    float HueNoiseSpeed;                                                              // 0x001C (size: 0x4)
    float HueNoiseAmount;                                                             // 0x0020 (size: 0x4)
    EAnimatedLightComponentNoiseType SaturationNoiseType;                             // 0x0024 (size: 0x1)
    float SaturationNoiseSpeed;                                                       // 0x0028 (size: 0x4)
    float SaturationNoiseAmount;                                                      // 0x002C (size: 0x4)
    uint8 bIntensityFlicker;                                                          // 0x0030 (size: 0x1)
    uint8 bAddIntensityNoise;                                                         // 0x0030 (size: 0x1)
    uint8 bAddHSVNoise;                                                               // 0x0030 (size: 0x1)

}; // Size: 0x34

struct FAnimatedLightState
{
    float HueNoise;                                                                   // 0x0000 (size: 0x4)
    float SaturationNoise;                                                            // 0x0004 (size: 0x4)
    float IntensityMod;                                                               // 0x0008 (size: 0x4)
    float NoiseIntensity;                                                             // 0x000C (size: 0x4)
    float IntensityNoiseFactor;                                                       // 0x0010 (size: 0x4)

}; // Size: 0x14

class AAnimatedLightsSingleton : public AActor
{
    class UAnimatedLightWorldData* WorldData;                                         // 0x0248 (size: 0x8)

}; // Size: 0x250

class UAnimatedLightClusterComponent : public USceneComponent
{
    class UAnimatedLightsClusterSettings* CullingSettings;                            // 0x0218 (size: 0x8)
    TArray<TWeakObjectPtr<class ULightComponent>> LightComponents;                    // 0x0220 (size: 0x10)
    float MaxVisibleDistance;                                                         // 0x0240 (size: 0x4)
    float SleepDeltaTime;                                                             // 0x0244 (size: 0x4)
    bool bCanForceUpdates;                                                            // 0x0258 (size: 0x1)

    void RebuildLights();
}; // Size: 0x260

class UAnimatedLightClusterComponentAuto : public UAnimatedLightClusterComponent
{
}; // Size: 0x260

class UAnimatedLightClusterComponentChildOfLight : public UAnimatedLightClusterComponent
{
}; // Size: 0x260

class UAnimatedLightComponent : public UAnimatedLightComponentBase
{
    class UCurveLinearColor* ColorCurve_DEPRICATED;                                   // 0x0270 (size: 0x8)
    class UCurveFloat* IntensityCurve_DEPRICATED;                                     // 0x0278 (size: 0x8)
    float WaveSpeed1;                                                                 // 0x0280 (size: 0x4)
    float WaveSpeed2;                                                                 // 0x0284 (size: 0x4)
    float MinIntensity;                                                               // 0x0288 (size: 0x4)
    EAnimatedLightComponentNoiseType IntensityNoiseType;                              // 0x028C (size: 0x1)
    float IntensityNoiseSpeed;                                                        // 0x0290 (size: 0x4)
    float IntensityNoiseFactor;                                                       // 0x0294 (size: 0x4)
    EAnimatedLightComponentNoiseType HueNoiseType;                                    // 0x0298 (size: 0x1)
    float HueNoiseSpeed;                                                              // 0x029C (size: 0x4)
    float HueNoiseAmount;                                                             // 0x02A0 (size: 0x4)
    EAnimatedLightComponentNoiseType SaturationNoiseType;                             // 0x02A4 (size: 0x1)
    float SaturationNoiseSpeed;                                                       // 0x02A8 (size: 0x4)
    float SaturationNoiseAmount;                                                      // 0x02AC (size: 0x4)
    uint8 UseMathBased;                                                               // 0x02B0 (size: 0x1)
    uint8 bAddIntensityNoise;                                                         // 0x02B0 (size: 0x1)
    uint8 bAddHSVNoise;                                                               // 0x02B0 (size: 0x1)
    uint8 bLoopColorCurve_DEPRICATED;                                                 // 0x02B0 (size: 0x1)
    uint8 bLoopIntensityCurve_DEPRICATED;                                             // 0x02B0 (size: 0x1)

}; // Size: 0x2C0

class UAnimatedLightComponentBase : public UAnimatedLightClusterComponentAuto
{
    float StartOffset;                                                                // 0x0260 (size: 0x4)
    float DurationScale;                                                              // 0x0264 (size: 0x4)
    uint8 bDeepScanChildren;                                                          // 0x0268 (size: 0x1)
    uint8 bEnabled;                                                                   // 0x0268 (size: 0x1)
    uint8 RandomizeStartOffset;                                                       // 0x0268 (size: 0x1)
    float Time;                                                                       // 0x026C (size: 0x4)

    void IsAnimatedLightEnabled(bool& bIsEnabled);
    void EnableAnimatedLight(bool bEnable);
    void DisableAnimatedLight();
}; // Size: 0x270

class UAnimatedLightComponentLean : public UAnimatedLightComponentBase
{
    class UAnimatedLightSettingsAsset* Settings;                                      // 0x0270 (size: 0x8)

}; // Size: 0x280

class UAnimatedLightParametersComponent : public UAnimatedLightParametersComponentAuto
{
    TArray<FAnimatedLightExtraSetupMaterialParameter> MaterialParameters;             // 0x0230 (size: 0x10)
    TArray<FAnimatedLightExtraSetupNiagaraParameter> NiagaraParameters;               // 0x0240 (size: 0x10)

    void RemoveAnimatedLightParameters();
    void RemoveAnimatedLightParameter(FName Parameter);
    void RemoveAnimatedLightNiagaraParameters(class UNiagaraComponent* NiagaraComponent);
    void RemoveAnimatedLightNiagaraParameter(FName Parameter);
    void RemoveAnimatedLightMaterialParameters(class UMaterialInstanceDynamic* MaterialInstanceDynamic);
    void RemoveAnimatedLightMaterialParameter(FName Parameter);
    void AddAnimatedLightNiagaraParameters(class UNiagaraComponent* NiagaraComponent, TArray<FAnimatedLightExtraParameter> ParameterList);
    void AddAnimatedLightNiagaraParameter(class UNiagaraComponent* NiagaraComponent, FAnimatedLightExtraParameter Parameter);
    void AddAnimatedLightMaterialParameters(class UMaterialInstanceDynamic* MaterialInstanceDynamic, TArray<FAnimatedLightExtraParameter> ParameterList);
    void AddAnimatedLightMaterialParameter(class UMaterialInstanceDynamic* MaterialInstanceDynamic, FAnimatedLightExtraParameter Parameter);
}; // Size: 0x250

class UAnimatedLightParametersComponentAuto : public UAnimatedLightParametersComponentBase
{
    class ULightComponent* ForceLightComponent;                                       // 0x0220 (size: 0x8)
    bool bUseForceLightComponent;                                                     // 0x0228 (size: 0x1)

}; // Size: 0x230

class UAnimatedLightParametersComponentBase : public USceneComponent
{
    bool bEnabled;                                                                    // 0x0218 (size: 0x1)

    void SetEnabled(bool bNewEnabled);
}; // Size: 0x220

class UAnimatedLightPluginSettings : public UDataAsset
{
    TArray<FName> InOrderBuckets;                                                     // 0x0030 (size: 0x10)

}; // Size: 0x40

class UAnimatedLightSettingsAsset : public UDataAsset
{
    FAnimatedLightSettings Settings;                                                  // 0x0030 (size: 0x34)

}; // Size: 0x68

class UAnimatedLightWorldData : public UObject
{
    class UAnimatedLightPluginSettings* Settings;                                     // 0x0028 (size: 0x8)

}; // Size: 0x120

class UAnimatedLightsAPI : public UBlueprintFunctionLibrary
{

    void UnpauseAnimatedLights(class UObject* WorldContextObject, class UObject* PauseOwner);
    void UnpauseAnimatedLight(class UObject* WorldContextObject, class ULightComponent* LightComponent, class UObject* PauseOwner);
    void SetAnimatedLightIntensity(class ULightComponent* light, float Intensity, bool bSetEvenIfNotAnimated);
    void SetAnimatedLightColorIntensity(class ULightComponent* light, FLinearColor Color, float Intensity, bool bSetEvenIfNotAnimated);
    void SetAnimatedLightColor(class ULightComponent* light, FLinearColor Color, bool bSetEvenIfNotAnimated);
    void PauseAnimatedLight(class UObject* WorldContextObject, class ULightComponent* LightComponent, class UObject* PauseOwner);
    void IsAnimatedLight(class ULightComponent* light, bool& bIsAnimatedLight);
    void GetAnimatedLightIntensity(class ULightComponent* light, float& Intensity, bool bGetEvenIfNotAnimated);
    void GetAnimatedLightColorIntensity(class ULightComponent* light, FLinearColor& Color, float& Intensity, bool bGetEvenIfNotAnimated);
    void GetAnimatedLightColor(class ULightComponent* light, FLinearColor& Color, bool bGetEvenIfNotAnimated);
    void AnimatedLightIsPaused(class UObject* WorldContextObject, class ULightComponent* LightComponent, class UObject* PauseOwner, bool& bPaused);
}; // Size: 0x28

class UAnimatedLightsClusterSettings : public UDataAsset
{
    float TickEveryFrameDistanceMeters;                                               // 0x0030 (size: 0x4)
    float SlowTickDistanceMeters;                                                     // 0x0034 (size: 0x4)
    float SlowTickRateSeconds;                                                        // 0x0038 (size: 0x4)
    float MaxTickEveryFrameDistanceMeters;                                            // 0x003C (size: 0x4)
    float MaxSlowTickDistanceMeters;                                                  // 0x0040 (size: 0x4)
    float InverseRange;                                                               // 0x0044 (size: 0x4)
    float MaxInverseRange;                                                            // 0x0048 (size: 0x4)
    float SlowTickInverseRange;                                                       // 0x004C (size: 0x4)
    bool bAutoScale;                                                                  // 0x0050 (size: 0x1)

    void SetRange(float NewTickEveryFrameDistanceMeters, float NewSlowTickDistanceMeters);
}; // Size: 0x58

#endif
