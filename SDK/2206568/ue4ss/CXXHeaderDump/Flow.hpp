#ifndef UE4SS_SDK_Flow_HPP
#define UE4SS_SDK_Flow_HPP

#include "Flow_enums.hpp"

struct FFlowDataQueryResult
{
    EWaterType Type;                                                                  // 0x0000 (size: 0x1)
    float Height;                                                                     // 0x0004 (size: 0x4)
    FVector normal;                                                                   // 0x0008 (size: 0xC)
    TWeakObjectPtr<class AActor> WaterBodyActor;                                      // 0x0014 (size: 0x8)

}; // Size: 0x1C

struct FFlowDynamicRippleRequest
{
    float Radius;                                                                     // 0x0000 (size: 0x4)
    float IntensityMultiplier;                                                        // 0x0004 (size: 0x4)
    TWeakObjectPtr<class USceneComponent> AttachmentComponent;                        // 0x0008 (size: 0x8)
    TWeakObjectPtr<class UAmbulatory_MovementComponent> MovementComponent;            // 0x0010 (size: 0x8)
    float WaterHeight;                                                                // 0x0018 (size: 0x4)
    bool bUseWaterHeight;                                                             // 0x001C (size: 0x1)
    TMap<FName, FName> BonesToTrack;                                                  // 0x0020 (size: 0x50)

}; // Size: 0x70

struct FFlowWaveSystemSettingsData
{
    TArray<FString> MapNames;                                                         // 0x0000 (size: 0x10)
    float FirstWaveCascadeSize;                                                       // 0x0010 (size: 0x4)
    int32 WaveFoamCascadeIndex;                                                       // 0x0014 (size: 0x4)
    float WaveHeightBias;                                                             // 0x0018 (size: 0x4)
    float WaterBleed;                                                                 // 0x001C (size: 0x4)
    float WaterlineFadeRate;                                                          // 0x0020 (size: 0x4)
    float WetnessSoftening;                                                           // 0x0024 (size: 0x4)
    float FoamFadeRate;                                                               // 0x0028 (size: 0x4)
    float FoamCoverage;                                                               // 0x002C (size: 0x4)
    float FoamMultiplier;                                                             // 0x0030 (size: 0x4)
    float FoamDeterminantBias;                                                        // 0x0034 (size: 0x4)

}; // Size: 0x38

struct FGerstnerWave
{
    float Amplitude;                                                                  // 0x0000 (size: 0x4)
    float Wavelength;                                                                 // 0x0004 (size: 0x4)
    FVector2D Direction;                                                              // 0x0008 (size: 0x8)
    float Phase;                                                                      // 0x0010 (size: 0x4)
    float GravityMultiplier;                                                          // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FLakeAudioSamplePoint
{
    FVector Location;                                                                 // 0x0000 (size: 0xC)
    float GeometricDepth;                                                             // 0x000C (size: 0x4)
    float WaterDepth;                                                                 // 0x0010 (size: 0x4)
    float DistanceToCoast;                                                            // 0x0014 (size: 0x4)
    FVector2D CoastDirection;                                                         // 0x0018 (size: 0x8)
    float MaxWaveHeight;                                                              // 0x0020 (size: 0x4)

}; // Size: 0x24

struct FLakeParameters
{
    TArray<UMaterialInterface*> WaterMaterials;                                       // 0x0000 (size: 0x10)
    float WindWeight;                                                                 // 0x0010 (size: 0x4)
    bool bUseFixedWindVelocity;                                                       // 0x0014 (size: 0x1)
    FVector2D FixedWindVelocity;                                                      // 0x0018 (size: 0x8)
    float WindCoastFalloffDistance;                                                   // 0x0020 (size: 0x4)
    float Choppiness;                                                                 // 0x0024 (size: 0x4)
    float WaveGravity;                                                                // 0x0028 (size: 0x4)
    float ShallowWaterAttenuation;                                                    // 0x002C (size: 0x4)
    TArray<FGerstnerWave> GerstnerWaves;                                              // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FRiverAudioPoint
{
    FVector Location;                                                                 // 0x0000 (size: 0xC)
    float SpeedOfFlow;                                                                // 0x000C (size: 0x4)

}; // Size: 0x10

struct FWaterMeshAccelerationStructure
{
    TArray<uint8> Data;                                                               // 0x0000 (size: 0x10)
    FVector2D LakeLocation;                                                           // 0x0010 (size: 0x8)
    float Extents;                                                                    // 0x0018 (size: 0x4)
    int32 CellsInRow;                                                                 // 0x001C (size: 0x4)

}; // Size: 0x20

class ARiverSectionAudio : public AActor
{
    bool bRelativeLocations;                                                          // 0x0248 (size: 0x1)
    TArray<FRiverAudioPoint> AudioPoints;                                             // 0x0250 (size: 0x10)
    class UAkComponent* AkComponent;                                                  // 0x0260 (size: 0x8)
    FVector ClosestAudioLocation;                                                     // 0x0268 (size: 0xC)
    int32 ClosestIndex;                                                               // 0x0274 (size: 0x4)
    float CurrSpeedOfFlow;                                                            // 0x0278 (size: 0x4)

}; // Size: 0x280

class UFlowQueryAPI : public UWorldSubsystem
{

    void QueryWaterData(const class UObject* Requester, const TArray<FVector>& QueryPositions, TArray<FFlowDataQueryResult>& OutResults, bool bComputeNormals, bool bTraceRay);
}; // Size: 0x48

class UFlowRippleSubsystem : public UWorldSubsystem
{
    class UTextureRenderTarget2DArray* RenderTargetResource;                          // 0x0030 (size: 0x8)
    class UPlayerRenderTarget* PlayerRenderTarget;                                    // 0x0038 (size: 0x8)
    class UFlowRippleSystemSettings* Settings;                                        // 0x0040 (size: 0x8)

    void UnregisterDynamicRippleSource(class USceneComponent* Attachment);
    void RemovePersistentRippleSource(class USceneComponent* Requester);
    void RegisterDynamicRippleSource(const FFlowDynamicRippleRequest& Request);
    void AddRipple(const FVector& PositionWorld, float Intensity, float Radius, float LifeTime, float ForceOverLifetime);
    void AddPersistentRippleSource(class USceneComponent* Requester, float Intensity, float Radius, float OscillationFrequency);
}; // Size: 0x98

class UFlowRippleSystemSettings : public UDataAsset
{
    float WaveSpeed;                                                                  // 0x0030 (size: 0x4)
    float Damping;                                                                    // 0x0034 (size: 0x4)
    FRuntimeFloatCurve VelocityToIntensity;                                           // 0x0038 (size: 0x88)

}; // Size: 0xC0

class UFlowWaveSubsystem : public UWorldSubsystem
{
    TArray<ULakeComponent*> RegisteredLakes;                                          // 0x0030 (size: 0x10)
    class UTextureRenderTarget2DArray* RenderTargetResourcesWaveDisps;                // 0x0040 (size: 0x8)
    class UTextureRenderTarget2DArray* RenderTargetResourceWaveFoam;                  // 0x0048 (size: 0x8)
    class UFlowWaveSystemSettings* Settings;                                          // 0x0058 (size: 0x8)

}; // Size: 0x70

class UFlowWaveSystemSettings : public UDataAsset
{
    FFlowWaveSystemSettingsData GlobalSettings;                                       // 0x0030 (size: 0x38)
    TArray<FFlowWaveSystemSettingsData> PerLevelSettings;                             // 0x0068 (size: 0x10)

}; // Size: 0x78

class ULakeAudioComponent : public UAkComponent
{
    int32 MaxNumAudioPoints;                                                          // 0x0618 (size: 0x4)
    float PointSpacing;                                                               // 0x061C (size: 0x4)
    TArray<FLakeAudioSamplePoint> SamplePoints;                                       // 0x0628 (size: 0x10)

}; // Size: 0x640

class ULakeComponent : public UActorComponent
{
    class ULakeParameterGeneratorBase* ParametersGenerator;                           // 0x00D0 (size: 0x8)
    FLakeParameters Parameters;                                                       // 0x00D8 (size: 0x40)
    float LakeSize;                                                                   // 0x0118 (size: 0x4)
    class UTexture* TextureDirAndDistToCoast;                                         // 0x0120 (size: 0x8)
    class UTexture* TextureFlowAndWaterDepth;                                         // 0x0128 (size: 0x8)
    ELakeToolVersion LakeToolVersion;                                                 // 0x0130 (size: 0x1)
    TWeakObjectPtr<class UBoxComponent> ParentWaterBox;                               // 0x016C (size: 0x8)
    float OverallWeight;                                                              // 0x0174 (size: 0x4)
    int32 ComponentsPerOctave;                                                        // 0x0178 (size: 0x4)
    float WaveDirectionVariance;                                                      // 0x017C (size: 0x4)
    bool bEnable000025;                                                               // 0x0180 (size: 0x1)
    float Power000025;                                                                // 0x0184 (size: 0x4)
    bool bEnable000050;                                                               // 0x0188 (size: 0x1)
    float Power000050;                                                                // 0x018C (size: 0x4)
    bool bEnable000100;                                                               // 0x0190 (size: 0x1)
    float Power000100;                                                                // 0x0194 (size: 0x4)
    bool bEnable000200;                                                               // 0x0198 (size: 0x1)
    float Power000200;                                                                // 0x019C (size: 0x4)
    bool bEnable000400;                                                               // 0x01A0 (size: 0x1)
    float Power000400;                                                                // 0x01A4 (size: 0x4)
    bool bEnable000800;                                                               // 0x01A8 (size: 0x1)
    float Power000800;                                                                // 0x01AC (size: 0x4)
    bool bEnable001600;                                                               // 0x01B0 (size: 0x1)
    float Power001600;                                                                // 0x01B4 (size: 0x4)
    bool bEnable003200;                                                               // 0x01B8 (size: 0x1)
    float Power003200;                                                                // 0x01BC (size: 0x4)
    bool bEnable006400;                                                               // 0x01C0 (size: 0x1)
    float Power006400;                                                                // 0x01C4 (size: 0x4)
    bool bEnable012800;                                                               // 0x01C8 (size: 0x1)
    float Power012800;                                                                // 0x01CC (size: 0x4)
    bool bEnable025600;                                                               // 0x01D0 (size: 0x1)
    float Power025600;                                                                // 0x01D4 (size: 0x4)
    bool bEnable051200;                                                               // 0x01D8 (size: 0x1)
    float Power051200;                                                                // 0x01DC (size: 0x4)

    void CreatePresetFromParameters();
}; // Size: 0x1E0

class ULakeParameterGenerator : public ULakeParameterGeneratorBase
{
    TArray<UMaterialInterface*> WaterMaterials;                                       // 0x0028 (size: 0x10)
    float WindWeight;                                                                 // 0x0038 (size: 0x4)
    bool bUseFixedWindVelocity;                                                       // 0x003C (size: 0x1)
    FVector2D FixedWindVelocity;                                                      // 0x0040 (size: 0x8)
    float WindCoastFalloffDistance;                                                   // 0x0048 (size: 0x4)
    float Choppiness;                                                                 // 0x004C (size: 0x4)
    float WaveGravity;                                                                // 0x0050 (size: 0x4)
    int32 RandomSeed;                                                                 // 0x0054 (size: 0x4)
    float ShallowWaterAttenuation;                                                    // 0x0058 (size: 0x4)
    float WaveGravityVariance;                                                        // 0x005C (size: 0x4)

}; // Size: 0x60

class ULakeParameterGeneratorBase : public UObject
{
}; // Size: 0x28

class ULakeParameterManualGenerator : public ULakeParameterGenerator
{
    float OverallWeight;                                                              // 0x0060 (size: 0x4)
    int32 ComponentsPerOctave;                                                        // 0x0064 (size: 0x4)
    float WaveDirectionVariance;                                                      // 0x0068 (size: 0x4)
    bool bEnable000025;                                                               // 0x006C (size: 0x1)
    float Power000025;                                                                // 0x0070 (size: 0x4)
    bool bEnable000050;                                                               // 0x0074 (size: 0x1)
    float Power000050;                                                                // 0x0078 (size: 0x4)
    bool bEnable000100;                                                               // 0x007C (size: 0x1)
    float Power000100;                                                                // 0x0080 (size: 0x4)
    bool bEnable000200;                                                               // 0x0084 (size: 0x1)
    float Power000200;                                                                // 0x0088 (size: 0x4)
    bool bEnable000400;                                                               // 0x008C (size: 0x1)
    float Power000400;                                                                // 0x0090 (size: 0x4)
    bool bEnable000800;                                                               // 0x0094 (size: 0x1)
    float Power000800;                                                                // 0x0098 (size: 0x4)
    bool bEnable001600;                                                               // 0x009C (size: 0x1)
    float Power001600;                                                                // 0x00A0 (size: 0x4)
    bool bEnable003200;                                                               // 0x00A4 (size: 0x1)
    float Power003200;                                                                // 0x00A8 (size: 0x4)
    bool bEnable006400;                                                               // 0x00AC (size: 0x1)
    float Power006400;                                                                // 0x00B0 (size: 0x4)
    bool bEnable012800;                                                               // 0x00B4 (size: 0x1)
    float Power012800;                                                                // 0x00B8 (size: 0x4)
    bool bEnable025600;                                                               // 0x00BC (size: 0x1)
    float Power025600;                                                                // 0x00C0 (size: 0x4)
    bool bEnable051200;                                                               // 0x00C4 (size: 0x1)
    float Power051200;                                                                // 0x00C8 (size: 0x4)

}; // Size: 0xD0

class ULakeParameterPresetGenerator : public ULakeParameterGeneratorBase
{
    class ULakeParametersPreset* Preset;                                              // 0x0028 (size: 0x8)

}; // Size: 0x30

class ULakeParameterSimpleGenerator : public ULakeParameterGenerator
{
    int32 NumWaves;                                                                   // 0x0060 (size: 0x4)
    float Randomness;                                                                 // 0x0064 (size: 0x4)
    float MinWavelength;                                                              // 0x0068 (size: 0x4)
    float MaxWavelength;                                                              // 0x006C (size: 0x4)
    float WavelengthFalloff;                                                          // 0x0070 (size: 0x4)
    float MinAmplitude;                                                               // 0x0074 (size: 0x4)
    float MaxAmplitude;                                                               // 0x0078 (size: 0x4)
    float AmplitudeFalloff;                                                           // 0x007C (size: 0x4)
    float DirectionAngularSpreadDeg;                                                  // 0x0080 (size: 0x4)

}; // Size: 0x88

class ULakeParametersPreset : public UDataAsset
{
    class ULakeParameterGenerator* ParametersGenerator;                               // 0x0030 (size: 0x8)

}; // Size: 0x38

class UPlayerRenderTarget : public UObject
{
    TArray<UPlayerRenderTargetCascade*> Cascades;                                     // 0x0028 (size: 0x10)
    class UTextureRenderTarget2DArray* RenderTarget;                                  // 0x0038 (size: 0x8)
    class UTextureRenderTarget2DArray* RenderTargetAux;                               // 0x0040 (size: 0x8)

}; // Size: 0xA8

class UPlayerRenderTargetCascade : public UObject
{
}; // Size: 0x50

class UPlayerRenderTargetSubsystem : public UWorldSubsystem
{
    TArray<UPlayerRenderTarget*> RenderTargets;                                       // 0x0038 (size: 0x10)
    class UMaterialParameterCollection* RenderTargetMaterialParams;                   // 0x0048 (size: 0x8)
    class UNiagaraParameterCollection* NiagaraParameterCollection;                    // 0x0050 (size: 0x8)

}; // Size: 0x58

class URiverSectionAudioVisualizerComponent : public UActorComponent
{
}; // Size: 0xD0

class URuntimeHierarchicalInstancedStaticMeshComponent : public UHierarchicalInstancedStaticMeshComponent
{
}; // Size: 0x6C0

class UWaterCollisionComponent : public UStaticMeshComponent
{
}; // Size: 0x520

class UWaterInteractionComponent : public UActorComponent
{
    bool bCanRipple;                                                                  // 0x00D0 (size: 0x1)
    TMap<FName, FName> BonesToTrack;                                                  // 0x00D8 (size: 0x50)
    float Radius;                                                                     // 0x0128 (size: 0x4)
    float IntensityMultiplier;                                                        // 0x012C (size: 0x4)

    void WakeUp(bool bEnableForWater);
    void Sleep();
}; // Size: 0x138

class UWaterTileMeshComponent : public USceneComponent
{
    class UStaticMesh* SubtileMesh;                                                   // 0x0218 (size: 0x8)
    FVector4 LakeRelativeOffsetAndExtents;                                            // 0x0220 (size: 0x10)
    float LakeSize;                                                                   // 0x0230 (size: 0x4)
    class UTexture* TextureDirAndDistToCoast;                                         // 0x0238 (size: 0x8)
    class UTexture* TextureFlowAndWaterDepth;                                         // 0x0240 (size: 0x8)
    FWaterMeshAccelerationStructure AccelerationStructure;                            // 0x0288 (size: 0x20)
    TArray<URuntimeHierarchicalInstancedStaticMeshComponent*> HierarchicalInstancedTilesComponents; // 0x02A8 (size: 0x10)
    TArray<UInstancedStaticMeshComponent*> InstancedTilesComponents;                  // 0x02B8 (size: 0x10)
    TArray<UMaterialInstanceDynamic*> WaterMaterialInstances;                         // 0x02C8 (size: 0x10)

    void RebuildAccelerationStructure();
}; // Size: 0x2E0

#endif
