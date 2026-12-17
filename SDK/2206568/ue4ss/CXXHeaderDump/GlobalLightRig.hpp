#ifndef UE4SS_SDK_GlobalLightRig_HPP
#define UE4SS_SDK_GlobalLightRig_HPP

#include "GlobalLightRig_enums.hpp"

struct FActiveGlobalLightingBlendOps
{
    int32 BlendOps;                                                                   // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FAdjustedValueBoolean
{
    EAdjustedValueBooleanMode Value;                                                  // 0x0000 (size: 0x1)

}; // Size: 0x1

struct FAdjustedValueFloat
{
    EAdjustedValueMode Mode;                                                          // 0x0000 (size: 0x1)
    float Value;                                                                      // 0x0004 (size: 0x4)
    float ClampMin;                                                                   // 0x0008 (size: 0x4)
    bool bClampMin;                                                                   // 0x000C (size: 0x1)
    float ClampMax;                                                                   // 0x0010 (size: 0x4)
    bool bClampMax;                                                                   // 0x0014 (size: 0x1)
    float ValidateMin;                                                                // 0x0018 (size: 0x4)
    float ValidateMax;                                                                // 0x001C (size: 0x4)

}; // Size: 0x20

struct FAdjustedValueInt
{
    EAdjustedValueMode Mode;                                                          // 0x0000 (size: 0x1)
    int32 Value;                                                                      // 0x0004 (size: 0x4)
    int32 ClampMin;                                                                   // 0x0008 (size: 0x4)
    bool bClampMin;                                                                   // 0x000C (size: 0x1)
    int32 ClampMax;                                                                   // 0x0010 (size: 0x4)
    bool bClampMax;                                                                   // 0x0014 (size: 0x1)
    int32 ValidateMin;                                                                // 0x0018 (size: 0x4)
    int32 ValidateMax;                                                                // 0x001C (size: 0x4)

}; // Size: 0x20

struct FBentDirectionalLightParams
{
    float BlendStartAngle;                                                            // 0x0000 (size: 0x4)
    float BlendEndAngle;                                                              // 0x0004 (size: 0x4)
    float SunIntensitFactorEnd;                                                       // 0x0008 (size: 0x4)
    float SkyLightIntensityFactorEnd;                                                 // 0x000C (size: 0x4)
    bool bBlendSunLight;                                                              // 0x0010 (size: 0x1)
    bool bBlendSkyLight;                                                              // 0x0011 (size: 0x1)

}; // Size: 0x14

struct FBentDirectionalLightWindowAssets
{
    class UStaticMesh* PaneMesh;                                                      // 0x0000 (size: 0x8)
    class UStaticMesh* ArrowMesh;                                                     // 0x0008 (size: 0x8)
    float PaneScalingFactor;                                                          // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FBentDirectionalLightWindowPreview
{
    class UStaticMeshComponent* PaneComponent;                                        // 0x0000 (size: 0x8)
    TArray<UStaticMeshComponent*> DirectionComponents;                                // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FBentDirectionalLightWindowSolution
{
    FVector SunDirection;                                                             // 0x0000 (size: 0xC)
    float DeltaCos;                                                                   // 0x000C (size: 0x4)
    bool bValid;                                                                      // 0x0010 (size: 0x1)

}; // Size: 0x14

struct FBlendableFogZInfo
{
    float BaseZ;                                                                      // 0x0000 (size: 0x4)
    float EyeZ;                                                                       // 0x0004 (size: 0x4)
    float PlayerZ;                                                                    // 0x0008 (size: 0x4)
    float CurrentZ;                                                                   // 0x000C (size: 0x4)
    bool bEyeZValid;                                                                  // 0x0010 (size: 0x1)
    bool bPlayerZValid;                                                               // 0x0011 (size: 0x1)

}; // Size: 0x14

struct FBlueprintGlobalLightingCustomBlendablesLinearColor
{
    FName ColorName;                                                                  // 0x0000 (size: 0x8)
    FLinearColor DefaultValue;                                                        // 0x0008 (size: 0x10)
    FName HermesMessage;                                                              // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FBlueprintGlobalLightingCustomBlendablesScalar
{
    FName ScalarName;                                                                 // 0x0000 (size: 0x8)
    float DefaultValue;                                                               // 0x0008 (size: 0x4)
    FName HermesMessage;                                                              // 0x000C (size: 0x8)

}; // Size: 0x14

struct FCustomBlendableGTAO
{
    uint8 bOverride_Enabled;                                                          // 0x0000 (size: 0x1)
    uint8 bOverride_UseNormals;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_FilterWidth;                                                      // 0x0000 (size: 0x1)
    uint8 bOverride_ThicknessBlend;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_FalloffEnd;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_FalloffStartRatio;                                                // 0x0000 (size: 0x1)
    uint8 bOverride_NumAngles;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_PauseJitter;                                                      // 0x0000 (size: 0x1)
    uint8 bOverride_UpsampleDepthAware;                                               // 0x0001 (size: 0x1)
    uint8 bOverride_Downsample;                                                       // 0x0001 (size: 0x1)
    uint8 bOverride_TemporalFilter;                                                   // 0x0001 (size: 0x1)
    uint8 bOverride_SpatialFilter;                                                    // 0x0001 (size: 0x1)
    uint8 bOverride_Combined;                                                         // 0x0001 (size: 0x1)
    bool bEnabled;                                                                    // 0x0002 (size: 0x1)
    bool bUseNormals;                                                                 // 0x0003 (size: 0x1)
    int32 FilterWidth;                                                                // 0x0004 (size: 0x4)
    float ThicknessBlend;                                                             // 0x0008 (size: 0x4)
    float FalloffEnd;                                                                 // 0x000C (size: 0x4)
    float FalloffStartRatio;                                                          // 0x0010 (size: 0x4)
    int32 NumAngles;                                                                  // 0x0014 (size: 0x4)
    float PauseJitter;                                                                // 0x0018 (size: 0x4)
    bool bUpsampleDepthAware;                                                         // 0x001C (size: 0x1)
    bool bDownsample;                                                                 // 0x001D (size: 0x1)
    bool bTemporalFilter;                                                             // 0x001E (size: 0x1)
    bool bSpatialFilter;                                                              // 0x001F (size: 0x1)
    bool bCombined;                                                                   // 0x0020 (size: 0x1)

}; // Size: 0x24

struct FCustomBlendableSingleLayerWaterRTR
{
}; // Size: 0x1

struct FCustomBlendableVDHW
{
    uint8 bOverride_bMovingCameraSupport;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_MovingCameraStartSpeed;                                           // 0x0000 (size: 0x1)
    uint8 bOverride_MovingCameraEndSpeed;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_MovingCameraStartRotation;                                        // 0x0000 (size: 0x1)
    uint8 bOverride_MovingCameraEndRotation;                                          // 0x0000 (size: 0x1)
    uint8 bOverride_bExposureShiftSupport;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_ExposureShiftStart;                                               // 0x0000 (size: 0x1)
    uint8 bOverride_ExposureShiftEnd;                                                 // 0x0000 (size: 0x1)
    bool bMovingCameraSupport;                                                        // 0x0001 (size: 0x1)
    float MovingCameraStartSpeed;                                                     // 0x0004 (size: 0x4)
    float MovingCameraEndSpeed;                                                       // 0x0008 (size: 0x4)
    float MovingCameraStartRotation;                                                  // 0x000C (size: 0x4)
    float MovingCameraEndRotation;                                                    // 0x0010 (size: 0x4)
    bool bExposureShiftSupport;                                                       // 0x0014 (size: 0x1)
    float ExposureShiftStart;                                                         // 0x0018 (size: 0x4)
    float ExposureShiftEnd;                                                           // 0x001C (size: 0x4)

}; // Size: 0x20

struct FDirectionalLightAdvancedParameters
{
    float ShadowCascadeBiasDistribution;                                              // 0x0000 (size: 0x4)
    float LightSourceAngle;                                                           // 0x0004 (size: 0x4)
    float LightSourceSoftAngle;                                                       // 0x0008 (size: 0x4)
    FLightingChannels LightingChannels;                                               // 0x000C (size: 0x1)
    float CloudShadowStrength;                                                        // 0x0010 (size: 0x4)
    float CloudShadowOnAtmosphereStrength;                                            // 0x0014 (size: 0x4)
    float CloudShadowOnSurfaceStrength;                                               // 0x0018 (size: 0x4)
    FVector2D CloudShadowMinMax;                                                      // 0x001C (size: 0x8)
    int32 AtmosphereSunLightIndex;                                                    // 0x0024 (size: 0x4)
    FLinearColor AtmosphereSunDiskColorScale;                                         // 0x0028 (size: 0x10)
    bool bPerPixelAtmosphereTransmittance;                                            // 0x0038 (size: 0x1)
    bool bAffectDynamicIndirectLighting;                                              // 0x0039 (size: 0x1)
    bool bAffectTranslucentLighting;                                                  // 0x003A (size: 0x1)
    bool bTransmission;                                                               // 0x003B (size: 0x1)
    bool bUsedAsAtmosphereSunLight;                                                   // 0x003C (size: 0x1)
    bool bProbeOnly;                                                                  // 0x003D (size: 0x1)

}; // Size: 0x40

struct FDirectionalLightAdvancedParametersOverride
{
    uint8 bOverride_LightSourceAngle;                                                 // 0x0000 (size: 0x1)
    uint8 bOverride_LightSourceSoftAngle;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_LightingChannels;                                                 // 0x0000 (size: 0x1)
    uint8 bOverride_AffectDynamicIndirectLighting;                                    // 0x0000 (size: 0x1)
    uint8 bOverride_AffectTranslucentLighting;                                        // 0x0000 (size: 0x1)
    uint8 bOverride_Transmission;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_UsedAsAtmosphereSunLight;                                         // 0x0000 (size: 0x1)
    uint8 bOverride_ProbeOnly;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_ShadowCascadeBiasDistribution;                                    // 0x0001 (size: 0x1)
    uint8 bOverride_AtmosphereSunLightIndex;                                          // 0x0001 (size: 0x1)
    uint8 bOverride_CloudShadowStrength;                                              // 0x0001 (size: 0x1)
    uint8 bOverride_CloudShadowOnAtmosphereStrength;                                  // 0x0001 (size: 0x1)
    uint8 bOverride_CloudShadowOnSurfaceStrength;                                     // 0x0001 (size: 0x1)
    uint8 bOverride_CloudShadowMinMax;                                                // 0x0001 (size: 0x1)
    uint8 bOverride_AtmosphereSunDiskColorScale;                                      // 0x0001 (size: 0x1)
    uint8 bOverride_bPerPixelAtmosphereTransmittance;                                 // 0x0001 (size: 0x1)
    float ShadowCascadeBiasDistribution;                                              // 0x0004 (size: 0x4)
    float LightSourceAngle;                                                           // 0x0008 (size: 0x4)
    float LightSourceSoftAngle;                                                       // 0x000C (size: 0x4)
    FLightingChannels LightingChannels;                                               // 0x0010 (size: 0x1)
    float CloudShadowStrength;                                                        // 0x0014 (size: 0x4)
    float CloudShadowOnAtmosphereStrength;                                            // 0x0018 (size: 0x4)
    float CloudShadowOnSurfaceStrength;                                               // 0x001C (size: 0x4)
    FVector2D CloudShadowMinMax;                                                      // 0x0020 (size: 0x8)
    int32 AtmosphereSunLightIndex;                                                    // 0x0028 (size: 0x4)
    FLinearColor AtmosphereSunDiskColorScale;                                         // 0x002C (size: 0x10)
    bool bPerPixelAtmosphereTransmittance;                                            // 0x003C (size: 0x1)
    bool bAffectDynamicIndirectLighting;                                              // 0x003D (size: 0x1)
    bool bAffectTranslucentLighting;                                                  // 0x003E (size: 0x1)
    bool bTransmission;                                                               // 0x003F (size: 0x1)
    bool bUsedAsAtmosphereSunLight;                                                   // 0x0040 (size: 0x1)
    bool bProbeOnly;                                                                  // 0x0041 (size: 0x1)

}; // Size: 0x44

struct FDirectionalLightAdvancedParametersRelative
{
    uint8 bOverride_LightingChannels;                                                 // 0x0000 (size: 0x1)
    FAdjustedValueFloat LightSourceAngle;                                             // 0x0004 (size: 0x20)
    FAdjustedValueFloat LightSourceSoftAngle;                                         // 0x0024 (size: 0x20)
    FLightingChannels LightingChannels;                                               // 0x0044 (size: 0x1)
    FAdjustedValueBoolean bAffectDynamicIndirectLighting;                             // 0x0045 (size: 0x1)
    FAdjustedValueBoolean bAffectTranslucentLighting;                                 // 0x0046 (size: 0x1)
    FAdjustedValueBoolean bTransmission;                                              // 0x0047 (size: 0x1)
    FAdjustedValueBoolean bUsedAsAtmosphereSunLight;                                  // 0x0048 (size: 0x1)
    FAdjustedValueBoolean bProbeOnly;                                                 // 0x0049 (size: 0x1)

}; // Size: 0x4C

struct FDirectionalLightBasicParameters
{
    float Intensity;                                                                  // 0x0000 (size: 0x4)
    FColor LightColor;                                                                // 0x0004 (size: 0x4)
    float Temperature;                                                                // 0x0008 (size: 0x4)
    bool bUseTemperature;                                                             // 0x000C (size: 0x1)
    float SpecularScale;                                                              // 0x0010 (size: 0x4)
    float IndirectLightingIntensity;                                                  // 0x0014 (size: 0x4)
    float VolumetricScatteringIntensity;                                              // 0x0018 (size: 0x4)
    float AtmosphereSunLightPriority;                                                 // 0x001C (size: 0x4)
    bool bPseudoLight;                                                                // 0x0020 (size: 0x1)
    bool bExponentialIntensityBlend;                                                  // 0x0021 (size: 0x1)

}; // Size: 0x24

struct FDirectionalLightBasicParametersOverride
{
    uint8 bOverride_Intensity;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_LightColor;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_Temperature;                                                      // 0x0000 (size: 0x1)
    uint8 bOverride_UseTemperature;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_SpecularScale;                                                    // 0x0000 (size: 0x1)
    uint8 bOverride_IndirectLightingIntensity;                                        // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricScatteringIntensity;                                    // 0x0000 (size: 0x1)
    uint8 bOverride_AtmosphereSunLightPriority;                                       // 0x0000 (size: 0x1)
    uint8 bOverride_bPseudoLight;                                                     // 0x0001 (size: 0x1)
    float Intensity;                                                                  // 0x0004 (size: 0x4)
    FColor LightColor;                                                                // 0x0008 (size: 0x4)
    float Temperature;                                                                // 0x000C (size: 0x4)
    bool bUseTemperature;                                                             // 0x0010 (size: 0x1)
    float SpecularScale;                                                              // 0x0014 (size: 0x4)
    float IndirectLightingIntensity;                                                  // 0x0018 (size: 0x4)
    float VolumetricScatteringIntensity;                                              // 0x001C (size: 0x4)
    float AtmosphereSunLightPriority;                                                 // 0x0020 (size: 0x4)
    bool bPseudoLight;                                                                // 0x0024 (size: 0x1)

}; // Size: 0x28

struct FDirectionalLightBasicParametersRelative
{
    uint8 bOverride_LightColor;                                                       // 0x0000 (size: 0x1)
    FAdjustedValueFloat Intensity;                                                    // 0x0004 (size: 0x20)
    FColor LightColor;                                                                // 0x0024 (size: 0x4)
    FAdjustedValueFloat Temperature;                                                  // 0x0028 (size: 0x20)
    FAdjustedValueBoolean bUseTemperature;                                            // 0x0048 (size: 0x1)
    FAdjustedValueFloat SpecularScale;                                                // 0x004C (size: 0x20)
    FAdjustedValueFloat IndirectLightingIntensity;                                    // 0x006C (size: 0x20)
    FAdjustedValueFloat VolumetricScatteringIntensity;                                // 0x008C (size: 0x20)
    FAdjustedValueFloat AtmosphereSunLightPriority;                                   // 0x00AC (size: 0x20)
    FAdjustedValueBoolean bPseudoLight;                                               // 0x00CC (size: 0x1)

}; // Size: 0xD0

struct FDirectionalLightCascadedShadowMaps
{
    float DynamicShadowDistanceMovableLight;                                          // 0x0000 (size: 0x4)
    int32 DynamicShadowCascades;                                                      // 0x0004 (size: 0x4)
    float CascadeDistributionExponent;                                                // 0x0008 (size: 0x4)
    float CascadeTransitionFraction;                                                  // 0x000C (size: 0x4)
    float ShadowDistanceFadeoutFraction;                                              // 0x0010 (size: 0x4)
    int32 FarShadowCascadeCount;                                                      // 0x0014 (size: 0x4)
    float FarShadowDistance;                                                          // 0x0018 (size: 0x4)
    float CachedDirectionalShadowDistance;                                            // 0x001C (size: 0x4)
    bool bUseCachedDirectionalShadowMaps;                                             // 0x0020 (size: 0x1)

}; // Size: 0x24

struct FDirectionalLightCascadedShadowMapsOverride
{
    uint8 bOverride_DynamicShadowDistanceMovableLight;                                // 0x0000 (size: 0x1)
    uint8 bOverride_DynamicShadowCascades;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_CascadeDistributionExponent;                                      // 0x0000 (size: 0x1)
    uint8 bOverride_CascadeTransitionFraction;                                        // 0x0000 (size: 0x1)
    uint8 bOverride_ShadowDistanceFadeoutFraction;                                    // 0x0000 (size: 0x1)
    uint8 bOverride_FarShadowCascadeCount;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_FarShadowDistance;                                                // 0x0000 (size: 0x1)
    uint8 bOverride_CachedDirectionalShadowDistance;                                  // 0x0000 (size: 0x1)
    uint8 bOverride_bUseCachedDirectionalShadowMaps;                                  // 0x0001 (size: 0x1)
    float DynamicShadowDistanceMovableLight;                                          // 0x0004 (size: 0x4)
    int32 DynamicShadowCascades;                                                      // 0x0008 (size: 0x4)
    float CascadeDistributionExponent;                                                // 0x000C (size: 0x4)
    float CascadeTransitionFraction;                                                  // 0x0010 (size: 0x4)
    float ShadowDistanceFadeoutFraction;                                              // 0x0014 (size: 0x4)
    int32 FarShadowCascadeCount;                                                      // 0x0018 (size: 0x4)
    float FarShadowDistance;                                                          // 0x001C (size: 0x4)
    float CachedDirectionalShadowDistance;                                            // 0x0020 (size: 0x4)
    bool bUseCachedDirectionalShadowMaps;                                             // 0x0024 (size: 0x1)

}; // Size: 0x28

struct FDirectionalLightCascadedShadowMapsRelative
{
    FAdjustedValueFloat DynamicShadowDistanceMovableLight;                            // 0x0000 (size: 0x20)
    FAdjustedValueInt DynamicShadowCascades;                                          // 0x0020 (size: 0x20)
    FAdjustedValueFloat CascadeDistributionExponent;                                  // 0x0040 (size: 0x20)
    FAdjustedValueFloat CascadeTransitionFraction;                                    // 0x0060 (size: 0x20)
    FAdjustedValueFloat ShadowDistanceFadeoutFraction;                                // 0x0080 (size: 0x20)
    FAdjustedValueInt FarShadowCascadeCount;                                          // 0x00A0 (size: 0x20)
    FAdjustedValueFloat FarShadowDistance;                                            // 0x00C0 (size: 0x20)
    FAdjustedValueFloat CachedDirectionalShadowDistance;                              // 0x00E0 (size: 0x20)
    FAdjustedValueBoolean bUseCachedDirectionalShadowMaps;                            // 0x0100 (size: 0x1)

}; // Size: 0x104

struct FDirectionalLightDistanceFieldShadows
{
    bool bUseRayTracedDistanceFieldShadows;                                           // 0x0000 (size: 0x1)
    float RayStartOffsetDepthScale;                                                   // 0x0004 (size: 0x4)
    float DistanceFieldShadowDistance;                                                // 0x0008 (size: 0x4)
    float TraceDistance;                                                              // 0x000C (size: 0x4)

}; // Size: 0x10

struct FDirectionalLightDistanceFieldShadowsOverride
{
    uint8 bOverride_UseRayTracedDistanceFieldShadows;                                 // 0x0000 (size: 0x1)
    uint8 bOverride_RayStartOffsetDepthScale;                                         // 0x0000 (size: 0x1)
    uint8 bOverride_DistanceFieldShadowDistance;                                      // 0x0000 (size: 0x1)
    uint8 bOverride_TraceDistance;                                                    // 0x0000 (size: 0x1)
    bool bUseRayTracedDistanceFieldShadows;                                           // 0x0001 (size: 0x1)
    float RayStartOffsetDepthScale;                                                   // 0x0004 (size: 0x4)
    float DistanceFieldShadowDistance;                                                // 0x0008 (size: 0x4)
    float TraceDistance;                                                              // 0x000C (size: 0x4)

}; // Size: 0x10

struct FDirectionalLightDistanceFieldShadowsRelative
{
    FAdjustedValueBoolean bUseRayTracedDistanceFieldShadows;                          // 0x0000 (size: 0x1)
    FAdjustedValueFloat RayStartOffsetDepthScale;                                     // 0x0004 (size: 0x20)
    FAdjustedValueFloat DistanceFieldShadowDistance;                                  // 0x0024 (size: 0x20)
    FAdjustedValueFloat TraceDistance;                                                // 0x0044 (size: 0x20)

}; // Size: 0x64

struct FDirectionalLightParameters
{
    FDirectionalLightBasicParameters Basic;                                           // 0x0000 (size: 0x24)
    FDirectionalLightAdvancedParameters Advanced;                                     // 0x0024 (size: 0x40)
    FDirectionalLightShafts LightShafts;                                              // 0x0064 (size: 0x28)
    FDirectionalLightShadows Shadows;                                                 // 0x008C (size: 0x1C)
    FDirectionalLightDistanceFieldShadows DistanceFieldShadows;                       // 0x00A8 (size: 0x10)
    FDirectionalLightCascadedShadowMaps CascadedShadowMaps;                           // 0x00B8 (size: 0x24)

}; // Size: 0xDC

struct FDirectionalLightParametersOverride
{
    FDirectionalLightBasicParametersOverride Basic;                                   // 0x0000 (size: 0x28)
    FDirectionalLightAdvancedParametersOverride Advanced;                             // 0x0028 (size: 0x44)
    FDirectionalLightShaftsOverride LightShafts;                                      // 0x006C (size: 0x28)
    FDirectionalLightShadowsOverride Shadows;                                         // 0x0094 (size: 0x20)
    FDirectionalLightDistanceFieldShadowsOverride DistanceFieldShadows;               // 0x00B4 (size: 0x10)
    FDirectionalLightCascadedShadowMapsOverride CascadedShadowMaps;                   // 0x00C4 (size: 0x28)

}; // Size: 0xEC

struct FDirectionalLightParametersRelative
{
    FDirectionalLightBasicParametersRelative Basic;                                   // 0x0000 (size: 0xD0)
    FDirectionalLightAdvancedParametersRelative Advanced;                             // 0x00D0 (size: 0x4C)
    FDirectionalLightShaftsRelative LightShafts;                                      // 0x011C (size: 0x98)
    FDirectionalLightShadowsRelative Shadows;                                         // 0x01B4 (size: 0xC4)
    FDirectionalLightDistanceFieldShadowsRelative DistanceFieldShadows;               // 0x0278 (size: 0x64)
    FDirectionalLightCascadedShadowMapsRelative CascadedShadowMaps;                   // 0x02DC (size: 0x104)

}; // Size: 0x3E0

struct FDirectionalLightShadows
{
    float ShadowResolutionScale;                                                      // 0x0000 (size: 0x4)
    float ShadowBias;                                                                 // 0x0004 (size: 0x4)
    float ShadowSlopeBias;                                                            // 0x0008 (size: 0x4)
    float ShadowSharpen;                                                              // 0x000C (size: 0x4)
    float ContactShadowLength;                                                        // 0x0010 (size: 0x4)
    float ContactShadowLengthWorldSpace;                                              // 0x0014 (size: 0x4)
    bool bContactShadowLengthInWS;                                                    // 0x0018 (size: 0x1)
    bool bCastVolumetricShadow;                                                       // 0x0019 (size: 0x1)
    bool bCastTranslucentShadows;                                                     // 0x001A (size: 0x1)

}; // Size: 0x1C

struct FDirectionalLightShadowsOverride
{
    uint8 bOverride_ShadowResolutionScale;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_ShadowBias;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_ShadowSlopeBias;                                                  // 0x0000 (size: 0x1)
    uint8 bOverride_ShadowSharpen;                                                    // 0x0000 (size: 0x1)
    uint8 bOverride_ContactShadowLength;                                              // 0x0000 (size: 0x1)
    uint8 bOverride_ContactShadowLengthWorldSpace;                                    // 0x0000 (size: 0x1)
    uint8 bOverride_ContactShadowLengthInWS;                                          // 0x0000 (size: 0x1)
    uint8 bOverride_CastVolumetricShadow;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_CastTranslucentShadows;                                           // 0x0001 (size: 0x1)
    float ShadowResolutionScale;                                                      // 0x0004 (size: 0x4)
    float ShadowBias;                                                                 // 0x0008 (size: 0x4)
    float ShadowSlopeBias;                                                            // 0x000C (size: 0x4)
    float ShadowSharpen;                                                              // 0x0010 (size: 0x4)
    float ContactShadowLength;                                                        // 0x0014 (size: 0x4)
    float ContactShadowLengthWorldSpace;                                              // 0x0018 (size: 0x4)
    bool bContactShadowLengthInWS;                                                    // 0x001C (size: 0x1)
    bool bCastVolumetricShadow;                                                       // 0x001D (size: 0x1)
    bool bCastTranslucentShadows;                                                     // 0x001E (size: 0x1)

}; // Size: 0x20

struct FDirectionalLightShadowsRelative
{
    FAdjustedValueFloat ShadowResolutionScale;                                        // 0x0000 (size: 0x20)
    FAdjustedValueFloat ShadowBias;                                                   // 0x0020 (size: 0x20)
    FAdjustedValueFloat ShadowSlopeBias;                                              // 0x0040 (size: 0x20)
    FAdjustedValueFloat ShadowSharpen;                                                // 0x0060 (size: 0x20)
    FAdjustedValueFloat ContactShadowLength;                                          // 0x0080 (size: 0x20)
    FAdjustedValueFloat ContactShadowLengthWorldSpace;                                // 0x00A0 (size: 0x20)
    FAdjustedValueBoolean bContactShadowLengthInWS;                                   // 0x00C0 (size: 0x1)
    FAdjustedValueBoolean bCastVolumetricShadow;                                      // 0x00C1 (size: 0x1)
    FAdjustedValueBoolean bCastTranslucentShadows;                                    // 0x00C2 (size: 0x1)

}; // Size: 0xC4

struct FDirectionalLightShafts
{
    bool bEnableLightShaftOcclusion;                                                  // 0x0000 (size: 0x1)
    float OcclusionMaskDarkness;                                                      // 0x0004 (size: 0x4)
    float OcclusionDepthRange;                                                        // 0x0008 (size: 0x4)
    bool bEnableLightShaftBloom;                                                      // 0x000C (size: 0x1)
    float BloomScale;                                                                 // 0x0010 (size: 0x4)
    float BloomThreshold;                                                             // 0x0014 (size: 0x4)
    FColor BloomTint;                                                                 // 0x0018 (size: 0x4)
    FVector LightShaftOverrideDirection;                                              // 0x001C (size: 0xC)

}; // Size: 0x28

struct FDirectionalLightShaftsOverride
{
    uint8 bOverride_EnableLightShaftOcclusion;                                        // 0x0000 (size: 0x1)
    uint8 bOverride_OcclusionMaskDarkness;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_OcclusionDepthRange;                                              // 0x0000 (size: 0x1)
    uint8 bOverride_EnableLightShaftBloom;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_BloomScale;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_BloomThreshold;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_BloomTint;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_LightShaftOverrideDirection;                                      // 0x0000 (size: 0x1)
    bool bEnableLightShaftOcclusion;                                                  // 0x0001 (size: 0x1)
    float OcclusionMaskDarkness;                                                      // 0x0004 (size: 0x4)
    float OcclusionDepthRange;                                                        // 0x0008 (size: 0x4)
    bool bEnableLightShaftBloom;                                                      // 0x000C (size: 0x1)
    float BloomScale;                                                                 // 0x0010 (size: 0x4)
    float BloomThreshold;                                                             // 0x0014 (size: 0x4)
    FColor BloomTint;                                                                 // 0x0018 (size: 0x4)
    FVector LightShaftOverrideDirection;                                              // 0x001C (size: 0xC)

}; // Size: 0x28

struct FDirectionalLightShaftsRelative
{
    uint8 bOverride_BloomTint;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_LightShaftOverrideDirection;                                      // 0x0000 (size: 0x1)
    FAdjustedValueBoolean bEnableLightShaftOcclusion;                                 // 0x0001 (size: 0x1)
    FAdjustedValueFloat OcclusionMaskDarkness;                                        // 0x0004 (size: 0x20)
    FAdjustedValueFloat OcclusionDepthRange;                                          // 0x0024 (size: 0x20)
    FAdjustedValueBoolean bEnableLightShaftBloom;                                     // 0x0044 (size: 0x1)
    FAdjustedValueFloat BloomScale;                                                   // 0x0048 (size: 0x20)
    FAdjustedValueFloat BloomThreshold;                                               // 0x0068 (size: 0x20)
    FColor BloomTint;                                                                 // 0x0088 (size: 0x4)
    FVector LightShaftOverrideDirection;                                              // 0x008C (size: 0xC)

}; // Size: 0x98

struct FExpHeightFogBasicParameters
{
    float ZOffset;                                                                    // 0x0000 (size: 0x4)
    float FogDensity;                                                                 // 0x0004 (size: 0x4)
    float FogHeightFalloff;                                                           // 0x0008 (size: 0x4)
    FLinearColor FogInscatteringColor;                                                // 0x000C (size: 0x10)
    float FogInscatteringIntensity;                                                   // 0x001C (size: 0x4)
    float FogInscatteringSaturation;                                                  // 0x0020 (size: 0x4)
    float FogInscatteringColorDirLightLuminanceModulate;                              // 0x0024 (size: 0x4)
    float FogMaxOpacity;                                                              // 0x0028 (size: 0x4)
    float StartDistance;                                                              // 0x002C (size: 0x4)
    float FogCutoffDistance;                                                          // 0x0030 (size: 0x4)
    float DistantFogCloudShadowsMinimum;                                              // 0x0034 (size: 0x4)
    float ZBase;                                                                      // 0x0038 (size: 0x4)

}; // Size: 0x3C

struct FExpHeightFogBasicParametersOverride
{
    uint8 bOverride_ZOffset;                                                          // 0x0000 (size: 0x1)
    uint8 bOverride_FogDensity;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_FogHeightFalloff;                                                 // 0x0000 (size: 0x1)
    uint8 bOverride_FogInscatteringColor;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_FogMaxOpacity;                                                    // 0x0000 (size: 0x1)
    uint8 bOverride_StartDistance;                                                    // 0x0000 (size: 0x1)
    uint8 bOverride_FogCutoffDistance;                                                // 0x0000 (size: 0x1)
    uint8 bOverride_FogInscatteringIntensity;                                         // 0x0000 (size: 0x1)
    uint8 bOverride_FogInscatteringSaturation;                                        // 0x0001 (size: 0x1)
    uint8 bOverride_DistantFogCloudShadowsMinimum;                                    // 0x0001 (size: 0x1)
    uint8 bOverride_FogInscatteringColorDirLightLuminanceModulate;                    // 0x0001 (size: 0x1)
    float ZOffset;                                                                    // 0x0004 (size: 0x4)
    float FogDensity;                                                                 // 0x0008 (size: 0x4)
    float FogHeightFalloff;                                                           // 0x000C (size: 0x4)
    FLinearColor FogInscatteringColor;                                                // 0x0010 (size: 0x10)
    float FogInscatteringIntensity;                                                   // 0x0020 (size: 0x4)
    float FogInscatteringSaturation;                                                  // 0x0024 (size: 0x4)
    float FogInscatteringColorDirLightLuminanceModulate;                              // 0x0028 (size: 0x4)
    float FogMaxOpacity;                                                              // 0x002C (size: 0x4)
    float StartDistance;                                                              // 0x0030 (size: 0x4)
    float FogCutoffDistance;                                                          // 0x0034 (size: 0x4)
    float DistantFogCloudShadowsMinimum;                                              // 0x0038 (size: 0x4)

}; // Size: 0x3C

struct FExpHeightFogBasicParametersRelative
{
    uint8 bOverride_FogInscatteringColor;                                             // 0x0000 (size: 0x1)
    FAdjustedValueFloat ZOffset;                                                      // 0x0004 (size: 0x20)
    FAdjustedValueFloat FogDensity;                                                   // 0x0024 (size: 0x20)
    FAdjustedValueFloat FogHeightFalloff;                                             // 0x0044 (size: 0x20)
    FLinearColor FogInscatteringColor;                                                // 0x0064 (size: 0x10)
    FAdjustedValueFloat FogInscatteringIntensity;                                     // 0x0074 (size: 0x20)
    FAdjustedValueFloat FogInscatteringSaturation;                                    // 0x0094 (size: 0x20)
    FAdjustedValueFloat FogInscatteringColorDirLightLuminanceModulate;                // 0x00B4 (size: 0x20)
    FAdjustedValueFloat FogMaxOpacity;                                                // 0x00D4 (size: 0x20)
    FAdjustedValueFloat StartDistance;                                                // 0x00F4 (size: 0x20)
    FAdjustedValueFloat FogCutoffDistance;                                            // 0x0114 (size: 0x20)
    FAdjustedValueFloat DistantFogCloudShadowsMinimum;                                // 0x0134 (size: 0x20)

}; // Size: 0x154

struct FExpHeightFogDirectionalInscatteringParameters
{
    float DirectionalInscatteringExponent;                                            // 0x0000 (size: 0x4)
    float DirectionalInscatteringStartDistance;                                       // 0x0004 (size: 0x4)
    FLinearColor DirectionalInscatteringColor;                                        // 0x0008 (size: 0x10)
    float DirectionalInscatteringIntensity;                                           // 0x0018 (size: 0x4)
    float DirectionalInscatteringSaturation;                                          // 0x001C (size: 0x4)
    float DirectionalInscatteringColorDirLightLuminanceModulate;                      // 0x0020 (size: 0x4)

}; // Size: 0x24

struct FExpHeightFogDirectionalInscatteringParametersOverride
{
    uint8 bOverride_DirectionalInscatteringExponent;                                  // 0x0000 (size: 0x1)
    uint8 bOverride_DirectionalInscatteringStartDistance;                             // 0x0000 (size: 0x1)
    uint8 bOverride_DirectionalInscatteringColor;                                     // 0x0000 (size: 0x1)
    uint8 bOverride_DirectionalInscatteringIntensity;                                 // 0x0000 (size: 0x1)
    uint8 bOverride_DirectionalInscatteringSaturation;                                // 0x0000 (size: 0x1)
    uint8 bOverride_DirectionalInscatteringColorDirLightLuminanceModulate;            // 0x0000 (size: 0x1)
    float DirectionalInscatteringExponent;                                            // 0x0004 (size: 0x4)
    float DirectionalInscatteringStartDistance;                                       // 0x0008 (size: 0x4)
    FLinearColor DirectionalInscatteringColor;                                        // 0x000C (size: 0x10)
    float DirectionalInscatteringIntensity;                                           // 0x001C (size: 0x4)
    float DirectionalInscatteringSaturation;                                          // 0x0020 (size: 0x4)
    float DirectionalInscatteringColorDirLightLuminanceModulate;                      // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FExpHeightFogDirectionalInscatteringParametersRelative
{
    uint8 bOverride_DirectionalInscatteringColor;                                     // 0x0000 (size: 0x1)
    FAdjustedValueFloat DirectionalInscatteringExponent;                              // 0x0004 (size: 0x20)
    FAdjustedValueFloat DirectionalInscatteringStartDistance;                         // 0x0024 (size: 0x20)
    FLinearColor DirectionalInscatteringColor;                                        // 0x0044 (size: 0x10)
    FAdjustedValueFloat DirectionalInscatteringIntensity;                             // 0x0054 (size: 0x20)
    FAdjustedValueFloat DirectionalInscatteringSaturation;                            // 0x0074 (size: 0x20)
    FAdjustedValueFloat DirectionalInscatteringColorDirLightLuminanceModulate;        // 0x0094 (size: 0x20)

}; // Size: 0xB4

struct FExpHeightFogInscatteringTextureParameters
{
    class UTextureCube* InscatteringColorCubemap;                                     // 0x0000 (size: 0x8)
    float InscatteringColorCubemapAngle;                                              // 0x0008 (size: 0x4)
    FLinearColor InscatteringTextureTint;                                             // 0x000C (size: 0x10)
    float FullyDirectionalInscatteringColorDistance;                                  // 0x001C (size: 0x4)
    float NonDirectionalInscatteringColorDistance;                                    // 0x0020 (size: 0x4)
    bool bUseSkyLight;                                                                // 0x0024 (size: 0x1)
    float InscatteringColorCubemapFactor;                                             // 0x0028 (size: 0x4)

}; // Size: 0x30

struct FExpHeightFogInscatteringTextureParametersOverride
{
    uint8 bOverride_InscatteringColorCubemap;                                         // 0x0000 (size: 0x1)
    uint8 bOverride_InscatteringColorCubemapAngle;                                    // 0x0000 (size: 0x1)
    uint8 bOverride_InscatteringTextureTint;                                          // 0x0000 (size: 0x1)
    uint8 bOverride_FullyDirectionalInscatteringColorDistance;                        // 0x0000 (size: 0x1)
    uint8 bOverride_NonDirectionalInscatteringColorDistance;                          // 0x0000 (size: 0x1)
    uint8 bOverride_bUseSkyLight;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_InscatteringColorCubemapFactor;                                   // 0x0000 (size: 0x1)
    class UTextureCube* InscatteringColorCubemap;                                     // 0x0008 (size: 0x8)
    float InscatteringColorCubemapAngle;                                              // 0x0010 (size: 0x4)
    FLinearColor InscatteringTextureTint;                                             // 0x0014 (size: 0x10)
    float FullyDirectionalInscatteringColorDistance;                                  // 0x0024 (size: 0x4)
    float NonDirectionalInscatteringColorDistance;                                    // 0x0028 (size: 0x4)
    bool bUseSkyLight;                                                                // 0x002C (size: 0x1)
    float InscatteringColorCubemapFactor;                                             // 0x0030 (size: 0x4)

}; // Size: 0x38

struct FExpHeightFogParameters
{
    FExpHeightFogBasicParameters Basic;                                               // 0x0000 (size: 0x3C)
    FExpHeightFogSecondParameters Second;                                             // 0x003C (size: 0xC)
    FExpHeightFogDirectionalInscatteringParameters DirectionalInscattering;           // 0x0048 (size: 0x24)
    FExpHeightFogVolumetricParameters Volumetric;                                     // 0x006C (size: 0x54)
    FExpHeightFogVolumetricLightingParameters VolumetricLighting;                     // 0x00C0 (size: 0x34)
    FExpHeightFogVolumetricNoiseParameters VolumetricNoise;                           // 0x00F8 (size: 0x48)
    FExpHeightFogVolumetricAdvancedParameters VolumetricAdvanced;                     // 0x0140 (size: 0x68)
    FExpHeightFogInscatteringTextureParameters InscatteringTexture;                   // 0x01A8 (size: 0x30)

}; // Size: 0x1D8

struct FExpHeightFogParametersOverride
{
    FExpHeightFogBasicParametersOverride Basic;                                       // 0x0000 (size: 0x3C)
    FExpHeightFogSecondParametersOverride Second;                                     // 0x003C (size: 0x10)
    FExpHeightFogDirectionalInscatteringParametersOverride DirectionalInscattering;   // 0x004C (size: 0x28)
    FExpHeightFogVolumetricParametersOverride Volumetric;                             // 0x0074 (size: 0x54)
    FExpHeightFogVolumetricLightingParametersOverride VolumetricLighting;             // 0x00C8 (size: 0x38)
    FExpHeightFogVolumetricNoiseParametersOverride VolumetricNoise;                   // 0x0100 (size: 0x48)
    FExpHeightFogVolumetricAdvancedParametersOverride VolumetricAdvanced;             // 0x0148 (size: 0x78)
    FExpHeightFogInscatteringTextureParametersOverride InscatteringTexture;           // 0x01C0 (size: 0x38)

}; // Size: 0x1F8

struct FExpHeightFogParametersRelative
{
    FExpHeightFogBasicParametersRelative Basic;                                       // 0x0000 (size: 0x154)
    FExpHeightFogSecondParametersRelative Second;                                     // 0x0154 (size: 0x60)
    FExpHeightFogDirectionalInscatteringParametersRelative DirectionalInscattering;   // 0x01B4 (size: 0xB4)
    FExpHeightFogVolumetricParametersRelative Volumetric;                             // 0x0268 (size: 0x1B8)
    FExpHeightFogVolumetricLightingParametersRelative VolumetricLighting;             // 0x0420 (size: 0x1A0)
    FExpHeightFogVolumetricNoiseParametersRelative VolumetricNoise;                   // 0x05C0 (size: 0xC0)
    FExpHeightFogVolumetricAdvancedParametersRelative VolumetricAdvanced;             // 0x0680 (size: 0x164)

}; // Size: 0x7E4

struct FExpHeightFogSecondParameters
{
    float FogDensity;                                                                 // 0x0000 (size: 0x4)
    float FogHeightFalloff;                                                           // 0x0004 (size: 0x4)
    float FogHeightOffset;                                                            // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FExpHeightFogSecondParametersOverride
{
    uint8 bOverride_FogDensity;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_FogHeightFalloff;                                                 // 0x0000 (size: 0x1)
    uint8 bOverride_FogHeightOffset;                                                  // 0x0000 (size: 0x1)
    float FogDensity;                                                                 // 0x0004 (size: 0x4)
    float FogHeightFalloff;                                                           // 0x0008 (size: 0x4)
    float FogHeightOffset;                                                            // 0x000C (size: 0x4)

}; // Size: 0x10

struct FExpHeightFogSecondParametersRelative
{
    FAdjustedValueFloat FogDensity;                                                   // 0x0000 (size: 0x20)
    FAdjustedValueFloat FogHeightFalloff;                                             // 0x0020 (size: 0x20)
    FAdjustedValueFloat FogHeightOffset;                                              // 0x0040 (size: 0x20)

}; // Size: 0x60

struct FExpHeightFogVolumetricAdvancedParameters
{
    float DensityTweakingLightingThreshold;                                           // 0x0000 (size: 0x4)
    float DensityTweakingMinPercentage;                                               // 0x0004 (size: 0x4)
    float AliasingReduction;                                                          // 0x0008 (size: 0x4)
    float VolumetricFogHighQualityDistance;                                           // 0x000C (size: 0x4)
    float EmptyCellSkyOcclusion;                                                      // 0x0010 (size: 0x4)
    bool bEnableVariableScatteringDistribution;                                       // 0x0014 (size: 0x1)
    float MinScatteringDistribution;                                                  // 0x0018 (size: 0x4)
    float MaxScatteringDistribution;                                                  // 0x001C (size: 0x4)
    float ScatteringDistributionInterpStart;                                          // 0x0020 (size: 0x4)
    float ScatteringDistributionInterpEnd;                                            // 0x0024 (size: 0x4)
    FExpHeightFogVolumetricFogDensityMapParameters DensityMap;                        // 0x0028 (size: 0x38)
    float FullDensityDistance;                                                        // 0x0060 (size: 0x4)
    float MinDensityFactor;                                                           // 0x0064 (size: 0x4)

}; // Size: 0x68

struct FExpHeightFogVolumetricAdvancedParametersOverride
{
    uint8 bOverride_DensityTweakingLightingThreshold;                                 // 0x0000 (size: 0x1)
    uint8 bOverride_DensityTweakingMinPercentage;                                     // 0x0000 (size: 0x1)
    uint8 bOverride_AliasingReduction;                                                // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricFogHighQualityDistance;                                 // 0x0000 (size: 0x1)
    uint8 bOverride_EmptyCellSkyOcclusion;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_bEnableVariableScatteringDistribution;                            // 0x0000 (size: 0x1)
    uint8 bOverride_MinScatteringDistribution;                                        // 0x0000 (size: 0x1)
    uint8 bOverride_MaxScatteringDistribution;                                        // 0x0000 (size: 0x1)
    uint8 bOverride_ScatteringDistributionInterpStart;                                // 0x0001 (size: 0x1)
    uint8 bOverride_ScatteringDistributionInterpEnd;                                  // 0x0001 (size: 0x1)
    uint8 bOverride_FullDensityDistance;                                              // 0x0001 (size: 0x1)
    uint8 bOverride_MinDensityFactor;                                                 // 0x0001 (size: 0x1)
    float DensityTweakingLightingThreshold;                                           // 0x0004 (size: 0x4)
    float DensityTweakingMinPercentage;                                               // 0x0008 (size: 0x4)
    float AliasingReduction;                                                          // 0x000C (size: 0x4)
    float VolumetricFogHighQualityDistance;                                           // 0x0010 (size: 0x4)
    float EmptyCellSkyOcclusion;                                                      // 0x0014 (size: 0x4)
    bool bEnableVariableScatteringDistribution;                                       // 0x0018 (size: 0x1)
    float MinScatteringDistribution;                                                  // 0x001C (size: 0x4)
    float MaxScatteringDistribution;                                                  // 0x0020 (size: 0x4)
    float ScatteringDistributionInterpStart;                                          // 0x0024 (size: 0x4)
    float ScatteringDistributionInterpEnd;                                            // 0x0028 (size: 0x4)
    FExpHeightFogVolumetricFogDensityMapParametersOverride DensityMap;                // 0x0030 (size: 0x40)
    float FullDensityDistance;                                                        // 0x0070 (size: 0x4)
    float MinDensityFactor;                                                           // 0x0074 (size: 0x4)

}; // Size: 0x78

struct FExpHeightFogVolumetricAdvancedParametersRelative
{
    FAdjustedValueFloat DensityTweakingLightingThreshold;                             // 0x0000 (size: 0x20)
    FAdjustedValueFloat DensityTweakingMinPercentage;                                 // 0x0020 (size: 0x20)
    FAdjustedValueFloat AliasingReduction;                                            // 0x0040 (size: 0x20)
    FAdjustedValueFloat VolumetricFogHighQualityDistance;                             // 0x0060 (size: 0x20)
    FAdjustedValueFloat EmptyCellSkyOcclusion;                                        // 0x0080 (size: 0x20)
    FAdjustedValueBoolean bEnableVariableScatteringDistribution;                      // 0x00A0 (size: 0x1)
    FAdjustedValueFloat MinScatteringDistribution;                                    // 0x00A4 (size: 0x20)
    FAdjustedValueFloat MaxScatteringDistribution;                                    // 0x00C4 (size: 0x20)
    FAdjustedValueFloat ScatteringDistributionInterpStart;                            // 0x00E4 (size: 0x20)
    FAdjustedValueFloat ScatteringDistributionInterpEnd;                              // 0x0104 (size: 0x20)
    FAdjustedValueFloat FullDensityDistance;                                          // 0x0124 (size: 0x20)
    FAdjustedValueFloat MinDensityFactor;                                             // 0x0144 (size: 0x20)

}; // Size: 0x164

struct FExpHeightFogVolumetricFogDensityMapParameters
{
    class UTexture* FalloffStartMap;                                                  // 0x0000 (size: 0x8)
    class UTexture* DensityMultiplierMap;                                             // 0x0008 (size: 0x8)
    FVector2D DensityMapOrigin;                                                       // 0x0010 (size: 0x8)
    FVector2D DensityMapSize;                                                         // 0x0018 (size: 0x8)
    float DensityMapFalloffLength;                                                    // 0x0020 (size: 0x4)
    FVector2D DensityMapFalloffStartRange;                                            // 0x0024 (size: 0x8)
    FVector2D DensityMapDensityRange;                                                 // 0x002C (size: 0x8)

}; // Size: 0x38

struct FExpHeightFogVolumetricFogDensityMapParametersOverride
{
    uint8 bOverride_FalloffStartMap;                                                  // 0x0000 (size: 0x1)
    uint8 bOverride_DensityMultiplierMap;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_DensityMapOrigin;                                                 // 0x0000 (size: 0x1)
    uint8 bOverride_DensityMapSize;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_DensityMapFalloffLength;                                          // 0x0000 (size: 0x1)
    uint8 bOverride_DensityMapFalloffStartRange;                                      // 0x0000 (size: 0x1)
    uint8 bOverride_DensityMapDensityRange;                                           // 0x0000 (size: 0x1)
    class UTexture* FalloffStartMap;                                                  // 0x0008 (size: 0x8)
    class UTexture* DensityMultiplierMap;                                             // 0x0010 (size: 0x8)
    FVector2D DensityMapOrigin;                                                       // 0x0018 (size: 0x8)
    FVector2D DensityMapSize;                                                         // 0x0020 (size: 0x8)
    float DensityMapFalloffLength;                                                    // 0x0028 (size: 0x4)
    FVector2D DensityMapFalloffStartRange;                                            // 0x002C (size: 0x8)
    FVector2D DensityMapDensityRange;                                                 // 0x0034 (size: 0x8)

}; // Size: 0x40

struct FExpHeightFogVolumetricLightingParameters
{
    float VolumetricLightingDirectionalLightScattering;                               // 0x0000 (size: 0x4)
    float VolumetricLightingDirectionalLightDesaturation;                             // 0x0004 (size: 0x4)
    float VolumetricLightingShadowsNearMinimum;                                       // 0x0008 (size: 0x4)
    float VolumetricLightingShadowsFarMinimum;                                        // 0x000C (size: 0x4)
    float VolumetricLightingShadowsNearDistance;                                      // 0x0010 (size: 0x4)
    float VolumetricLightingShadowsFarDistance;                                       // 0x0014 (size: 0x4)
    float VolumetricLightingCloudShadowsNearMinimum;                                  // 0x0018 (size: 0x4)
    float VolumetricLightingCloudShadowsFarMinimum;                                   // 0x001C (size: 0x4)
    float VolumetricLightingCloudShadowsNearDistance;                                 // 0x0020 (size: 0x4)
    float VolumetricLightingCloudShadowsFarDistance;                                  // 0x0024 (size: 0x4)
    float VolumetricLightingHistoryWeight;                                            // 0x0028 (size: 0x4)
    float VolumetricLightingHistoryWeightStableCell;                                  // 0x002C (size: 0x4)
    float VolumetricLightingHistoryWeightMovingLight;                                 // 0x0030 (size: 0x4)

}; // Size: 0x34

struct FExpHeightFogVolumetricLightingParametersOverride
{
    uint8 bOverride_VolumetricLightingDirectionalLightScattering;                     // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricLightingDirectionalLightDesaturation;                   // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricLightingShadowsNearMinimum;                             // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricLightingShadowsFarMinimum;                              // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricLightingShadowsNearDistance;                            // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricLightingShadowsFarDistance;                             // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricLightingCloudShadowsNearMinimum;                        // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricLightingCloudShadowsFarMinimum;                         // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricLightingCloudShadowsNearDistance;                       // 0x0001 (size: 0x1)
    uint8 bOverride_VolumetricLightingCloudShadowsFarDistance;                        // 0x0001 (size: 0x1)
    uint8 bOverride_VolumetricLightingHistoryWeight;                                  // 0x0001 (size: 0x1)
    uint8 bOverride_VolumetricLightingHistoryWeightStableCell;                        // 0x0001 (size: 0x1)
    uint8 bOverride_VolumetricLightingHistoryWeightMovingLight;                       // 0x0001 (size: 0x1)
    float VolumetricLightingDirectionalLightScattering;                               // 0x0004 (size: 0x4)
    float VolumetricLightingDirectionalLightDesaturation;                             // 0x0008 (size: 0x4)
    float VolumetricLightingShadowsNearMinimum;                                       // 0x000C (size: 0x4)
    float VolumetricLightingShadowsFarMinimum;                                        // 0x0010 (size: 0x4)
    float VolumetricLightingShadowsNearDistance;                                      // 0x0014 (size: 0x4)
    float VolumetricLightingShadowsFarDistance;                                       // 0x0018 (size: 0x4)
    float VolumetricLightingCloudShadowsNearMinimum;                                  // 0x001C (size: 0x4)
    float VolumetricLightingCloudShadowsFarMinimum;                                   // 0x0020 (size: 0x4)
    float VolumetricLightingCloudShadowsNearDistance;                                 // 0x0024 (size: 0x4)
    float VolumetricLightingCloudShadowsFarDistance;                                  // 0x0028 (size: 0x4)
    float VolumetricLightingHistoryWeight;                                            // 0x002C (size: 0x4)
    float VolumetricLightingHistoryWeightStableCell;                                  // 0x0030 (size: 0x4)
    float VolumetricLightingHistoryWeightMovingLight;                                 // 0x0034 (size: 0x4)

}; // Size: 0x38

struct FExpHeightFogVolumetricLightingParametersRelative
{
    FAdjustedValueFloat VolumetricLightingDirectionalLightScattering;                 // 0x0000 (size: 0x20)
    FAdjustedValueFloat VolumetricLightingDirectionalLightDesaturation;               // 0x0020 (size: 0x20)
    FAdjustedValueFloat VolumetricLightingShadowsNearMinimum;                         // 0x0040 (size: 0x20)
    FAdjustedValueFloat VolumetricLightingShadowsFarMinimum;                          // 0x0060 (size: 0x20)
    FAdjustedValueFloat VolumetricLightingShadowsNearDistance;                        // 0x0080 (size: 0x20)
    FAdjustedValueFloat VolumetricLightingShadowsFarDistance;                         // 0x00A0 (size: 0x20)
    FAdjustedValueFloat VolumetricLightingCloudShadowsNearMinimum;                    // 0x00C0 (size: 0x20)
    FAdjustedValueFloat VolumetricLightingCloudShadowsFarMinimum;                     // 0x00E0 (size: 0x20)
    FAdjustedValueFloat VolumetricLightingCloudShadowsNearDistance;                   // 0x0100 (size: 0x20)
    FAdjustedValueFloat VolumetricLightingCloudShadowsFarDistance;                    // 0x0120 (size: 0x20)
    FAdjustedValueFloat VolumetricLightingHistoryWeight;                              // 0x0140 (size: 0x20)
    FAdjustedValueFloat VolumetricLightingHistoryWeightStableCell;                    // 0x0160 (size: 0x20)
    FAdjustedValueFloat VolumetricLightingHistoryWeightMovingLight;                   // 0x0180 (size: 0x20)

}; // Size: 0x1A0

struct FExpHeightFogVolumetricNoiseParameters
{
    float NoiseMinFactor;                                                             // 0x0000 (size: 0x4)
    float NoiseMaxFactor;                                                             // 0x0004 (size: 0x4)
    float NoiseTilingSize;                                                            // 0x0008 (size: 0x4)
    float NoiseSmoothStepMin;                                                         // 0x000C (size: 0x4)
    float NoiseSmoothStepMax;                                                         // 0x0010 (size: 0x4)
    float WindFactor;                                                                 // 0x0014 (size: 0x4)
    FVector AddWindVelocity;                                                          // 0x0018 (size: 0xC)
    class UTexture* BlueNoiseTexture;                                                 // 0x0028 (size: 0x8)
    float DensityTweakingLightingThreshold;                                           // 0x0030 (size: 0x4)
    float DensityTweakingMinPercentage;                                               // 0x0034 (size: 0x4)
    float AliasingReduction;                                                          // 0x0038 (size: 0x4)
    float FullDensityDistance;                                                        // 0x003C (size: 0x4)
    float MinDensityFactor;                                                           // 0x0040 (size: 0x4)

}; // Size: 0x48

struct FExpHeightFogVolumetricNoiseParametersOverride
{
    uint8 bOverride_NoiseMinFactor;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_NoiseMaxFactor;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_NoiseTilingSize;                                                  // 0x0000 (size: 0x1)
    uint8 bOverride_NoiseSmoothStepMin;                                               // 0x0000 (size: 0x1)
    uint8 bOverride_NoiseSmoothStepMax;                                               // 0x0000 (size: 0x1)
    uint8 bOverride_BlueNoiseTexture;                                                 // 0x0000 (size: 0x1)
    uint8 bOverride_WindFactor;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_AddWindVelocity;                                                  // 0x0000 (size: 0x1)
    uint8 bOverride_DensityTweakingLightingThreshold;                                 // 0x0001 (size: 0x1)
    uint8 bOverride_DensityTweakingMinPercentage;                                     // 0x0001 (size: 0x1)
    uint8 bOverride_AliasingReduction;                                                // 0x0001 (size: 0x1)
    uint8 bOverride_FullDensityDistance;                                              // 0x0001 (size: 0x1)
    uint8 bOverride_MinDensityFactor;                                                 // 0x0001 (size: 0x1)
    float NoiseMinFactor;                                                             // 0x0004 (size: 0x4)
    float NoiseMaxFactor;                                                             // 0x0008 (size: 0x4)
    float NoiseTilingSize;                                                            // 0x000C (size: 0x4)
    float NoiseSmoothStepMin;                                                         // 0x0010 (size: 0x4)
    float NoiseSmoothStepMax;                                                         // 0x0014 (size: 0x4)
    float WindFactor;                                                                 // 0x0018 (size: 0x4)
    FVector AddWindVelocity;                                                          // 0x001C (size: 0xC)
    class UTexture* BlueNoiseTexture;                                                 // 0x0028 (size: 0x8)
    float DensityTweakingLightingThreshold;                                           // 0x0030 (size: 0x4)
    float DensityTweakingMinPercentage;                                               // 0x0034 (size: 0x4)
    float AliasingReduction;                                                          // 0x0038 (size: 0x4)
    float FullDensityDistance;                                                        // 0x003C (size: 0x4)
    float MinDensityFactor;                                                           // 0x0040 (size: 0x4)

}; // Size: 0x48

struct FExpHeightFogVolumetricNoiseParametersRelative
{
    FAdjustedValueFloat NoiseMinFactor;                                               // 0x0000 (size: 0x20)
    FAdjustedValueFloat NoiseMaxFactor;                                               // 0x0020 (size: 0x20)
    FAdjustedValueFloat NoiseTilingSize;                                              // 0x0040 (size: 0x20)
    FAdjustedValueFloat NoiseSmoothStepMin;                                           // 0x0060 (size: 0x20)
    FAdjustedValueFloat NoiseSmoothStepMax;                                           // 0x0080 (size: 0x20)
    FAdjustedValueFloat WindFactor;                                                   // 0x00A0 (size: 0x20)

}; // Size: 0xC0

struct FExpHeightFogVolumetricParameters
{
    bool bVolumetricFog;                                                              // 0x0000 (size: 0x1)
    float VolumetricFogScatteringDistribution;                                        // 0x0004 (size: 0x4)
    FColor VolumetricFogAlbedo;                                                       // 0x0008 (size: 0x4)
    FLinearColor VolumetricFogEmissive;                                               // 0x000C (size: 0x10)
    float VolumetricFogExtinctionScale;                                               // 0x001C (size: 0x4)
    float VolumetricFogDistance;                                                      // 0x0020 (size: 0x4)
    float OutsideVolumeSunMultiplier;                                                 // 0x0024 (size: 0x4)
    float VolumetricInscatteringContribution;                                         // 0x0028 (size: 0x4)
    float VolumetricDirectionalInscatteringContribution;                              // 0x002C (size: 0x4)
    float VolumetricFogHeightFogNearStartDistance;                                    // 0x0030 (size: 0x4)
    float VolumetricFogHeightFogNearFullDistance;                                     // 0x0034 (size: 0x4)
    float VolumetricFogHeightFogColorationBlendStartDistance;                         // 0x0038 (size: 0x4)
    float VolumetricFogHeightFogColorationBlendFullDistance;                          // 0x003C (size: 0x4)
    float VolumetricFogHeightFogColorationBlendStrength;                              // 0x0040 (size: 0x4)
    float VolumetricFogDepthDistributionScale;                                        // 0x0044 (size: 0x4)
    float VolumetricFogHistoryWeight;                                                 // 0x0048 (size: 0x4)
    float VolumetricFogHistoryWeightFarFog;                                           // 0x004C (size: 0x4)
    bool bOverrideLightColorsWithFogInscatteringColors;                               // 0x0050 (size: 0x1)

}; // Size: 0x54

struct FExpHeightFogVolumetricParametersOverride
{
    uint8 bOverride_bVolumetricFog;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricFogScatteringDistribution;                              // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricFogAlbedo;                                              // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricFogEmissive;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricFogExtinctionScale;                                     // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricFogDistance;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_bOverrideLightColorsWithFogInscatteringColors;                    // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricFogStaticLightingScatteringIntensity;                   // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricFogDepthDistributionScale;                              // 0x0001 (size: 0x1)
    uint8 bOverride_VolumetricFogHistoryWeight;                                       // 0x0001 (size: 0x1)
    uint8 bOverride_VolumetricFogHistoryWeightFarFog;                                 // 0x0001 (size: 0x1)
    uint8 bOverride_OutsideVolumeSunMultiplier;                                       // 0x0001 (size: 0x1)
    uint8 bOverride_VolumetricInscatteringContribution;                               // 0x0001 (size: 0x1)
    uint8 bOverride_VolumetricDirectionalInscatteringContribution;                    // 0x0001 (size: 0x1)
    uint8 bOverride_VolumetricFogHeightFogNearStartDistance;                          // 0x0001 (size: 0x1)
    uint8 bOverride_VolumetricFogHeightFogNearFullDistance;                           // 0x0001 (size: 0x1)
    uint8 bOverride_VolumetricFogHeightFogColorationBlendStartDistance;               // 0x0002 (size: 0x1)
    uint8 bOverride_VolumetricFogHeightFogColorationBlendFullDistance;                // 0x0002 (size: 0x1)
    uint8 bOverride_VolumetricFogHeightFogColorationBlendStrength;                    // 0x0002 (size: 0x1)
    bool bVolumetricFog;                                                              // 0x0003 (size: 0x1)
    float VolumetricFogScatteringDistribution;                                        // 0x0004 (size: 0x4)
    FColor VolumetricFogAlbedo;                                                       // 0x0008 (size: 0x4)
    FLinearColor VolumetricFogEmissive;                                               // 0x000C (size: 0x10)
    float VolumetricFogExtinctionScale;                                               // 0x001C (size: 0x4)
    float VolumetricFogDistance;                                                      // 0x0020 (size: 0x4)
    float OutsideVolumeSunMultiplier;                                                 // 0x0024 (size: 0x4)
    float VolumetricInscatteringContribution;                                         // 0x0028 (size: 0x4)
    float VolumetricDirectionalInscatteringContribution;                              // 0x002C (size: 0x4)
    float VolumetricFogHeightFogNearStartDistance;                                    // 0x0030 (size: 0x4)
    float VolumetricFogHeightFogNearFullDistance;                                     // 0x0034 (size: 0x4)
    float VolumetricFogHeightFogColorationBlendStartDistance;                         // 0x0038 (size: 0x4)
    float VolumetricFogHeightFogColorationBlendFullDistance;                          // 0x003C (size: 0x4)
    float VolumetricFogHeightFogColorationBlendStrength;                              // 0x0040 (size: 0x4)
    float VolumetricFogDepthDistributionScale;                                        // 0x0044 (size: 0x4)
    float VolumetricFogHistoryWeight;                                                 // 0x0048 (size: 0x4)
    float VolumetricFogHistoryWeightFarFog;                                           // 0x004C (size: 0x4)
    bool bOverrideLightColorsWithFogInscatteringColors;                               // 0x0050 (size: 0x1)

}; // Size: 0x54

struct FExpHeightFogVolumetricParametersRelative
{
    uint8 bOverride_VolumetricFogAlbedo;                                              // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricFogEmissive;                                            // 0x0000 (size: 0x1)
    FAdjustedValueBoolean bVolumetricFog;                                             // 0x0001 (size: 0x1)
    FAdjustedValueFloat VolumetricFogScatteringDistribution;                          // 0x0004 (size: 0x20)
    FColor VolumetricFogAlbedo;                                                       // 0x0024 (size: 0x4)
    FLinearColor VolumetricFogEmissive;                                               // 0x0028 (size: 0x10)
    FAdjustedValueFloat VolumetricFogExtinctionScale;                                 // 0x0038 (size: 0x20)
    FAdjustedValueFloat VolumetricFogDistance;                                        // 0x0058 (size: 0x20)
    FAdjustedValueFloat OutsideVolumeSunMultiplier;                                   // 0x0078 (size: 0x20)
    FAdjustedValueFloat VolumetricInscatteringContribution;                           // 0x0098 (size: 0x20)
    FAdjustedValueFloat VolumetricDirectionalInscatteringContribution;                // 0x00B8 (size: 0x20)
    FAdjustedValueFloat VolumetricFogHeightFogNearStartDistance;                      // 0x00D8 (size: 0x20)
    FAdjustedValueFloat VolumetricFogHeightFogNearFullDistance;                       // 0x00F8 (size: 0x20)
    FAdjustedValueFloat VolumetricFogHeightFogColorationBlendStartDistance;           // 0x0118 (size: 0x20)
    FAdjustedValueFloat VolumetricFogHeightFogColorationBlendFullDistance;            // 0x0138 (size: 0x20)
    FAdjustedValueFloat VolumetricFogHeightFogColorationBlendStrength;                // 0x0158 (size: 0x20)
    FAdjustedValueFloat VolumetricFogHistoryWeight;                                   // 0x0178 (size: 0x20)
    FAdjustedValueFloat VolumetricFogHistoryWeightFarFog;                             // 0x0198 (size: 0x20)

}; // Size: 0x1B8

struct FGlobalLightRigModDrivers
{
    TMap<FName, float> ModDrivers;                                                    // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FGlobalLightRigWorldModDriverName
{
    FName Name;                                                                       // 0x0000 (size: 0x8)

}; // Size: 0x8

struct FGlobalLightRigWorldModDrivers
{
    FGlobalLightRigModDrivers Defaults;                                               // 0x0000 (size: 0x50)
    TMap<UWorld*, FGlobalLightRigModDrivers> WorldMap;                                // 0x0050 (size: 0x50)

}; // Size: 0xA0

struct FGlobalLightingBlendableAction
{
    class UObject* Owner;                                                             // 0x0000 (size: 0x8)
    class UGlobalLightingBlendableBase* Blendable;                                    // 0x0008 (size: 0x8)
    float Priority;                                                                   // 0x0010 (size: 0x4)
    float weight;                                                                     // 0x0014 (size: 0x4)
    FActiveGlobalLightingBlendOps CachedActiveBlendOps;                               // 0x0018 (size: 0x4)
    EGlobalLightingBlendableInputType InputType;                                      // 0x001C (size: 0x1)

}; // Size: 0x20

struct FGlobalLightingBlendableList
{
    TArray<UObject*> Blendables;                                                      // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FGlobalLightingCustomBlendableName
{
    FName Name;                                                                       // 0x0008 (size: 0x8)

}; // Size: 0x10

struct FGlobalLightingCustomBlendableNameLinearColor : public FGlobalLightingCustomBlendableName
{
}; // Size: 0x10

struct FGlobalLightingCustomBlendableNameScalar : public FGlobalLightingCustomBlendableName
{
}; // Size: 0x10

struct FGlobalLightingCustomBlendableNameTime : public FGlobalLightingCustomBlendableName
{
}; // Size: 0x10

struct FGlobalLightingDirectionalLightBlendState
{
    FDirectionalLightParameters Parameters;                                           // 0x0000 (size: 0xDC)
    FQuat Rotation;                                                                   // 0x00E0 (size: 0x10)

}; // Size: 0xF0

struct FGlobalLightingDirectionalLightDirection
{
    FQuat Rotation;                                                                   // 0x0000 (size: 0x10)
    FRotator Rotator;                                                                 // 0x0010 (size: 0xC)
    FVector Direction;                                                                // 0x001C (size: 0xC)

}; // Size: 0x30

struct FGlobalLightingDirectionalLightState : public FGlobalLightingDirectionalLightDirection
{
    FDirectionalLightParameters Parameters;                                           // 0x0028 (size: 0xDC)

}; // Size: 0x110

struct FGlobalLightingGenerateSunColorCurve : public FGlobalLightingSunColorParams
{
    float SunAngleStart;                                                              // 0x0024 (size: 0x4)
    float SunAngleEnd;                                                                // 0x0028 (size: 0x4)
    float SunAngleIncrement;                                                          // 0x002C (size: 0x4)
    float ErrorTolerance;                                                             // 0x0030 (size: 0x4)
    bool bCubic;                                                                      // 0x0034 (size: 0x1)

}; // Size: 0x38

struct FGlobalLightingLightDirection
{
    FQuat Rotation;                                                                   // 0x0000 (size: 0x10)
    FVector Direction;                                                                // 0x0010 (size: 0xC)

}; // Size: 0x20

struct FGlobalLightingMasterCreateTransient
{
    class UGlobalLightingDefaults* DefaultsOverride;                                  // 0x0000 (size: 0x8)
    int32 UseExternalLightingComponents;                                              // 0x0008 (size: 0x4)
    int32 ControlLightingComponents;                                                  // 0x000C (size: 0x4)
    int32 HideExtraLightingComponents;                                                // 0x0010 (size: 0x4)
    int32 ControlFeatures;                                                            // 0x0014 (size: 0x4)
    bool bWantClouds;                                                                 // 0x0018 (size: 0x1)
    float CloudsRelativeHeightMeters;                                                 // 0x001C (size: 0x4)
    bool bSetCloudsRelativeHeightMeters;                                              // 0x0020 (size: 0x1)

}; // Size: 0x28

struct FGlobalLightingMasterStack
{
    TWeakObjectPtr<class AGlobalLightingMaster> CurrentMaster;                        // 0x0000 (size: 0x8)
    TArray<TWeakObjectPtr<class AGlobalLightingMaster>> MasterList;                   // 0x0008 (size: 0x10)
    TWeakObjectPtr<class UGlobalLightingDefaults> CinematicOverrideDefaults;          // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FGlobalLightingSunColorParams
{
    FLinearColor BaseSunColor;                                                        // 0x0000 (size: 0x10)
    float WhiteAngle;                                                                 // 0x0010 (size: 0x4)
    float HoldSunsetColorAngle;                                                       // 0x0014 (size: 0x4)
    float AstronomicalTwilight;                                                       // 0x0018 (size: 0x4)
    float Desaturate;                                                                 // 0x001C (size: 0x4)
    bool bNormalizeColors;                                                            // 0x0020 (size: 0x1)

}; // Size: 0x24

struct FLerpParameterAtlas
{
}; // Size: 0x90

struct FProbeContactShadowsParameters
{
    float ProbeContactShadowsMinValue;                                                // 0x0000 (size: 0x4)
    float ProbeContactShadowsLength;                                                  // 0x0004 (size: 0x4)
    float ProbeContactShadowsConeAngle;                                               // 0x0008 (size: 0x4)
    float ProbeContactShadowsFalloffExponent;                                         // 0x000C (size: 0x4)
    float ProbeContactShadowsDepthTolerance;                                          // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FProbeContactShadowsParametersOverride
{
    uint8 bOverride_ProbeContactShadowsMinValue;                                      // 0x0000 (size: 0x1)
    uint8 bOverride_ProbeContactShadowsLength;                                        // 0x0000 (size: 0x1)
    uint8 bOverride_ProbeContactShadowsConeAngle;                                     // 0x0000 (size: 0x1)
    uint8 bOverride_ProbeContactShadowsFalloffExponent;                               // 0x0000 (size: 0x1)
    uint8 bOverride_ProbeContactShadowsDepthTolerance;                                // 0x0000 (size: 0x1)
    float ProbeContactShadowsMinValue;                                                // 0x0004 (size: 0x4)
    float ProbeContactShadowsLength;                                                  // 0x0008 (size: 0x4)
    float ProbeContactShadowsConeAngle;                                               // 0x000C (size: 0x4)
    float ProbeContactShadowsFalloffExponent;                                         // 0x0010 (size: 0x4)
    float ProbeContactShadowsDepthTolerance;                                          // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FProbeLightingAdjustmentParameters
{
    float ProbeOutsideIntensity;                                                      // 0x0000 (size: 0x4)
    float ProbeInsideIntensity;                                                       // 0x0004 (size: 0x4)
    float ProbeOutsideSaturation;                                                     // 0x0008 (size: 0x4)
    float ProbeInsideSaturation;                                                      // 0x000C (size: 0x4)

}; // Size: 0x10

struct FProbeLightingAdjustmentParametersOverride
{
    uint8 bOverride_ProbeOutsideIntensity;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_ProbeInsideIntensity;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_ProbeOutsideSaturation;                                           // 0x0000 (size: 0x1)
    uint8 bOverride_ProbeInsideSaturation;                                            // 0x0000 (size: 0x1)
    float ProbeOutsideIntensity;                                                      // 0x0004 (size: 0x4)
    float ProbeInsideIntensity;                                                       // 0x0008 (size: 0x4)
    float ProbeOutsideSaturation;                                                     // 0x000C (size: 0x4)
    float ProbeInsideSaturation;                                                      // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FProbeLightingParameters
{
    FProbeLightingAdjustmentParameters Adjustments;                                   // 0x0000 (size: 0x10)
    FProbeLightingToneMapParameters ToneMap;                                          // 0x0010 (size: 0xC)
    FProbeContactShadowsParameters ContactShadows;                                    // 0x001C (size: 0x14)

}; // Size: 0x30

struct FProbeLightingParametersOverride
{
    FProbeLightingAdjustmentParametersOverride Adjustments;                           // 0x0000 (size: 0x14)
    FProbeLightingToneMapParametersOverride ToneMap;                                  // 0x0014 (size: 0x10)
    FProbeContactShadowsParametersOverride ContactShadows;                            // 0x0024 (size: 0x18)

}; // Size: 0x3C

struct FProbeLightingToneMapParameters
{
    float ProbeToneMapAmount;                                                         // 0x0000 (size: 0x4)
    float ProbeToneMapMinIntensity;                                                   // 0x0004 (size: 0x4)
    float ProbeToneMapMaxEV;                                                          // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FProbeLightingToneMapParametersOverride
{
    uint8 bOverride_ProbeToneMapAmount;                                               // 0x0000 (size: 0x1)
    uint8 bOverride_ProbeToneMapMinIntensity;                                         // 0x0000 (size: 0x1)
    uint8 bOverride_ProbeToneMapMaxEV;                                                // 0x0000 (size: 0x1)
    float ProbeToneMapAmount;                                                         // 0x0004 (size: 0x4)
    float ProbeToneMapMinIntensity;                                                   // 0x0008 (size: 0x4)
    float ProbeToneMapMaxEV;                                                          // 0x000C (size: 0x4)

}; // Size: 0x10

struct FSkyAtmosphereArtDirectionParameters
{
    FLinearColor SkyLuminanceFactor;                                                  // 0x0000 (size: 0x10)
    float SkyLuminanceFactorIntensity;                                                // 0x0010 (size: 0x4)
    float SkyDesaturation;                                                            // 0x0014 (size: 0x4)
    float AerialPespectiveViewDistanceScale;                                          // 0x0018 (size: 0x4)
    float AerialPerspectiveStartDepth;                                                // 0x001C (size: 0x4)
    float HeightFogContribution;                                                      // 0x0020 (size: 0x4)
    float HeightFogContributionInscattering;                                          // 0x0024 (size: 0x4)
    float HeightFogContributionDirectionalInscaterring;                               // 0x0028 (size: 0x4)
    float HeightFogAccurateInscatteringColor;                                         // 0x002C (size: 0x4)
    float HeightFogContributionDesaturation;                                          // 0x0030 (size: 0x4)
    float HeightFogContributionDesaturationInscattering;                              // 0x0034 (size: 0x4)
    float HeightFogContributionDesaturationDirectionalInscattering;                   // 0x0038 (size: 0x4)
    float TransmittanceMinLightElevationAngle;                                        // 0x003C (size: 0x4)
    class UTexture2D* HorizonToZenithColorationTexture;                               // 0x0040 (size: 0x8)
    float HorizonToZenithColorationU;                                                 // 0x0048 (size: 0x4)
    float HorizonToZenithColorationIntensity;                                         // 0x004C (size: 0x4)
    float HorizonToZenithColorationDesaturation;                                      // 0x0050 (size: 0x4)
    float HorizonToZenithFogOpticalDepthScale;                                        // 0x0054 (size: 0x4)
    float HorizonToZenithFogOpticalDepthPower;                                        // 0x0058 (size: 0x4)
    float HorizonToZenithFogIntensity;                                                // 0x005C (size: 0x4)
    float HorizonToZenithFogDesaturation;                                             // 0x0060 (size: 0x4)

}; // Size: 0x68

struct FSkyAtmosphereArtDirectionParametersOverride
{
    uint8 bOverride_SkyLuminanceFactor;                                               // 0x0000 (size: 0x1)
    uint8 bOverride_SkyLuminanceFactorIntensity;                                      // 0x0000 (size: 0x1)
    uint8 bOverride_SkyDesaturation;                                                  // 0x0000 (size: 0x1)
    uint8 bOverride_AerialPespectiveViewDistanceScale;                                // 0x0000 (size: 0x1)
    uint8 bOverride_AerialPerspectiveStartDepth;                                      // 0x0000 (size: 0x1)
    uint8 bOverride_HeightFogContribution;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_HeightFogContributionInscattering;                                // 0x0000 (size: 0x1)
    uint8 bOverride_HeightFogContributionDirectionalInscaterring;                     // 0x0000 (size: 0x1)
    uint8 bOverride_HeightFogAccurateInscatteringColor;                               // 0x0001 (size: 0x1)
    uint8 bOverride_HeightFogContributionDesaturation;                                // 0x0001 (size: 0x1)
    uint8 bOverride_TransmittanceMinLightElevationAngle;                              // 0x0001 (size: 0x1)
    uint8 bOverride_HorizonToZenithColorationTexture;                                 // 0x0001 (size: 0x1)
    uint8 bOverride_HorizonToZenithColorationU;                                       // 0x0001 (size: 0x1)
    uint8 bOverride_HorizonToZenithColorationIntensity;                               // 0x0001 (size: 0x1)
    uint8 bOverride_HorizonToZenithColorationDesaturation;                            // 0x0001 (size: 0x1)
    uint8 bOverride_HeightFogContributionDesaturationInscattering;                    // 0x0001 (size: 0x1)
    uint8 bOverride_HeightFogContributionDesaturationDirectionalInscattering;         // 0x0002 (size: 0x1)
    uint8 bOverride_HorizonToZenithFogOpticalDepthScale;                              // 0x0002 (size: 0x1)
    uint8 bOverride_HorizonToZenithFogOpticalDepthPower;                              // 0x0002 (size: 0x1)
    uint8 bOverride_HorizonToZenithFogIntensity;                                      // 0x0002 (size: 0x1)
    uint8 bOverride_HorizonToZenithFogDesaturation;                                   // 0x0002 (size: 0x1)
    FLinearColor SkyLuminanceFactor;                                                  // 0x0004 (size: 0x10)
    float SkyLuminanceFactorIntensity;                                                // 0x0014 (size: 0x4)
    float SkyDesaturation;                                                            // 0x0018 (size: 0x4)
    float AerialPespectiveViewDistanceScale;                                          // 0x001C (size: 0x4)
    float AerialPerspectiveStartDepth;                                                // 0x0020 (size: 0x4)
    float HeightFogContribution;                                                      // 0x0024 (size: 0x4)
    float HeightFogContributionInscattering;                                          // 0x0028 (size: 0x4)
    float HeightFogContributionDirectionalInscaterring;                               // 0x002C (size: 0x4)
    float HeightFogAccurateInscatteringColor;                                         // 0x0030 (size: 0x4)
    float HeightFogContributionDesaturation;                                          // 0x0034 (size: 0x4)
    float HeightFogContributionDesaturationInscattering;                              // 0x0038 (size: 0x4)
    float HeightFogContributionDesaturationDirectionalInscattering;                   // 0x003C (size: 0x4)
    float TransmittanceMinLightElevationAngle;                                        // 0x0040 (size: 0x4)
    class UTexture2D* HorizonToZenithColorationTexture;                               // 0x0048 (size: 0x8)
    float HorizonToZenithColorationU;                                                 // 0x0050 (size: 0x4)
    float HorizonToZenithColorationIntensity;                                         // 0x0054 (size: 0x4)
    float HorizonToZenithColorationDesaturation;                                      // 0x0058 (size: 0x4)
    float HorizonToZenithFogOpticalDepthScale;                                        // 0x005C (size: 0x4)
    float HorizonToZenithFogOpticalDepthPower;                                        // 0x0060 (size: 0x4)
    float HorizonToZenithFogIntensity;                                                // 0x0064 (size: 0x4)
    float HorizonToZenithFogDesaturation;                                             // 0x0068 (size: 0x4)

}; // Size: 0x70

struct FSkyAtmosphereOverrideDirectionParameters
{
    FVector LightDirection0;                                                          // 0x0000 (size: 0xC)
    FVector LightDirection1;                                                          // 0x000C (size: 0xC)

}; // Size: 0x18

struct FSkyAtmosphereOverrideDirectionParametersOverride
{
    uint8 bOverride_LightDirection0;                                                  // 0x0000 (size: 0x1)
    uint8 bOverride_LightDirection1;                                                  // 0x0000 (size: 0x1)
    FVector LightDirection0;                                                          // 0x0004 (size: 0xC)
    FVector LightDirection1;                                                          // 0x0010 (size: 0xC)

}; // Size: 0x1C

struct FSkyAtmosphereOzoneParameters
{
    float OzoneAbsorptionScale;                                                       // 0x0000 (size: 0x4)
    FLinearColor OzoneAbsorption;                                                     // 0x0004 (size: 0x10)
    float OzoneTentDistributionTipAltitude;                                           // 0x0014 (size: 0x4)
    float OzoneTentDistributionTipValue;                                              // 0x0018 (size: 0x4)
    float OzoneTentDistributionWidth;                                                 // 0x001C (size: 0x4)

}; // Size: 0x20

struct FSkyAtmosphereOzoneParametersOverride
{
    uint8 bOverride_OzoneAbsorptionScale;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_OzoneAbsorption;                                                  // 0x0000 (size: 0x1)
    uint8 bOverride_OzoneTentDistributionTipAltitude;                                 // 0x0000 (size: 0x1)
    uint8 bOverride_OzoneTentDistributionTipValue;                                    // 0x0000 (size: 0x1)
    uint8 bOverride_OzoneTentDistributionWidth;                                       // 0x0000 (size: 0x1)
    float OzoneAbsorptionScale;                                                       // 0x0004 (size: 0x4)
    FLinearColor OzoneAbsorption;                                                     // 0x0008 (size: 0x10)
    float OzoneTentDistributionTipAltitude;                                           // 0x0018 (size: 0x4)
    float OzoneTentDistributionTipValue;                                              // 0x001C (size: 0x4)
    float OzoneTentDistributionWidth;                                                 // 0x0020 (size: 0x4)

}; // Size: 0x24

struct FSkyAtmosphereParameters
{
    FSkyAtmospherePlanetParameters Planet;                                            // 0x0000 (size: 0xC)
    FSkyAtmosphereScatteringParameters Scattering;                                    // 0x000C (size: 0x4C)
    FSkyAtmosphereOzoneParameters Ozone;                                              // 0x0058 (size: 0x20)
    FSkyAtmosphereArtDirectionParameters ArtDirection;                                // 0x0078 (size: 0x68)
    FSkyAtmosphereSkyOnlyParameters SkyOnly;                                          // 0x00E0 (size: 0x50)
    FSkyAtmosphereOverrideDirectionParameters OverrideDirection;                      // 0x0130 (size: 0x18)

}; // Size: 0x148

struct FSkyAtmosphereParametersOverride
{
    FSkyAtmospherePlanetParametersOverride Planet;                                    // 0x0000 (size: 0x10)
    FSkyAtmosphereScatteringParametersOverride Scattering;                            // 0x0010 (size: 0x50)
    FSkyAtmosphereOzoneParametersOverride Ozone;                                      // 0x0060 (size: 0x24)
    FSkyAtmosphereArtDirectionParametersOverride ArtDirection;                        // 0x0088 (size: 0x70)
    FSkyAtmosphereSkyOnlyParametersOverride SkyOnly;                                  // 0x00F8 (size: 0x60)
    FSkyAtmosphereOverrideDirectionParametersOverride OverrideDirection;              // 0x0158 (size: 0x1C)

}; // Size: 0x178

struct FSkyAtmospherePlanetParameters
{
    float BottomRadius;                                                               // 0x0000 (size: 0x4)
    float AtmosphereHeight;                                                           // 0x0004 (size: 0x4)
    FColor GroundAlbedo;                                                              // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FSkyAtmospherePlanetParametersOverride
{
    uint8 bOverride_BottomRadius;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_AtmosphereHeight;                                                 // 0x0000 (size: 0x1)
    uint8 bOverride_GroundAlbedo;                                                     // 0x0000 (size: 0x1)
    float BottomRadius;                                                               // 0x0004 (size: 0x4)
    float AtmosphereHeight;                                                           // 0x0008 (size: 0x4)
    FColor GroundAlbedo;                                                              // 0x000C (size: 0x4)

}; // Size: 0x10

struct FSkyAtmosphereScatteringParameters
{
    float MultiScatteringFactor;                                                      // 0x0000 (size: 0x4)
    float RayleighScatteringScale;                                                    // 0x0004 (size: 0x4)
    FLinearColor RayleighScattering;                                                  // 0x0008 (size: 0x10)
    float RayleighExponentialDistribution;                                            // 0x0018 (size: 0x4)
    float MieScatteringScale;                                                         // 0x001C (size: 0x4)
    FLinearColor MieScattering;                                                       // 0x0020 (size: 0x10)
    float MieAbsorptionScale;                                                         // 0x0030 (size: 0x4)
    FLinearColor MieAbsorption;                                                       // 0x0034 (size: 0x10)
    float MieAnisotropy;                                                              // 0x0044 (size: 0x4)
    float MieExponentialDistribution;                                                 // 0x0048 (size: 0x4)

}; // Size: 0x4C

struct FSkyAtmosphereScatteringParametersOverride
{
    uint8 bOverride_MultiScatteringFactor;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_RayleighScatteringScale;                                          // 0x0000 (size: 0x1)
    uint8 bOverride_RayleighScattering;                                               // 0x0000 (size: 0x1)
    uint8 bOverride_RayleighExponentialDistribution;                                  // 0x0000 (size: 0x1)
    uint8 bOverride_MieScatteringScale;                                               // 0x0000 (size: 0x1)
    uint8 bOverride_MieScattering;                                                    // 0x0000 (size: 0x1)
    uint8 bOverride_MieAbsorptionScale;                                               // 0x0000 (size: 0x1)
    uint8 bOverride_MieAbsorption;                                                    // 0x0000 (size: 0x1)
    uint8 bOverride_MieAnisotropy;                                                    // 0x0001 (size: 0x1)
    uint8 bOverride_MieExponentialDistribution;                                       // 0x0001 (size: 0x1)
    float MultiScatteringFactor;                                                      // 0x0004 (size: 0x4)
    float RayleighScatteringScale;                                                    // 0x0008 (size: 0x4)
    FLinearColor RayleighScattering;                                                  // 0x000C (size: 0x10)
    float RayleighExponentialDistribution;                                            // 0x001C (size: 0x4)
    float MieScatteringScale;                                                         // 0x0020 (size: 0x4)
    FLinearColor MieScattering;                                                       // 0x0024 (size: 0x10)
    float MieAbsorptionScale;                                                         // 0x0034 (size: 0x4)
    FLinearColor MieAbsorption;                                                       // 0x0038 (size: 0x10)
    float MieAnisotropy;                                                              // 0x0048 (size: 0x4)
    float MieExponentialDistribution;                                                 // 0x004C (size: 0x4)

}; // Size: 0x50

struct FSkyAtmosphereSkyOnlyColorParameter
{
    FLinearColor Color;                                                               // 0x0000 (size: 0x10)
    float Intensity;                                                                  // 0x0010 (size: 0x4)
    float Saturation;                                                                 // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FSkyAtmosphereSkyOnlyColorParameterOverride
{
    uint8 bOverride_Color;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_Intensity;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_Saturation;                                                       // 0x0000 (size: 0x1)
    FLinearColor Color;                                                               // 0x0004 (size: 0x10)
    float Intensity;                                                                  // 0x0014 (size: 0x4)
    float Saturation;                                                                 // 0x0018 (size: 0x4)

}; // Size: 0x1C

struct FSkyAtmosphereSkyOnlyParameters
{
    float OverallBrightness;                                                          // 0x0000 (size: 0x4)
    float OverallSaturation;                                                          // 0x0004 (size: 0x4)
    FSkyAtmosphereSkyOnlyColorParameter SkyMod;                                       // 0x0008 (size: 0x18)
    FSkyAtmosphereSkyOnlyColorParameter SunDiskMod;                                   // 0x0020 (size: 0x18)
    FSkyAtmosphereSkyOnlyColorParameter MoonDiskMod;                                  // 0x0038 (size: 0x18)

}; // Size: 0x50

struct FSkyAtmosphereSkyOnlyParametersOverride
{
    uint8 bOverride_OverallBrightness;                                                // 0x0000 (size: 0x1)
    uint8 bOverride_OverallSaturation;                                                // 0x0000 (size: 0x1)
    float OverallBrightness;                                                          // 0x0004 (size: 0x4)
    float OverallSaturation;                                                          // 0x0008 (size: 0x4)
    FSkyAtmosphereSkyOnlyColorParameterOverride SkyMod;                               // 0x000C (size: 0x1C)
    FSkyAtmosphereSkyOnlyColorParameterOverride SunDiskMod;                           // 0x0028 (size: 0x1C)
    FSkyAtmosphereSkyOnlyColorParameterOverride MoonDiskMod;                          // 0x0044 (size: 0x1C)

}; // Size: 0x60

struct FSkyLightAdvancedParameters
{
    TEnumAsByte<EComponentMobility::Type> Mobility;                                   // 0x0000 (size: 0x1)
    ESkyLightSourceMode SourceMode;                                                   // 0x0001 (size: 0x1)
    class UTextureCube* CubeMap;                                                      // 0x0008 (size: 0x8)
    float SourceCubemapAngle;                                                         // 0x0010 (size: 0x4)
    int32 CubemapResolution;                                                          // 0x0014 (size: 0x4)
    float SkyDistanceThreshold;                                                       // 0x0018 (size: 0x4)
    bool bCaptureEmissiveOnly;                                                        // 0x001C (size: 0x1)
    bool bLowerHemisphereIsBlack;                                                     // 0x001D (size: 0x1)
    FLinearColor LowerHemisphereColor;                                                // 0x0020 (size: 0x10)
    bool bAffectTranslucentLighting;                                                  // 0x0030 (size: 0x1)
    bool bTransmission;                                                               // 0x0031 (size: 0x1)
    bool bAffectReflection;                                                           // 0x0032 (size: 0x1)
    bool bProbeOnly;                                                                  // 0x0033 (size: 0x1)

}; // Size: 0x38

struct FSkyLightAdvancedParametersOverride
{
    uint8 bOverride_AffectTranslucentLighting;                                        // 0x0000 (size: 0x1)
    uint8 bOverride_Transmission;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_ProbeOnly;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_bAffectReflection;                                                // 0x0000 (size: 0x1)
    uint8 bOverride_Mobility;                                                         // 0x0000 (size: 0x1)
    uint8 bOverride_SourceMode;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_Cubemap;                                                          // 0x0000 (size: 0x1)
    uint8 bOverride_SourceCubemapAngle;                                               // 0x0000 (size: 0x1)
    uint8 bOverride_CubemapResolution;                                                // 0x0001 (size: 0x1)
    uint8 bOverride_SkyDistanceThreshold;                                             // 0x0001 (size: 0x1)
    uint8 bOverride_bCaptureEmissiveOnly;                                             // 0x0001 (size: 0x1)
    uint8 bOverride_bLowerHemisphereIsBlack;                                          // 0x0001 (size: 0x1)
    uint8 bOverride_LowerHemisphereColor;                                             // 0x0001 (size: 0x1)
    TEnumAsByte<EComponentMobility::Type> Mobility;                                   // 0x0002 (size: 0x1)
    ESkyLightSourceMode SourceMode;                                                   // 0x0003 (size: 0x1)
    class UTextureCube* CubeMap;                                                      // 0x0008 (size: 0x8)
    float SourceCubemapAngle;                                                         // 0x0010 (size: 0x4)
    int32 CubemapResolution;                                                          // 0x0014 (size: 0x4)
    float SkyDistanceThreshold;                                                       // 0x0018 (size: 0x4)
    bool bCaptureEmissiveOnly;                                                        // 0x001C (size: 0x1)
    bool bLowerHemisphereIsBlack;                                                     // 0x001D (size: 0x1)
    FLinearColor LowerHemisphereColor;                                                // 0x0020 (size: 0x10)
    bool bAffectTranslucentLighting;                                                  // 0x0030 (size: 0x1)
    bool bTransmission;                                                               // 0x0031 (size: 0x1)
    bool bAffectReflection;                                                           // 0x0032 (size: 0x1)
    bool bProbeOnly;                                                                  // 0x0033 (size: 0x1)

}; // Size: 0x38

struct FSkyLightBasicParameters
{
    float Intensity;                                                                  // 0x0000 (size: 0x4)
    FColor LightColor;                                                                // 0x0004 (size: 0x4)
    float IndirectLightingIntensity;                                                  // 0x0008 (size: 0x4)
    float VolumetricScatteringIntensity;                                              // 0x000C (size: 0x4)

}; // Size: 0x10

struct FSkyLightBasicParametersOverride
{
    uint8 bOverride_Intensity;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_LightColor;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_IndirectLightingIntensity;                                        // 0x0000 (size: 0x1)
    uint8 bOverride_VolumetricScatteringIntensity;                                    // 0x0000 (size: 0x1)
    float Intensity;                                                                  // 0x0004 (size: 0x4)
    FColor LightColor;                                                                // 0x0008 (size: 0x4)
    float IndirectLightingIntensity;                                                  // 0x000C (size: 0x4)
    float VolumetricScatteringIntensity;                                              // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FSkyLightBasicParametersRelative
{
    uint8 bOverride_LightColor;                                                       // 0x0000 (size: 0x1)
    FAdjustedValueFloat Intensity;                                                    // 0x0004 (size: 0x20)
    FColor LightColor;                                                                // 0x0024 (size: 0x4)
    FAdjustedValueFloat IndirectLightingIntensity;                                    // 0x0028 (size: 0x20)
    FAdjustedValueFloat VolumetricScatteringIntensity;                                // 0x0048 (size: 0x20)

}; // Size: 0x68

struct FSkyLightDFAOParameters
{
    float OcclusionMaxDistance;                                                       // 0x0000 (size: 0x4)
    float Contrast;                                                                   // 0x0004 (size: 0x4)
    float OcclusionExponent;                                                          // 0x0008 (size: 0x4)
    float MinOcclusion;                                                               // 0x000C (size: 0x4)
    FColor OcclusionTint;                                                             // 0x0010 (size: 0x4)
    TEnumAsByte<EOcclusionCombineMode> OcclusionCombineMode;                          // 0x0014 (size: 0x1)

}; // Size: 0x18

struct FSkyLightDFAOParametersOverride
{
    uint8 bOverride_OcclusionMaxDistance;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_Contrast;                                                         // 0x0000 (size: 0x1)
    uint8 bOverride_OcclusionExponent;                                                // 0x0000 (size: 0x1)
    uint8 bOverride_MinOcclusion;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_OcclusionTint;                                                    // 0x0000 (size: 0x1)
    uint8 bOverride_OcclusionCombineMode;                                             // 0x0000 (size: 0x1)
    float OcclusionMaxDistance;                                                       // 0x0004 (size: 0x4)
    float Contrast;                                                                   // 0x0008 (size: 0x4)
    float OcclusionExponent;                                                          // 0x000C (size: 0x4)
    float MinOcclusion;                                                               // 0x0010 (size: 0x4)
    FColor OcclusionTint;                                                             // 0x0014 (size: 0x4)
    TEnumAsByte<EOcclusionCombineMode> OcclusionCombineMode;                          // 0x0018 (size: 0x1)

}; // Size: 0x1C

struct FSkyLightHemisphereParameters
{
    bool bUseHemisphereLight;                                                         // 0x0000 (size: 0x1)
    FLinearColor HemiTopColor;                                                        // 0x0004 (size: 0x10)
    FLinearColor HemiBottomColor;                                                     // 0x0014 (size: 0x10)
    float HemiOutsideIntensity;                                                       // 0x0024 (size: 0x4)
    float HemiInsideIntensity;                                                        // 0x0028 (size: 0x4)
    float ProbeOutsideMinimumIntensity;                                               // 0x002C (size: 0x4)
    float ProbeInsideMinimumIntensity;                                                // 0x0030 (size: 0x4)
    float SkyOcclusionContrast;                                                       // 0x0034 (size: 0x4)
    float SkyOcclusionExponent;                                                       // 0x0038 (size: 0x4)

}; // Size: 0x3C

struct FSkyLightHemisphereParametersOverride
{
    uint8 bOverride_bUseHemisphereLight;                                              // 0x0000 (size: 0x1)
    uint8 bOverride_HemiTopColor;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_HemiBottomColor;                                                  // 0x0000 (size: 0x1)
    uint8 bOverride_HemiOutsideIntensity;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_HemiInsideIntensity;                                              // 0x0000 (size: 0x1)
    uint8 bOverride_ProbeOutsideMinimumIntensity;                                     // 0x0000 (size: 0x1)
    uint8 bOverride_ProbeInsideMinimumIntensity;                                      // 0x0000 (size: 0x1)
    uint8 bOverride_SkyOcclusionContrast;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_SkyOcclusionExponent;                                             // 0x0001 (size: 0x1)
    bool bUseHemisphereLight;                                                         // 0x0002 (size: 0x1)
    FLinearColor HemiTopColor;                                                        // 0x0004 (size: 0x10)
    FLinearColor HemiBottomColor;                                                     // 0x0014 (size: 0x10)
    float HemiOutsideIntensity;                                                       // 0x0024 (size: 0x4)
    float HemiInsideIntensity;                                                        // 0x0028 (size: 0x4)
    float ProbeOutsideMinimumIntensity;                                               // 0x002C (size: 0x4)
    float ProbeInsideMinimumIntensity;                                                // 0x0030 (size: 0x4)
    float SkyOcclusionContrast;                                                       // 0x0034 (size: 0x4)
    float SkyOcclusionExponent;                                                       // 0x0038 (size: 0x4)

}; // Size: 0x3C

struct FSkyLightLightingParameters
{
    FSkyLightBasicParameters Basic;                                                   // 0x0000 (size: 0x10)
    FSkyLightAdvancedParameters Advanced;                                             // 0x0010 (size: 0x38)
    FSkyLightShadowParameters Shadows;                                                // 0x0048 (size: 0x5)
    FSkyLightDFAOParameters DFAO;                                                     // 0x0050 (size: 0x18)
    FSkyLightHemisphereParameters Hemisphere;                                         // 0x0068 (size: 0x3C)

}; // Size: 0xA8

struct FSkyLightLightingParametersOverride
{
    FSkyLightBasicParametersOverride Basic;                                           // 0x0000 (size: 0x14)
    FSkyLightAdvancedParametersOverride Advanced;                                     // 0x0018 (size: 0x38)
    FSkyLightShadowParametersOverride Shadows;                                        // 0x0050 (size: 0x6)
    FSkyLightDFAOParametersOverride DFAO;                                             // 0x0058 (size: 0x1C)
    FSkyLightHemisphereParametersOverride Hemisphere;                                 // 0x0074 (size: 0x3C)

}; // Size: 0xB0

struct FSkyLightShadowParameters
{
    bool bCastShadows;                                                                // 0x0000 (size: 0x1)
    bool bCastStaticShadow;                                                           // 0x0001 (size: 0x1)
    bool bCastDynamicShadow;                                                          // 0x0002 (size: 0x1)
    bool bCastVolumetricShadow;                                                       // 0x0003 (size: 0x1)
    bool bCastRaytracedShadow;                                                        // 0x0004 (size: 0x1)

}; // Size: 0x5

struct FSkyLightShadowParametersOverride
{
    uint8 bOverride_CastShadows;                                                      // 0x0000 (size: 0x1)
    uint8 bOverride_CastVolumetricShadow;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_CastStaticShadow;                                                 // 0x0000 (size: 0x1)
    uint8 bOverride_CastDynamicShadow;                                                // 0x0000 (size: 0x1)
    uint8 bOverride_CastRaytracedShadow;                                              // 0x0000 (size: 0x1)
    bool bCastShadows;                                                                // 0x0001 (size: 0x1)
    bool bCastStaticShadow;                                                           // 0x0002 (size: 0x1)
    bool bCastDynamicShadow;                                                          // 0x0003 (size: 0x1)
    bool bCastVolumetricShadow;                                                       // 0x0004 (size: 0x1)
    bool bCastRaytracedShadow;                                                        // 0x0005 (size: 0x1)

}; // Size: 0x6

struct FVolumetricCloudsAdvancedParameters
{
    float FogDensityMultiplier;                                                       // 0x0000 (size: 0x4)
    float HeightFogDensityMultiplier;                                                 // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FVolumetricCloudsAdvancedParametersOverride
{
    uint8 bOverride_FogDensityMultiplier;                                             // 0x0000 (size: 0x1)
    float FogDensityMultiplier;                                                       // 0x0004 (size: 0x4)
    uint8 bOverride_HeightFogDensityMultiplier;                                       // 0x0008 (size: 0x1)
    float HeightFogDensityMultiplier;                                                 // 0x000C (size: 0x4)

}; // Size: 0x10

struct FVolumetricCloudsBasicParameters
{
    float Ambient;                                                                    // 0x0000 (size: 0x4)
    float light;                                                                      // 0x0004 (size: 0x4)
    float Extinction;                                                                 // 0x0008 (size: 0x4)
    float PowderExtinction;                                                           // 0x000C (size: 0x4)
    float PowderStrength;                                                             // 0x0010 (size: 0x4)
    float FinalOutput;                                                                // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FVolumetricCloudsBasicParametersOverride
{
    uint8 bOverride_Ambient;                                                          // 0x0000 (size: 0x1)
    uint8 bOverride_Light;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_Extinction;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_PowderExtinction;                                                 // 0x0000 (size: 0x1)
    uint8 bOverride_PowderStrength;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_FinalOutput;                                                      // 0x0000 (size: 0x1)
    float Ambient;                                                                    // 0x0004 (size: 0x4)
    float light;                                                                      // 0x0008 (size: 0x4)
    float PowderExtinction;                                                           // 0x000C (size: 0x4)
    float FinalOutput;                                                                // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FVolumetricCloudsGroundShadowParameters
{
    float ShadowStrength;                                                             // 0x0000 (size: 0x4)
    float CutOutDistanceMeters;                                                       // 0x0004 (size: 0x4)
    float CutOutFadeDistanceMeters;                                                   // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FVolumetricCloudsGroundShadowParametersOverride
{
    uint8 bOverride_ShadowStrength;                                                   // 0x0000 (size: 0x1)
    uint8 bOverride_CutOutDistanceMeters;                                             // 0x0000 (size: 0x1)
    uint8 bOverride_CutOutFadeDistanceMeters;                                         // 0x0000 (size: 0x1)
    float ShadowStrength;                                                             // 0x0004 (size: 0x4)
    float CutOutDistanceMeters;                                                       // 0x0008 (size: 0x4)
    float CutOutFadeDistanceMeters;                                                   // 0x000C (size: 0x4)

}; // Size: 0x10

struct FVolumetricCloudsLightingParameters
{
    FVolumetricCloudsBasicParameters Basic;                                           // 0x0000 (size: 0x18)
    FVolumetricCloudsSkyLightParameters SkyLight;                                     // 0x0018 (size: 0x1C)
    FVolumetricCloudsShadowParameters Shadows;                                        // 0x0034 (size: 0x14)
    FVolumetricCloudsAdvancedParameters Advanced;                                     // 0x0048 (size: 0x8)
    FVolumetricCloudsSceneLightParameters SceneLight;                                 // 0x005C (size: 0x24)

}; // Size: 0x80

struct FVolumetricCloudsLightingParametersOverride
{
    FVolumetricCloudsBasicParametersOverride Basic;                                   // 0x0000 (size: 0x14)
    FVolumetricCloudsSkyLightParametersOverride SkyLight;                             // 0x0014 (size: 0x20)
    FVolumetricCloudsShadowParametersOverride Shadows;                                // 0x0034 (size: 0x18)
    FVolumetricCloudsAdvancedParametersOverride Advanced;                             // 0x004C (size: 0x10)
    FVolumetricCloudsSceneLightParametersOverride SceneLight;                         // 0x006C (size: 0x28)

}; // Size: 0x94

struct FVolumetricCloudsPresetParameters : public FVolumetricCloudsPresetParams
{
    float HeightOffset;                                                               // 0x0108 (size: 0x4)

}; // Size: 0x110

struct FVolumetricCloudsSceneLightParameters
{
    FVector Direction;                                                                // 0x0000 (size: 0xC)
    FLinearColor Color;                                                               // 0x000C (size: 0x10)
    float Intensity;                                                                  // 0x001C (size: 0x4)
    float Saturation;                                                                 // 0x0020 (size: 0x4)

}; // Size: 0x24

struct FVolumetricCloudsSceneLightParametersOverride
{
    uint8 bOverride_Direction;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_Color;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_Intensity;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_Saturation;                                                       // 0x0000 (size: 0x1)
    FVector Direction;                                                                // 0x0004 (size: 0xC)
    FLinearColor Color;                                                               // 0x0010 (size: 0x10)
    float Intensity;                                                                  // 0x0020 (size: 0x4)
    float Saturation;                                                                 // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FVolumetricCloudsSceneLightRotatorParameters
{
    FRotator Direction;                                                               // 0x0000 (size: 0xC)
    FLinearColor Color;                                                               // 0x000C (size: 0x10)
    float Intensity;                                                                  // 0x001C (size: 0x4)
    float Saturation;                                                                 // 0x0020 (size: 0x4)

}; // Size: 0x24

struct FVolumetricCloudsSceneLightRotatorParametersOverride
{
    uint8 bOverride_Direction;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_Color;                                                            // 0x0000 (size: 0x1)
    uint8 bOverride_Intensity;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_Saturation;                                                       // 0x0000 (size: 0x1)
    FRotator Direction;                                                               // 0x0004 (size: 0xC)
    FLinearColor Color;                                                               // 0x0010 (size: 0x10)
    float Intensity;                                                                  // 0x0020 (size: 0x4)
    float Saturation;                                                                 // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FVolumetricCloudsShadowParameters
{
    float ShadowScale;                                                                // 0x0000 (size: 0x4)
    float ShadowMapCloudShadowDensity;                                                // 0x0004 (size: 0x4)
    float RayMarchCloudShadowScale;                                                   // 0x0008 (size: 0x4)
    float RayMarchShadowDensity;                                                      // 0x000C (size: 0x4)
    float SkyLightShadowDensity;                                                      // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FVolumetricCloudsShadowParametersOverride
{
    uint8 bOverride_ShadowScale;                                                      // 0x0000 (size: 0x1)
    uint8 bOverride_ShadowMapCloudShadowDensity;                                      // 0x0000 (size: 0x1)
    uint8 bOverride_RayMarchCloudShadowScale;                                         // 0x0000 (size: 0x1)
    uint8 bOverride_RayMarchShadowDensity;                                            // 0x0000 (size: 0x1)
    uint8 bOverride_SkyLightShadowDensity;                                            // 0x0000 (size: 0x1)
    float ShadowScale;                                                                // 0x0004 (size: 0x4)
    float ShadowMapCloudShadowDensity;                                                // 0x0008 (size: 0x4)
    float RayMarchCloudShadowScale;                                                   // 0x000C (size: 0x4)
    float RayMarchShadowDensity;                                                      // 0x0010 (size: 0x4)
    float SkyLightShadowDensity;                                                      // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FVolumetricCloudsSkyLightParameters
{
    float CloudOutput;                                                                // 0x0000 (size: 0x4)
    float CloudAlpha;                                                                 // 0x0004 (size: 0x4)
    float Desaturate;                                                                 // 0x0008 (size: 0x4)
    FLinearColor GroundColor;                                                         // 0x000C (size: 0x10)

}; // Size: 0x1C

struct FVolumetricCloudsSkyLightParametersOverride
{
    uint8 bOverride_CloudOutput;                                                      // 0x0000 (size: 0x1)
    uint8 bOverride_CloudAlpha;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_Desaturate;                                                       // 0x0000 (size: 0x1)
    uint8 bOverride_GroundColor;                                                      // 0x0000 (size: 0x1)
    float CloudOutput;                                                                // 0x0004 (size: 0x4)
    float CloudAlpha;                                                                 // 0x0008 (size: 0x4)
    float Desaturate;                                                                 // 0x000C (size: 0x4)
    FLinearColor GroundColor;                                                         // 0x0010 (size: 0x10)

}; // Size: 0x20

struct FVolumetricCloudsWindParameters : public FVolumetricCloudsWeatherWindParams
{
}; // Size: 0x3C

struct FVolumetricCloudsWindParametersOverride
{
    uint8 bOverride_WindSpeed;                                                        // 0x0000 (size: 0x1)
    uint8 bOverride_WindSkew;                                                         // 0x0000 (size: 0x1)
    uint8 bOverride_WeatherSpeed;                                                     // 0x0000 (size: 0x1)
    uint8 bOverride_SkyLightWeatherSpeedScale;                                        // 0x0000 (size: 0x1)
    uint8 bOverride_HighAltitudeSpeed;                                                // 0x0000 (size: 0x1)
    FVector WindSpeed;                                                                // 0x0004 (size: 0xC)
    float WindSkew;                                                                   // 0x0010 (size: 0x4)
    FVector WeatherSpeed;                                                             // 0x0014 (size: 0xC)
    float SkyLightWeatherSpeedScale;                                                  // 0x0020 (size: 0x4)
    FVector HighAltitudeSpeed;                                                        // 0x0024 (size: 0xC)

}; // Size: 0x30

struct FWorldBaseHeights
{
    float CloudsZ;                                                                    // 0x0000 (size: 0x4)
    float ExpHeightFogZ;                                                              // 0x0004 (size: 0x4)
    float AtmosphereZ;                                                                // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FWorldBaseHeightsTracker : public FWorldBaseHeights
{
    int32 Force;                                                                      // 0x000C (size: 0x4)

}; // Size: 0x10

struct FZeroDirectionalLightSettings
{
    EZeroDirectionalLightMode Mode;                                                   // 0x0000 (size: 0x1)
    float ClampToMinimum;                                                             // 0x0004 (size: 0x4)

}; // Size: 0x8

class AAmbientOcclusionVolume : public AVolume
{
    FCustomBlendableGTAO GTAO;                                                        // 0x0290 (size: 0x24)
    float BlendablePriority;                                                          // 0x02B4 (size: 0x4)
    float AmbientOcclusionIntensity;                                                  // 0x02B8 (size: 0x4)
    float AmbientOcclusionRadius;                                                     // 0x02BC (size: 0x4)
    class UTextureCube* AmbientCubemap;                                               // 0x02C0 (size: 0x8)
    FLinearColor AmbientCubemapTint;                                                  // 0x02C8 (size: 0x10)
    float AmbientCubemapIntensity;                                                    // 0x02D8 (size: 0x4)
    float AmbientOcclusionStaticFraction;                                             // 0x02DC (size: 0x4)
    float AmbientOcclusionFadeDistance;                                               // 0x02E0 (size: 0x4)
    float AmbientOcclusionFadeRadius;                                                 // 0x02E4 (size: 0x4)
    float AmbientOcclusionPower;                                                      // 0x02E8 (size: 0x4)
    float AmbientOcclusionBias;                                                       // 0x02EC (size: 0x4)
    float AmbientOcclusionQuality;                                                    // 0x02F0 (size: 0x4)
    float AmbientOcclusionMipBlend;                                                   // 0x02F4 (size: 0x4)
    float AmbientOcclusionMipScale;                                                   // 0x02F8 (size: 0x4)
    float AmbientOcclusionMipThreshold;                                               // 0x02FC (size: 0x4)
    float Priority;                                                                   // 0x0300 (size: 0x4)
    FBlendDomain BlendDomain;                                                         // 0x0308 (size: 0x38)
    float BlendRadius;                                                                // 0x0340 (size: 0x4)
    float BlendWeight;                                                                // 0x0344 (size: 0x4)
    uint8 bUnbounded;                                                                 // 0x0348 (size: 0x1)
    uint8 bEnabled;                                                                   // 0x0348 (size: 0x1)
    uint8 AmbientOcclusionRadiusInWS;                                                 // 0x0348 (size: 0x1)
    uint8 bOverride_AmbientOcclusionIntensity;                                        // 0x034C (size: 0x1)
    uint8 bOverride_AmbientOcclusionRadius;                                           // 0x034C (size: 0x1)
    uint8 bOverride_AmbientCubemapTint;                                               // 0x034C (size: 0x1)
    uint8 bOverride_AmbientCubemapIntensity;                                          // 0x034C (size: 0x1)
    uint8 bOverride_AmbientOcclusionStaticFraction;                                   // 0x034C (size: 0x1)
    uint8 bOverride_AmbientOcclusionFadeDistance;                                     // 0x034C (size: 0x1)
    uint8 bOverride_AmbientOcclusionFadeRadius;                                       // 0x034C (size: 0x1)
    uint8 bOverride_AmbientOcclusionRadiusInWS;                                       // 0x034C (size: 0x1)
    uint8 bOverride_AmbientOcclusionPower;                                            // 0x034D (size: 0x1)
    uint8 bOverride_AmbientOcclusionBias;                                             // 0x034D (size: 0x1)
    uint8 bOverride_AmbientOcclusionQuality;                                          // 0x034D (size: 0x1)
    uint8 bOverride_AmbientOcclusionMipBlend;                                         // 0x034D (size: 0x1)
    uint8 bOverride_AmbientOcclusionMipScale;                                         // 0x034D (size: 0x1)
    uint8 bOverride_AmbientOcclusionMipThreshold;                                     // 0x034D (size: 0x1)
    FPostProcessSettings PostProcessSettings;                                         // 0x0350 (size: 0x5F0)
    class UGlobalLightingBlendableGTAOFromAOVolume* GTAOBlendable;                    // 0x0940 (size: 0x8)

    void UpdatePostProcessSettings();
    void SetPriority(float NewPriority);
}; // Size: 0x950

class ABentDirectionalLightVolume : public AActor
{
    FBentDirectionalLightParams Params;                                               // 0x0250 (size: 0x14)
    class UGlobalLightingBlendableBentDirectionalLight* GlobalLightingBlendable;      // 0x0268 (size: 0x8)
    class UBoxComponent* BoundingBox;                                                 // 0x0270 (size: 0x8)
    FBlendDomain BlendDomain;                                                         // 0x0278 (size: 0x38)
    float Priority;                                                                   // 0x02B0 (size: 0x4)
    float BlendRadius;                                                                // 0x02B4 (size: 0x4)
    float BlendWeight;                                                                // 0x02B8 (size: 0x4)
    bool bEnabled;                                                                    // 0x02BC (size: 0x1)
    float PositionalBlendWeight;                                                      // 0x02C0 (size: 0x4)

}; // Size: 0x2C8

class ABlendableGlobalLightingVolume : public AVolume
{
    class UGlobalLightingBlendable* GlobalLightingBlendable;                          // 0x0288 (size: 0x8)
    FBlendDomain BlendDomain;                                                         // 0x0290 (size: 0x38)
    float Priority;                                                                   // 0x02C8 (size: 0x4)
    float BlendRadius;                                                                // 0x02CC (size: 0x4)
    float BlendWeight;                                                                // 0x02D0 (size: 0x4)
    uint8 bUnbounded;                                                                 // 0x02D4 (size: 0x1)
    uint8 bEnabled;                                                                   // 0x02D4 (size: 0x1)
    uint8 bCameraExpHeightFogHeight_DEPRICATED;                                       // 0x02D4 (size: 0x1)
    EGlobalLightingFogZMode FogZMode;                                                 // 0x02D8 (size: 0x1)

}; // Size: 0x2E0

class ABlendableGlobalLightingVolumeFog : public ABlendableGlobalLightingVolumeFogBase
{
    FExpHeightFogBasicParametersOverride Basic;                                       // 0x02E8 (size: 0x3C)
    FExpHeightFogSecondParametersOverride Second;                                     // 0x0324 (size: 0x10)
    FExpHeightFogDirectionalInscatteringParametersOverride DirectionalInscattering;   // 0x0334 (size: 0x28)
    FExpHeightFogVolumetricParametersOverride Volumetric;                             // 0x035C (size: 0x54)
    FExpHeightFogVolumetricLightingParametersOverride VolumetricLighting;             // 0x03B0 (size: 0x38)
    FExpHeightFogVolumetricNoiseParametersOverride VolumetricNoise;                   // 0x03E8 (size: 0x48)
    FExpHeightFogVolumetricAdvancedParametersOverride VolumetricAdvanced;             // 0x0430 (size: 0x78)
    class UBlendableGlobalLightingVolumeFogDefaults* Defaults;                        // 0x04A8 (size: 0x8)

    void ReloadDefaults();
}; // Size: 0x4B0

class ABlendableGlobalLightingVolumeFogBase : public AVolume
{
    EGlobalLightingFogZMode FogZMode;                                                 // 0x0288 (size: 0x1)
    class UExpHeightFogTransmuter* Transmuter;                                        // 0x0290 (size: 0x8)
    FBlendDomain BlendDomain;                                                         // 0x0298 (size: 0x38)
    float Priority;                                                                   // 0x02D0 (size: 0x4)
    float BlendRadius;                                                                // 0x02D4 (size: 0x4)
    float BlendWeight;                                                                // 0x02D8 (size: 0x4)
    bool bUnbounded;                                                                  // 0x02DC (size: 0x1)
    bool bEnabled;                                                                    // 0x02DD (size: 0x1)
    class UGlobalLightingBlendableExpHeightFogVolume* GlobalLightingBlendable;        // 0x02E0 (size: 0x8)

}; // Size: 0x2E8

class ABlendableGlobalLightingVolumeFogRelative : public ABlendableGlobalLightingVolumeFogBase
{
    FExpHeightFogBasicParametersRelative Basic;                                       // 0x02E8 (size: 0x154)
    FExpHeightFogSecondParametersRelative Second;                                     // 0x043C (size: 0x60)
    FExpHeightFogDirectionalInscatteringParametersRelative DirectionalInscattering;   // 0x049C (size: 0xB4)
    FExpHeightFogVolumetricParametersRelative Volumetric;                             // 0x0550 (size: 0x1B8)
    FExpHeightFogVolumetricNoiseParametersRelative VolumetricNoise;                   // 0x0708 (size: 0xC0)
    class UBlendableGlobalLightingVolumeFogRelativeDefaults* Defaults;                // 0x07C8 (size: 0x8)

    void ReloadDefaults();
}; // Size: 0x7D0

class AGlobalLightingMaster : public AActor
{
    class UGlobalLightingDefaults* Defaults;                                          // 0x0248 (size: 0x8)
    TArray<UGlobalLightingBlendable*> OverrideDefaults;                               // 0x0250 (size: 0x10)
    FGlobalLightingDirectionalLightState CurrentDirectionalLight;                     // 0x0260 (size: 0x110)
    FGlobalLightingDirectionalLightState CurrentSecondaryDirectionalLight;            // 0x0370 (size: 0x110)
    FSkyLightLightingParameters CurrentSkyLight;                                      // 0x0480 (size: 0xA8)
    FSkyAtmosphereParameters CurrentSkyAtmosphere;                                    // 0x0528 (size: 0x148)
    FExpHeightFogParameters CurrentExpHeightFog;                                      // 0x0670 (size: 0x1D8)
    FProbeLightingParameters CurrentProbeLighting;                                    // 0x0848 (size: 0x30)
    FVolumetricCloudsLightingParameters CurrentCloudsLighting;                        // 0x0878 (size: 0x80)
    FVolumetricCloudsPresetParameters CurrentCloudsPreset;                            // 0x08F8 (size: 0x110)
    FVolumetricCloudsWindParameters CurrentCloudsWind;                                // 0x0A08 (size: 0x3C)
    float SkyAtmosphereHeightOffsetMeters;                                            // 0x1370 (size: 0x4)
    int32 UseExternalLightingComponents;                                              // 0x1374 (size: 0x4)
    int32 ControlLightingComponents;                                                  // 0x1378 (size: 0x4)
    int32 HideExtraLightingComponents;                                                // 0x137C (size: 0x4)
    int32 ControlFeatures;                                                            // 0x1380 (size: 0x4)
    float SkyLightZOffsetMeters;                                                      // 0x1384 (size: 0x4)
    float SkyLightMoveThresholdMeters;                                                // 0x1388 (size: 0x4)
    float SkyLightUpdateThresholdSeconds;                                             // 0x138C (size: 0x4)
    float SkyLightAge;                                                                // 0x1390 (size: 0x4)
    float Priority;                                                                   // 0x1394 (size: 0x4)
    bool bBounded;                                                                    // 0x1398 (size: 0x1)
    bool bIsMaster;                                                                   // 0x1399 (size: 0x1)
    class UDirectionalLightComponent* DirectionalLightComponent;                      // 0x13A0 (size: 0x8)
    class UDirectionalLightComponent* SecondaryDirectionalLightComponent;             // 0x13A8 (size: 0x8)
    class USkyLightComponent* SkyLightComponent;                                      // 0x13B0 (size: 0x8)
    class UExponentialHeightFogComponent* ExpHeightFogComponent;                      // 0x13B8 (size: 0x8)
    class USkyAtmosphereComponent* SkyAtmosphereComponent;                            // 0x13C0 (size: 0x8)
    class USkyOnlyComponent* SkyAtmosphereSkyOnlyComponent;                           // 0x13C8 (size: 0x8)
    TWeakObjectPtr<class UDirectionalLightComponent> CachedDirectionalLight;          // 0x13D0 (size: 0x8)
    TWeakObjectPtr<class UDirectionalLightComponent> CachedSecondaryDirectionalLight; // 0x13D8 (size: 0x8)
    TWeakObjectPtr<class USkyLightComponent> CachedSkyLight;                          // 0x13E0 (size: 0x8)
    TWeakObjectPtr<class USkyAtmosphereComponent> CachedSkyAtmosphere;                // 0x13E8 (size: 0x8)
    TWeakObjectPtr<class UExponentialHeightFogComponent> CachedExpHeightFog;          // 0x13F0 (size: 0x8)
    TWeakObjectPtr<class UVolumetricCloudsComponent> CachedVolumetricClouds;          // 0x13F8 (size: 0x8)
    class UPostProcessComponent* PostProcessComponent;                                // 0x1400 (size: 0x8)

    void SetCinematicDefaults(class UObject* WorldContextObject, class UGlobalLightingDefaults* CinematicDefaults);
    void GetGlobalLightingMaster(class UObject* WorldContextObject, class AGlobalLightingMaster*& GlobalLightingMaster);
    void GetCinematicDefaults(class UObject* WorldContextObject, class UGlobalLightingDefaults*& CinematicDefaults);
    void ClearCinematicDefaults(class UObject* WorldContextObject);
    void CheckWorld();
    void CaptureSkyLight();
}; // Size: 0x1410

class AGlobalLightingMasterWithClouds : public AGlobalLightingMaster
{
    float RelativeHeightMeters;                                                       // 0x1408 (size: 0x4)
    class URenderSettingsBlendDomainAsset* VisibilityBlendDomain;                     // 0x1410 (size: 0x8)
    float VisibilityBlendDomainThreshold;                                             // 0x1418 (size: 0x4)
    class UVolumetricCloudsComponent* VolumetricCloudsComponent;                      // 0x1420 (size: 0x8)

}; // Size: 0x1430

class ASkyOnly : public AInfo
{
    class USkyOnlyComponent* SkyOnlyComponent;                                        // 0x0248 (size: 0x8)
    FSkyAtmosphereSkyOnlyParameters Parameters;                                       // 0x0250 (size: 0x50)
    bool bDualDirectionalLights;                                                      // 0x02A0 (size: 0x1)
    bool bEnabled;                                                                    // 0x02A1 (size: 0x1)
    TWeakObjectPtr<class USkyAtmosphereComponent> CachedVisibleSkyAtmosphere;         // 0x02A4 (size: 0x8)

}; // Size: 0x2B0

class AWorldBaseHeightBase : public AActor
{
    int32 Affects;                                                                    // 0x0250 (size: 0x4)
    float Priority;                                                                   // 0x0254 (size: 0x4)
    FBlendDomain BlendDomain;                                                         // 0x0258 (size: 0x38)
    bool bEnabled;                                                                    // 0x0290 (size: 0x1)

    void SetPriority(float NewPriority);
}; // Size: 0x298

class AWorldBaseHeightDisk : public AWorldBaseHeightShape
{
}; // Size: 0x2A0

class AWorldBaseHeightInfinitePlane : public AWorldBaseHeightBase
{
}; // Size: 0x298

class AWorldBaseHeightRect : public AWorldBaseHeightShape
{
}; // Size: 0x2A0

class AWorldBaseHeightShape : public AWorldBaseHeightBase
{
    float BlendRadiusPercentage;                                                      // 0x0298 (size: 0x4)

}; // Size: 0x2A0

class IGlobalLightingBlendableInterface : public IInterface
{
}; // Size: 0x28

class IWorldBaseHeightInterface : public IInterface
{
}; // Size: 0x28

class UBentDirectionalLightWindow : public USceneComponent
{
    float TopBottomAngle;                                                             // 0x0218 (size: 0x4)
    float LeftRightAngle;                                                             // 0x021C (size: 0x4)
    float CosineTopBottomAngle;                                                       // 0x0220 (size: 0x4)
    float CosineLeftRightAngle;                                                       // 0x0224 (size: 0x4)
    float WindowBaseAngle;                                                            // 0x0228 (size: 0x4)
    bool bEnabled;                                                                    // 0x022C (size: 0x1)

}; // Size: 0x230

class UBlendableGlobalLightingComponent : public USceneComponent
{
    class UGlobalLightingBlendable* GlobalLightingBlendable;                          // 0x0220 (size: 0x8)
    FBlendDomain BlendDomain;                                                         // 0x0228 (size: 0x38)
    float Priority;                                                                   // 0x0260 (size: 0x4)
    float BlendRadius;                                                                // 0x0264 (size: 0x4)
    float BlendWeight;                                                                // 0x0268 (size: 0x4)
    uint8 bEnabled;                                                                   // 0x026C (size: 0x1)
    uint8 bUnbounded;                                                                 // 0x026C (size: 0x1)
    uint8 bCameraExpHeightFogHeight_DEPRICATED;                                       // 0x026C (size: 0x1)
    EGlobalLightingFogZMode FogZMode;                                                 // 0x0270 (size: 0x1)

}; // Size: 0x280

class UBlendableGlobalLightingVolumeFogDefaults : public UBlendableGlobalLightingVolumeFogDefaultsBase
{
    FExpHeightFogBasicParametersOverride Basic;                                       // 0x0080 (size: 0x3C)
    FExpHeightFogSecondParametersOverride Second;                                     // 0x00BC (size: 0x10)
    FExpHeightFogDirectionalInscatteringParametersOverride DirectionalInscattering;   // 0x00CC (size: 0x28)
    FExpHeightFogVolumetricParametersOverride Volumetric;                             // 0x00F4 (size: 0x54)
    FExpHeightFogVolumetricLightingParametersOverride VolumetricLighting;             // 0x0148 (size: 0x38)
    FExpHeightFogVolumetricNoiseParametersOverride VolumetricNoise;                   // 0x0180 (size: 0x48)

}; // Size: 0x1C8

class UBlendableGlobalLightingVolumeFogDefaultsBase : public UDataAsset
{
    EGlobalLightingFogZMode FogZMode;                                                 // 0x0030 (size: 0x1)
    class UExpHeightFogTransmuter* Transmuter;                                        // 0x0038 (size: 0x8)
    FBlendDomain BlendDomain;                                                         // 0x0040 (size: 0x38)
    float Priority;                                                                   // 0x0078 (size: 0x4)
    float BlendRadius;                                                                // 0x007C (size: 0x4)

}; // Size: 0x80

class UBlendableGlobalLightingVolumeFogRelativeDefaults : public UBlendableGlobalLightingVolumeFogDefaultsBase
{
    FExpHeightFogBasicParametersRelative Basic;                                       // 0x0080 (size: 0x154)
    FExpHeightFogSecondParametersRelative Second;                                     // 0x01D4 (size: 0x60)
    FExpHeightFogDirectionalInscatteringParametersRelative DirectionalInscattering;   // 0x0234 (size: 0xB4)
    FExpHeightFogVolumetricParametersRelative Volumetric;                             // 0x02E8 (size: 0x1B8)
    FExpHeightFogVolumetricNoiseParametersRelative VolumetricNoise;                   // 0x04A0 (size: 0xC0)

}; // Size: 0x560

class UBlueprintGlobalLightingCustomBlendables : public UObject
{
    TArray<FBlueprintGlobalLightingCustomBlendablesScalar> Scalars;                   // 0x0028 (size: 0x10)
    TArray<FBlueprintGlobalLightingCustomBlendablesLinearColor> Colors;               // 0x0038 (size: 0x10)

}; // Size: 0x48

class UCloudLightingParams : public UObject
{
}; // Size: 0x28

class UCloudLightingParamsForceDirectionalSceneLighting : public UCloudLightingParams
{
}; // Size: 0x28

class UCloudLightingParamsFull : public UCloudLightingParams
{
    FVolumetricCloudsLightingParameters Parameters;                                   // 0x0028 (size: 0x80)
    bool bSetSceneLighting;                                                           // 0x00A8 (size: 0x1)

}; // Size: 0xB0

class UCloudLightingParamsOverrideBasic : public UCloudLightingParams
{
    FVolumetricCloudsBasicParametersOverride Basic;                                   // 0x0028 (size: 0x14)
    FVolumetricCloudsSkyLightParametersOverride SkyLight;                             // 0x003C (size: 0x20)

}; // Size: 0x60

class UCloudLightingParamsOverrideFull : public UCloudLightingParams
{
    FVolumetricCloudsLightingParametersOverride Parameters;                           // 0x0028 (size: 0x94)

}; // Size: 0xC0

class UCloudLightingParamsOverrideSceneLighting : public UCloudLightingParams
{
    FVolumetricCloudsSceneLightRotatorParametersOverride SceneLight;                  // 0x0028 (size: 0x28)

}; // Size: 0x50

class UCloudLightingParamsSceneLighting : public UCloudLightingParams
{
    FVolumetricCloudsSceneLightRotatorParameters SceneLight;                          // 0x0028 (size: 0x24)

}; // Size: 0x50

class UCloudLightingParamsSceneLightingSun : public UCloudLightingParams
{
    uint8 bOverride_Color;                                                            // 0x0028 (size: 0x1)
    uint8 bOverride_Intensity;                                                        // 0x0028 (size: 0x1)
    uint8 bOverride_Saturation;                                                       // 0x0028 (size: 0x1)
    FLinearColor Color;                                                               // 0x002C (size: 0x10)
    float Intensity;                                                                  // 0x003C (size: 0x4)
    float Saturation;                                                                 // 0x0040 (size: 0x4)

}; // Size: 0x48

class UCloudLightingParamsSimple : public UCloudLightingParams
{
    FVolumetricCloudsBasicParameters Basic;                                           // 0x0028 (size: 0x18)
    FVolumetricCloudsSkyLightParameters SkyLight;                                     // 0x0040 (size: 0x1C)

}; // Size: 0x60

class UCloudsPresetParams : public UObject
{
}; // Size: 0x28

class UCloudsPresetParamsFromPreset : public UCloudsPresetParams
{
    FDataTableRowHandle Preset;                                                       // 0x0028 (size: 0x10)

}; // Size: 0x38

class UCloudsPresetParamsRaw : public UCloudsPresetParams
{
    FVolumetricCloudsPresetParameters Parameters;                                     // 0x0028 (size: 0x110)

}; // Size: 0x138

class UCloudsWindParams : public UObject
{
}; // Size: 0x28

class UCloudsWindParamsFull : public UCloudsWindParams
{
    FVolumetricCloudsWindParameters Parameters;                                       // 0x0028 (size: 0x3C)

}; // Size: 0x68

class UCloudsWindParamsOverride : public UCloudsWindParams
{
    FVolumetricCloudsWindParametersOverride Parameters;                               // 0x0028 (size: 0x30)

}; // Size: 0x58

class UDirectionalLightConstantDirection : public UDirectionalLightDirection
{
    FVector Direction;                                                                // 0x0028 (size: 0xC)

}; // Size: 0x38

class UDirectionalLightConstantRotator : public UDirectionalLightDirection
{
    FRotator Direction;                                                               // 0x0028 (size: 0xC)

}; // Size: 0x38

class UDirectionalLightDirection : public UObject
{
}; // Size: 0x28

class UDirectionalLightFollowCamera : public UDirectionalLightDirection
{
    float FixedAltitude;                                                              // 0x0028 (size: 0x4)
    bool bFixedAltitude;                                                              // 0x002C (size: 0x1)

}; // Size: 0x30

class UDirectionalLightOff : public UDirectionalLightParams
{
    bool bForceVisibilityOff;                                                         // 0x0028 (size: 0x1)

}; // Size: 0x30

class UDirectionalLightOpposeCamera : public UDirectionalLightDirection
{
    float FixedAltitude;                                                              // 0x0028 (size: 0x4)
    bool bFixedAltitude;                                                              // 0x002C (size: 0x1)

}; // Size: 0x30

class UDirectionalLightOpposePrimary : public UDirectionalLightDirection
{
}; // Size: 0x28

class UDirectionalLightParams : public UObject
{
}; // Size: 0x28

class UDirectionalLightParamsFull : public UDirectionalLightParams
{
    FDirectionalLightParameters Parameters;                                           // 0x0028 (size: 0xDC)

}; // Size: 0x108

class UDirectionalLightParamsLightShafts : public UDirectionalLightParams
{
    FDirectionalLightShafts LightShafts;                                              // 0x0028 (size: 0x28)

}; // Size: 0x50

class UDirectionalLightParamsOverrideFull : public UDirectionalLightParams
{
    FDirectionalLightParametersOverride Parameters;                                   // 0x0028 (size: 0xEC)

}; // Size: 0x118

class UDirectionalLightParamsOverrideSimple : public UDirectionalLightParams
{
    FDirectionalLightBasicParametersOverride Basic;                                   // 0x0028 (size: 0x28)
    FDirectionalLightShaftsOverride LightShafts;                                      // 0x0050 (size: 0x28)

}; // Size: 0x78

class UDirectionalLightParamsRelativeFull : public UDirectionalLightParams
{
    FDirectionalLightParametersRelative Parameters;                                   // 0x0028 (size: 0x3E0)

}; // Size: 0x408

class UDirectionalLightParamsRelativeSimple : public UDirectionalLightParams
{
    FDirectionalLightBasicParametersRelative Basic;                                   // 0x0028 (size: 0xD0)
    FDirectionalLightShaftsRelative LightShafts;                                      // 0x00F8 (size: 0x98)

}; // Size: 0x190

class UDirectionalLightParamsShadows : public UDirectionalLightParams
{
    FDirectionalLightShadows Shadows;                                                 // 0x0028 (size: 0x1C)

}; // Size: 0x48

class UDirectionalLightParamsSimple : public UDirectionalLightParams
{
    FDirectionalLightBasicParameters Basic;                                           // 0x0028 (size: 0x24)
    FDirectionalLightAdvancedParameters Advanced;                                     // 0x004C (size: 0x40)
    FDirectionalLightShafts LightShafts;                                              // 0x008C (size: 0x28)

}; // Size: 0xB8

class UDirectionalLightSideLit : public UDirectionalLightDirection
{
    float Rotation;                                                                   // 0x0028 (size: 0x4)

}; // Size: 0x30

class UExpHeightFogParams : public UObject
{
    class UExpHeightFogTransmuter* Transmuter;                                        // 0x0028 (size: 0x8)

}; // Size: 0x30

class UExpHeightFogParamsBasic : public UExpHeightFogParams
{
    FExpHeightFogBasicParameters Basic;                                               // 0x0030 (size: 0x3C)

}; // Size: 0x70

class UExpHeightFogParamsFull : public UExpHeightFogParams
{
    FExpHeightFogParameters Parameters;                                               // 0x0030 (size: 0x1D8)

}; // Size: 0x208

class UExpHeightFogParamsNoTransmuter : public UExpHeightFogParams
{
}; // Size: 0x30

class UExpHeightFogParamsOverrideBasic : public UExpHeightFogParams
{
    FExpHeightFogBasicParametersOverride Basic;                                       // 0x0030 (size: 0x3C)

}; // Size: 0x70

class UExpHeightFogParamsOverrideFog : public UExpHeightFogParams
{
    FExpHeightFogBasicParametersOverride Basic;                                       // 0x0030 (size: 0x3C)
    FExpHeightFogSecondParametersOverride Second;                                     // 0x006C (size: 0x10)
    FExpHeightFogDirectionalInscatteringParametersOverride DirectionalInscattering;   // 0x007C (size: 0x28)
    FExpHeightFogVolumetricParametersOverride VolumetricFog;                          // 0x00A4 (size: 0x54)
    FExpHeightFogVolumetricNoiseParametersOverride VolumetricNoise;                   // 0x00F8 (size: 0x48)

}; // Size: 0x140

class UExpHeightFogParamsOverrideFull : public UExpHeightFogParams
{
    FExpHeightFogParametersOverride Parameters;                                       // 0x0030 (size: 0x1F8)

}; // Size: 0x228

class UExpHeightFogParamsOverrideSecond : public UExpHeightFogParams
{
    FExpHeightFogSecondParametersOverride Second;                                     // 0x0030 (size: 0x10)

}; // Size: 0x40

class UExpHeightFogParamsOverrideVolumetricAdvanced : public UExpHeightFogParams
{
    FExpHeightFogVolumetricAdvancedParametersOverride VolumetricAdvanced;             // 0x0030 (size: 0x78)

}; // Size: 0xA8

class UExpHeightFogParamsOverrideVolumetricFog : public UExpHeightFogParams
{
    FExpHeightFogVolumetricParametersOverride VolumetricFog;                          // 0x0030 (size: 0x54)

}; // Size: 0x88

class UExpHeightFogParamsOverrideVolumetricLighting : public UExpHeightFogParams
{
    FExpHeightFogVolumetricLightingParametersOverride VolumetricLighting;             // 0x0030 (size: 0x38)

}; // Size: 0x68

class UExpHeightFogParamsOverrideVolumetricNoise : public UExpHeightFogParams
{
    FExpHeightFogVolumetricNoiseParametersOverride VolumetricNoise;                   // 0x0030 (size: 0x48)

}; // Size: 0x78

class UExpHeightFogParamsOverrideVolumetricNoiseWind : public UExpHeightFogParams
{
    FVector AddWindVelocity;                                                          // 0x0030 (size: 0xC)

}; // Size: 0x40

class UExpHeightFogParamsRelativeBasic : public UExpHeightFogParams
{
    FExpHeightFogBasicParametersRelative Basic;                                       // 0x0030 (size: 0x154)

}; // Size: 0x188

class UExpHeightFogParamsRelativeFog : public UExpHeightFogParams
{
    FExpHeightFogBasicParametersRelative Basic;                                       // 0x0030 (size: 0x154)
    FExpHeightFogSecondParametersRelative Second;                                     // 0x0184 (size: 0x60)
    FExpHeightFogDirectionalInscatteringParametersRelative DirectionalInscattering;   // 0x01E4 (size: 0xB4)
    FExpHeightFogVolumetricParametersRelative VolumetricFog;                          // 0x0298 (size: 0x1B8)
    FExpHeightFogVolumetricNoiseParametersRelative VolumetricNoise;                   // 0x0450 (size: 0xC0)

}; // Size: 0x510

class UExpHeightFogParamsRelativeFull : public UExpHeightFogParams
{
    FExpHeightFogParametersRelative Parameters;                                       // 0x0030 (size: 0x7E4)

}; // Size: 0x818

class UExpHeightFogParamsRelativeSecond : public UExpHeightFogParams
{
    FExpHeightFogSecondParametersRelative Second;                                     // 0x0030 (size: 0x60)

}; // Size: 0x90

class UExpHeightFogParamsRelativeVolumetricAdvanced : public UExpHeightFogParams
{
    FExpHeightFogVolumetricAdvancedParametersRelative VolumetricAdvanced;             // 0x0030 (size: 0x164)

}; // Size: 0x198

class UExpHeightFogParamsRelativeVolumetricFog : public UExpHeightFogParams
{
    FExpHeightFogVolumetricParametersRelative VolumetricFog;                          // 0x0030 (size: 0x1B8)

}; // Size: 0x1E8

class UExpHeightFogParamsRelativeVolumetricFogExtinctionScale : public UExpHeightFogParams
{
    FAdjustedValueFloat VolumetricFogExtinctionScale;                                 // 0x0030 (size: 0x20)

}; // Size: 0x50

class UExpHeightFogParamsRelativeVolumetricLighting : public UExpHeightFogParams
{
    FExpHeightFogVolumetricLightingParametersRelative VolumetricLighting;             // 0x0030 (size: 0x1A0)

}; // Size: 0x1D0

class UExpHeightFogParamsRelativeVolumetricNoise : public UExpHeightFogParams
{
    FExpHeightFogVolumetricNoiseParametersRelative VolumetricNoise;                   // 0x0030 (size: 0xC0)

}; // Size: 0xF0

class UExpHeightFogParamsSecond : public UExpHeightFogParams
{
    FExpHeightFogSecondParameters Second;                                             // 0x0030 (size: 0xC)

}; // Size: 0x40

class UExpHeightFogParamsTransmute : public UExpHeightFogParams
{
}; // Size: 0x30

class UExpHeightFogTransmuter : public UObject
{
}; // Size: 0x28

class UExpHeightFogTransmuterGlobalLightRigMod : public UExpHeightFogTransmuter
{
    TArray<UGlobalLightRigMod*> mods;                                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UExpHeightFogTransmuterGlobalLightRigModCollection : public UExpHeightFogTransmuter
{
    class UGlobalLightRigModCollection* ModCollection;                                // 0x0028 (size: 0x8)

}; // Size: 0x30

class UGlobalLightRigMod : public UObject
{
}; // Size: 0x28

class UGlobalLightRigModCollection : public UDataAsset
{
    TArray<UGlobalLightRigMod*> mods;                                                 // 0x0030 (size: 0x10)

}; // Size: 0x40

class UGlobalLightRigModColorBase : public UGlobalLightRigMod
{
}; // Size: 0x28

class UGlobalLightRigModColorConstant : public UGlobalLightRigModColorBase
{
    EGlobalLightRigModParam Param;                                                    // 0x0028 (size: 0x1)
    FLinearColor Color;                                                               // 0x002C (size: 0x10)
    EGlobalLightRigModLinearColorType ColorType;                                      // 0x003C (size: 0x1)
    EGlobalLightRigModType Type;                                                      // 0x003D (size: 0x1)
    EGlobalLightRigProbeMode Mode;                                                    // 0x003E (size: 0x1)
    bool bEnabled;                                                                    // 0x003F (size: 0x1)

}; // Size: 0x40

class UGlobalLightRigModColorConstantNew : public UGlobalLightRigModColorBase
{
    EGlobalLightRigModParam Param;                                                    // 0x0028 (size: 0x1)
    FLinearColor Color;                                                               // 0x002C (size: 0x10)
    EGlobalLightRigModLinearColorType ColorType;                                      // 0x003C (size: 0x1)
    TArray<UGlobalLightRigModOption*> Modifiers;                                      // 0x0040 (size: 0x10)

}; // Size: 0x50

class UGlobalLightRigModColorCurve : public UGlobalLightRigModColorBase
{
    EGlobalLightRigModParam Param;                                                    // 0x0028 (size: 0x1)
    FGlobalLightRigWorldModDriverName Source;                                         // 0x002C (size: 0x8)
    class UCurveLinearColor* Curve;                                                   // 0x0038 (size: 0x8)
    EGlobalLightRigModLinearColorType ColorType;                                      // 0x0040 (size: 0x1)
    EGlobalLightRigModType Type;                                                      // 0x0041 (size: 0x1)
    EGlobalLightRigProbeMode Mode;                                                    // 0x0042 (size: 0x1)
    bool bEnabled;                                                                    // 0x0043 (size: 0x1)

}; // Size: 0x48

class UGlobalLightRigModColorCurveNew : public UGlobalLightRigModColorBase
{
    EGlobalLightRigModParam Param;                                                    // 0x0028 (size: 0x1)
    FGlobalLightRigWorldModDriverName Source;                                         // 0x002C (size: 0x8)
    class UCurveLinearColor* Curve;                                                   // 0x0038 (size: 0x8)
    EGlobalLightRigModLinearColorType ColorType;                                      // 0x0040 (size: 0x1)
    TArray<UGlobalLightRigModOption*> Modifiers;                                      // 0x0048 (size: 0x10)

}; // Size: 0x58

class UGlobalLightRigModFloatBase : public UGlobalLightRigMod
{
}; // Size: 0x28

class UGlobalLightRigModFloatBlendDomain : public UGlobalLightRigModFloatExternal
{
    class URenderSettingsCustomBlendDomain* BlendDomain;                              // 0x0048 (size: 0x8)

}; // Size: 0x50

class UGlobalLightRigModFloatConstant : public UGlobalLightRigModFloatBase
{
    EGlobalLightRigModParam Param;                                                    // 0x0028 (size: 0x1)
    float Value;                                                                      // 0x002C (size: 0x4)
    EGlobalLightRigModColorConversionType ColorConversion;                            // 0x0030 (size: 0x1)
    EGlobalLightRigModType Type;                                                      // 0x0031 (size: 0x1)
    EGlobalLightRigProbeMode Mode;                                                    // 0x0032 (size: 0x1)
    bool bEnabled;                                                                    // 0x0033 (size: 0x1)

}; // Size: 0x38

class UGlobalLightRigModFloatConstantNew : public UGlobalLightRigModFloatBase
{
    EGlobalLightRigModParam Param;                                                    // 0x0028 (size: 0x1)
    float Value;                                                                      // 0x002C (size: 0x4)
    TArray<UGlobalLightRigModOption*> Modifiers;                                      // 0x0030 (size: 0x10)
    EGlobalLightRigModColorConversionType ColorConversion;                            // 0x0040 (size: 0x1)

}; // Size: 0x48

class UGlobalLightRigModFloatCurve : public UGlobalLightRigModFloatBase
{
    EGlobalLightRigModParam Param;                                                    // 0x0028 (size: 0x1)
    FGlobalLightRigWorldModDriverName Source;                                         // 0x002C (size: 0x8)
    class UCurveFloat* Curve;                                                         // 0x0038 (size: 0x8)
    EGlobalLightRigModColorConversionType ColorConversion;                            // 0x0040 (size: 0x1)
    EGlobalLightRigModType Type;                                                      // 0x0041 (size: 0x1)
    EGlobalLightRigProbeMode Mode;                                                    // 0x0042 (size: 0x1)
    bool bEnabled;                                                                    // 0x0043 (size: 0x1)

}; // Size: 0x48

class UGlobalLightRigModFloatCurveNew : public UGlobalLightRigModFloatBase
{
    EGlobalLightRigModParam Param;                                                    // 0x0028 (size: 0x1)
    FGlobalLightRigWorldModDriverName Source;                                         // 0x002C (size: 0x8)
    class UCurveFloat* Curve;                                                         // 0x0038 (size: 0x8)
    TArray<UGlobalLightRigModOption*> Modifiers;                                      // 0x0040 (size: 0x10)
    EGlobalLightRigModColorConversionType ColorConversion;                            // 0x0050 (size: 0x1)

}; // Size: 0x58

class UGlobalLightRigModFloatExposureExpressionEV100 : public UGlobalLightRigModFloatExternal
{
    class UExposureExpressionsExposureValue* ExposureExpression;                      // 0x0048 (size: 0x8)

}; // Size: 0x50

class UGlobalLightRigModFloatExternal : public UGlobalLightRigModFloatBase
{
    EGlobalLightRigModParam Param;                                                    // 0x0028 (size: 0x1)
    TArray<UGlobalLightRigModOption*> Modifiers;                                      // 0x0030 (size: 0x10)
    EGlobalLightRigModColorConversionType ColorConversion;                            // 0x0040 (size: 0x1)

}; // Size: 0x48

class UGlobalLightRigModFloatLerpVolumeScalar : public UGlobalLightRigModFloatExternal
{
    FLerpVolumesScalarName Name;                                                      // 0x0048 (size: 0x8)

}; // Size: 0x50

class UGlobalLightRigModLerpBinary : public UGlobalLightRigModLerpControl
{
    bool bInvert;                                                                     // 0x0030 (size: 0x1)

}; // Size: 0x38

class UGlobalLightRigModLerpControl : public UObject
{
    EGlobalLightRigModParam Param;                                                    // 0x0028 (size: 0x1)
    bool bEnabled;                                                                    // 0x0029 (size: 0x1)

}; // Size: 0x30

class UGlobalLightRigModLerpCurve : public UGlobalLightRigModLerpControl
{
    class UCurveFloat* Curve;                                                         // 0x0030 (size: 0x8)

}; // Size: 0x38

class UGlobalLightRigModLerpEase : public UGlobalLightRigModLerpControl
{
    EGlobalLightRigModLerpEasingType Easing;                                          // 0x0030 (size: 0x1)
    float BlendExp;                                                                   // 0x0034 (size: 0x4)

}; // Size: 0x38

class UGlobalLightRigModLerpIfNotZero : public UGlobalLightRigModLerpBinary
{
    float Tolerance;                                                                  // 0x0038 (size: 0x4)

}; // Size: 0x40

class UGlobalLightRigModLerpIfOne : public UGlobalLightRigModLerpBinary
{
    float Tolerance;                                                                  // 0x0038 (size: 0x4)

}; // Size: 0x40

class UGlobalLightRigModLerpOnOff : public UGlobalLightRigModLerpBinary
{
    float Cutoff;                                                                     // 0x0038 (size: 0x4)

}; // Size: 0x40

class UGlobalLightRigModOption : public UObject
{
}; // Size: 0x28

class UGlobalLightRigModOptionDisable : public UGlobalLightRigModOption
{
}; // Size: 0x28

class UGlobalLightRigModOptionGameOnly : public UGlobalLightRigModOption
{
}; // Size: 0x28

class UGlobalLightRigModOptionNotes : public UGlobalLightRigModOption
{
}; // Size: 0x28

class UGlobalLightRigModOptionProbeOnly : public UGlobalLightRigModOption
{
}; // Size: 0x28

class UGlobalLightRigModOptionTransformAbs : public UGlobalLightRigModOption
{
}; // Size: 0x28

class UGlobalLightRigModOptionTransformNegate : public UGlobalLightRigModOption
{
}; // Size: 0x28

class UGlobalLightRigModOptionTransformNormalize : public UGlobalLightRigModOption
{
}; // Size: 0x28

class UGlobalLightRigModOptionTransformOneMinus : public UGlobalLightRigModOption
{
}; // Size: 0x28

class UGlobalLightRigModOptionTransformSaturate : public UGlobalLightRigModOption
{
}; // Size: 0x28

class UGlobalLightRigModOptionTransformSquare : public UGlobalLightRigModOption
{
}; // Size: 0x28

class UGlobalLightRigModOptionTypeAdd : public UGlobalLightRigModOption
{
}; // Size: 0x28

class UGlobalLightRigModOptionTypeMaximum : public UGlobalLightRigModOption
{
}; // Size: 0x28

class UGlobalLightRigModOptionTypeMinimum : public UGlobalLightRigModOption
{
}; // Size: 0x28

class UGlobalLightRigModOptionTypeMultiply : public UGlobalLightRigModOption
{
}; // Size: 0x28

class UGlobalLightingBlendable : public UGlobalLightingBlendableBase
{
}; // Size: 0x28

class UGlobalLightingBlendableAtmosphericFog : public UGlobalLightingBlendable
{
}; // Size: 0x28

class UGlobalLightingBlendableBase : public UObject
{
}; // Size: 0x28

class UGlobalLightingBlendableBentDirectionalLight : public UGlobalLightingBlendableBase
{
    FQuat SunDirection;                                                               // 0x0030 (size: 0x10)
    float SunIntensityMod;                                                            // 0x0040 (size: 0x4)
    float SkyLightIntensityMod;                                                       // 0x0044 (size: 0x4)
    bool bValid;                                                                      // 0x0048 (size: 0x1)

}; // Size: 0x50

class UGlobalLightingBlendableCloudsPreset : public UGlobalLightingBlendable
{
    class UCloudsPresetParams* CloudsPresetParameters;                                // 0x0028 (size: 0x8)
    EGlobalLightingBlendableInputType OverrideSource;                                 // 0x0030 (size: 0x1)

}; // Size: 0x38

class UGlobalLightingBlendableCloudsWind : public UGlobalLightingBlendable
{
    class UCloudsWindParams* CloudsWindParameters;                                    // 0x0028 (size: 0x8)
    EGlobalLightingBlendableInputType OverrideSource;                                 // 0x0030 (size: 0x1)

}; // Size: 0x38

class UGlobalLightingBlendableCustomBlendables : public UGlobalLightingBlendable
{
    TArray<UGlobalLightingCustomBlendablesValue*> CustomBlendables;                   // 0x0028 (size: 0x10)
    EGlobalLightingBlendableInputType OverrideSource;                                 // 0x0038 (size: 0x1)

}; // Size: 0x40

class UGlobalLightingBlendableDirectionalLight : public UGlobalLightingBlendable
{
    class UDirectionalLightDirection* DirectionalLightDirection;                      // 0x0028 (size: 0x8)
    class UDirectionalLightParams* DirectionalLightParameters;                        // 0x0030 (size: 0x8)
    EGlobalLightingBlendableInputType OverrideSource;                                 // 0x0038 (size: 0x1)

}; // Size: 0x40

class UGlobalLightingBlendableDirectionalLightsOff : public UGlobalLightingBlendable
{
    bool bForceVisibilityOff;                                                         // 0x0028 (size: 0x1)

}; // Size: 0x30

class UGlobalLightingBlendableExpHeightFog : public UGlobalLightingBlendable
{
    class UExpHeightFogParams* ExpHeightFogParameters;                                // 0x0028 (size: 0x8)
    EGlobalLightingBlendableInputType OverrideSource;                                 // 0x0030 (size: 0x1)

}; // Size: 0x38

class UGlobalLightingBlendableExpHeightFogVolume : public UGlobalLightingBlendable
{
}; // Size: 0x28

class UGlobalLightingBlendableFull : public UGlobalLightingBlendable
{
    class UDirectionalLightDirection* DirectionalLightDirection;                      // 0x0028 (size: 0x8)
    class UDirectionalLightParams* DirectionalLightParameters;                        // 0x0030 (size: 0x8)
    class UDirectionalLightDirection* SecondaryDirectionalLightDirection;             // 0x0038 (size: 0x8)
    class UDirectionalLightParams* SecondaryDirectionalLightParameters;               // 0x0040 (size: 0x8)
    class USkyLightParams* SkyLightParameters;                                        // 0x0048 (size: 0x8)
    class USkyAtmosphereParams* SkyAtmosphereParameters;                              // 0x0050 (size: 0x8)
    class UExpHeightFogParams* ExpHeightFogParameters;                                // 0x0058 (size: 0x8)
    class UCloudLightingParams* VolumetricCloudsParameters;                           // 0x0060 (size: 0x8)
    class UCloudsPresetParams* CloudsPresetParameters;                                // 0x0068 (size: 0x8)
    class UCloudsWindParams* CloudsWindParameters;                                    // 0x0070 (size: 0x8)
    class UProbeLightingParams* ProbeLightingParameters;                              // 0x0078 (size: 0x8)
    TArray<UGlobalLightingCustomBlendablesValue*> CustomBlendables;                   // 0x0080 (size: 0x10)
    EGlobalLightingBlendableInputType OverrideSource;                                 // 0x0090 (size: 0x1)

}; // Size: 0x98

class UGlobalLightingBlendableGTAOCustomBlendables : public UGlobalLightingBlendable
{
    FCustomBlendableGTAO GTAO;                                                        // 0x0028 (size: 0x24)
    EGlobalLightingBlendableInputType OverrideSource;                                 // 0x004C (size: 0x1)

}; // Size: 0x50

class UGlobalLightingBlendableGTAOFromAOVolume : public UGlobalLightingBlendable
{
    class AAmbientOcclusionVolume* AmbientOcclusionVolume;                            // 0x0028 (size: 0x8)

}; // Size: 0x30

class UGlobalLightingBlendableModCollection : public UGlobalLightingBlendableModsBase
{
    class UGlobalLightRigModCollection* ModCollection;                                // 0x0028 (size: 0x8)

}; // Size: 0x30

class UGlobalLightingBlendableMods : public UGlobalLightingBlendableModsBase
{
    TArray<UGlobalLightRigMod*> mods;                                                 // 0x0028 (size: 0x10)

}; // Size: 0x38

class UGlobalLightingBlendableModsBase : public UGlobalLightingBlendable
{
}; // Size: 0x28

class UGlobalLightingBlendableProbeLighting : public UGlobalLightingBlendable
{
    class UProbeLightingParams* ProbeLightingParameters;                              // 0x0028 (size: 0x8)
    EGlobalLightingBlendableInputType OverrideSource;                                 // 0x0030 (size: 0x1)

}; // Size: 0x38

class UGlobalLightingBlendableSecondaryLight : public UGlobalLightingBlendable
{
    class UDirectionalLightDirection* SecondaryDirectionalLightDirection;             // 0x0028 (size: 0x8)
    class UDirectionalLightParams* SecondaryDirectionalLightParameters;               // 0x0030 (size: 0x8)
    EGlobalLightingBlendableInputType OverrideSource;                                 // 0x0038 (size: 0x1)

}; // Size: 0x40

class UGlobalLightingBlendableSkyAtmosphere : public UGlobalLightingBlendable
{
    class USkyAtmosphereParams* SkyAtmosphereParameters;                              // 0x0028 (size: 0x8)
    EGlobalLightingBlendableInputType OverrideSource;                                 // 0x0030 (size: 0x1)

}; // Size: 0x38

class UGlobalLightingBlendableSkyLight : public UGlobalLightingBlendable
{
    class USkyLightParams* SkyLightParameters;                                        // 0x0028 (size: 0x8)
    EGlobalLightingBlendableInputType OverrideSource;                                 // 0x0030 (size: 0x1)

}; // Size: 0x38

class UGlobalLightingBlendableUseDefaults : public UGlobalLightingBlendable
{
    class UGlobalLightingDefaults* Defaults;                                          // 0x0028 (size: 0x8)
    bool bDirectionalLightDirection;                                                  // 0x0030 (size: 0x1)
    bool bDirectionalLightParameters;                                                 // 0x0031 (size: 0x1)
    bool bSecondaryDirectionalLightDirection;                                         // 0x0032 (size: 0x1)
    bool bSecondaryDirectionalLightParameters;                                        // 0x0033 (size: 0x1)
    bool bSkyLightParameters;                                                         // 0x0034 (size: 0x1)
    bool bSkyAtmosphereParameters;                                                    // 0x0035 (size: 0x1)
    bool bExpHeightFogParameters;                                                     // 0x0036 (size: 0x1)
    bool bVolumetricCloudsParameters;                                                 // 0x0037 (size: 0x1)
    bool bCloudsPresetParameters;                                                     // 0x0038 (size: 0x1)
    bool bCloudsWindParameters;                                                       // 0x0039 (size: 0x1)
    bool bProbeLightingParameters;                                                    // 0x003A (size: 0x1)
    bool bCustomBlendables;                                                           // 0x003B (size: 0x1)
    EGlobalLightingBlendableInputType OverrideSource;                                 // 0x003C (size: 0x1)

}; // Size: 0x40

class UGlobalLightingBlendableVDHW : public UGlobalLightingBlendable
{
    FCustomBlendableVDHW VDHW;                                                        // 0x0028 (size: 0x20)
    EGlobalLightingBlendableInputType OverrideSource;                                 // 0x0048 (size: 0x1)

}; // Size: 0x50

class UGlobalLightingBlendableVolumetricClouds : public UGlobalLightingBlendable
{
    class UCloudLightingParams* VolumetricCloudsParameters;                           // 0x0028 (size: 0x8)
    EGlobalLightingBlendableInputType OverrideSource;                                 // 0x0030 (size: 0x1)

}; // Size: 0x38

class UGlobalLightingCustomBlendablesLibrary : public UBlueprintFunctionLibrary
{

    void GetGlobalLightingCustomBlendableScalarName(class UObject* WorldContextObject, FName ScalarName, float& ScalarValue);
    void GetGlobalLightingCustomBlendableScalar(class UObject* WorldContextObject, FGlobalLightingCustomBlendableNameScalar Scalar, float& ScalarValue);
    void GetGlobalLightingCustomBlendableLinearColorName(class UObject* WorldContextObject, FName ColorName, FLinearColor& ColorValue);
    void GetGlobalLightingCustomBlendableLinearColor(class UObject* WorldContextObject, FGlobalLightingCustomBlendableNameLinearColor Color, FLinearColor& ColorValue);
    void GetDefaultGlobalLightingCustomBlendableScalarName(FName ScalarName, float& ScalarValue);
    void GetDefaultGlobalLightingCustomBlendableScalar(FGlobalLightingCustomBlendableNameScalar Scalar, float& ScalarValue);
    void GetDefaultGlobalLightingCustomBlendableLinearColorName(FName ColorName, FLinearColor& ColorValue);
    void GetDefaultGlobalLightingCustomBlendableLinearColor(FGlobalLightingCustomBlendableNameLinearColor Color, FLinearColor& ColorValue);
}; // Size: 0x28

class UGlobalLightingCustomBlendablesValue : public UObject
{
}; // Size: 0x28

class UGlobalLightingCustomBlendablesValueAllowDefaults : public UGlobalLightingCustomBlendablesValue
{
}; // Size: 0x28

class UGlobalLightingCustomBlendablesValueLinearColor : public UGlobalLightingCustomBlendablesValueAllowDefaults
{
    FGlobalLightingCustomBlendableNameLinearColor Name;                               // 0x0028 (size: 0x10)
    FLinearColor Value;                                                               // 0x0038 (size: 0x10)

}; // Size: 0x48

class UGlobalLightingCustomBlendablesValueLinearColorCurve : public UGlobalLightingCustomBlendablesValue
{
    FGlobalLightingCustomBlendableNameLinearColor Name;                               // 0x0028 (size: 0x10)
    FGlobalLightRigWorldModDriverName Source;                                         // 0x0038 (size: 0x8)
    class UCurveLinearColor* Curve;                                                   // 0x0040 (size: 0x8)

}; // Size: 0x48

class UGlobalLightingCustomBlendablesValueLinearColorDesaturate : public UGlobalLightingCustomBlendablesValue
{
    FGlobalLightingCustomBlendableNameLinearColor Name;                               // 0x0028 (size: 0x10)
    float Desaturate;                                                                 // 0x0038 (size: 0x4)

}; // Size: 0x40

class UGlobalLightingCustomBlendablesValueLinearColorMultiply : public UGlobalLightingCustomBlendablesValue
{
    FGlobalLightingCustomBlendableNameLinearColor Name;                               // 0x0028 (size: 0x10)
    float Intensity;                                                                  // 0x0038 (size: 0x4)

}; // Size: 0x40

class UGlobalLightingCustomBlendablesValueScalar : public UGlobalLightingCustomBlendablesValueAllowDefaults
{
    FGlobalLightingCustomBlendableNameScalar Name;                                    // 0x0028 (size: 0x10)
    float Value;                                                                      // 0x0038 (size: 0x4)

}; // Size: 0x40

class UGlobalLightingCustomBlendablesValueScalarCurve : public UGlobalLightingCustomBlendablesValue
{
    FGlobalLightingCustomBlendableNameScalar Name;                                    // 0x0028 (size: 0x10)
    FGlobalLightRigWorldModDriverName Source;                                         // 0x0038 (size: 0x8)
    class UCurveFloat* Curve;                                                         // 0x0040 (size: 0x8)

}; // Size: 0x48

class UGlobalLightingCustomBlendablesValueTime : public UGlobalLightingCustomBlendablesValueAllowDefaults
{
    FGlobalLightingCustomBlendableNameTime Name;                                      // 0x0028 (size: 0x10)
    int32 Hours;                                                                      // 0x0038 (size: 0x4)
    int32 Minutes;                                                                    // 0x003C (size: 0x4)
    int32 Seconds;                                                                    // 0x0040 (size: 0x4)

}; // Size: 0x48

class UGlobalLightingDefaults : public UDataAsset
{
    FRotator LightDirection;                                                          // 0x0030 (size: 0xC)
    FDirectionalLightParameters LightParameters;                                      // 0x003C (size: 0xDC)
    FZeroDirectionalLightSettings ZeroDirectionalLightSettings;                       // 0x0118 (size: 0x8)
    FRotator SecondaryLightDirection;                                                 // 0x0120 (size: 0xC)
    FDirectionalLightParameters SecondaryLightParameters;                             // 0x012C (size: 0xDC)
    FZeroDirectionalLightSettings SecondaryZeroDirectionalLightSettings;              // 0x0208 (size: 0x8)
    FSkyLightLightingParameters SkyLightParameters;                                   // 0x0210 (size: 0xA8)
    FSkyAtmosphereParameters SkyAtmosphereParameters;                                 // 0x02B8 (size: 0x148)
    class UMaterialInterface* SingleDirectionalLightMaterialOverride;                 // 0x0400 (size: 0x8)
    class UMaterialInterface* DualDirectionalLightMaterialOverride;                   // 0x0408 (size: 0x8)
    FExpHeightFogParameters ExpHeightFogParameters;                                   // 0x0410 (size: 0x1D8)
    FVolumetricCloudsLightingParameters CloudLightingParameters;                      // 0x05E8 (size: 0x80)
    FProbeLightingParameters ProbeLightingParameters;                                 // 0x0668 (size: 0x30)
    FDataTableRowHandle CloudsPreset;                                                 // 0x0698 (size: 0x10)
    FVolumetricCloudsWindParameters CloudsWindParameters;                             // 0x06A8 (size: 0x3C)
    TArray<UGlobalLightingCustomBlendablesValueAllowDefaults*> CustomBlendDefaultValues; // 0x06E8 (size: 0x10)
    bool bCameraExpHeightFogHeight;                                                   // 0x06F8 (size: 0x1)
    bool bCloudSceneLightingDefaultToDirectionalLight;                                // 0x06F9 (size: 0x1)
    TArray<UGlobalLightingBlendable*> ExtraBlendables;                                // 0x0700 (size: 0x10)
    TArray<UGlobalLightingBlendable*> PostBlendables;                                 // 0x0710 (size: 0x10)

}; // Size: 0x720

class UGlobalLightingSingleton : public UObject
{
    TMap<TWeakObjectPtr<class UWorld>, FGlobalLightingMasterStack> MasterMap;         // 0x0028 (size: 0x50)
    TMap<TWeakObjectPtr<class UWorld>, FGlobalLightingBlendableList> BlendableListMap; // 0x0078 (size: 0x50)
    TMap<TWeakObjectPtr<class UWorld>, UWorldBaseHeightSingleton*> WorldBaseHeightMap; // 0x00C8 (size: 0x50)

    void RegisterGlobalLightingObject(class UObject* BlendableLightingObject);
    void IsRegisteredGlobalLightingObject(class UObject* BlendableLightingObject, bool& registered);
    void DeregisterGlobalLightingObject(class UObject* BlendableLightingObject);
}; // Size: 0x118

class UProbeLightingParams : public UObject
{
}; // Size: 0x28

class UProbeLightingParamsAdjustments : public UProbeLightingParams
{
    FProbeLightingAdjustmentParameters Parameters;                                    // 0x0028 (size: 0x10)

}; // Size: 0x38

class UProbeLightingParamsAdjustmentsOverride : public UProbeLightingParams
{
    FProbeLightingAdjustmentParametersOverride Parameters;                            // 0x0028 (size: 0x14)

}; // Size: 0x40

class UProbeLightingParamsContactShadows : public UProbeLightingParams
{
    FProbeContactShadowsParameters Parameters;                                        // 0x0028 (size: 0x14)

}; // Size: 0x40

class UProbeLightingParamsContactShadowsOverride : public UProbeLightingParams
{
    FProbeContactShadowsParametersOverride Parameters;                                // 0x0028 (size: 0x18)

}; // Size: 0x40

class UProbeLightingParamsFull : public UProbeLightingParams
{
    FProbeLightingParameters Parameters;                                              // 0x0028 (size: 0x30)

}; // Size: 0x58

class UProbeLightingParamsOverride : public UProbeLightingParams
{
    FProbeLightingParametersOverride Parameters;                                      // 0x0028 (size: 0x3C)

}; // Size: 0x68

class UProbeLightingParamsToneMap : public UProbeLightingParams
{
    FProbeLightingToneMapParameters Parameters;                                       // 0x0028 (size: 0xC)

}; // Size: 0x38

class UProbeLightingParamsToneMapOverride : public UProbeLightingParams
{
    FProbeLightingToneMapParametersOverride Parameters;                               // 0x0028 (size: 0x10)

}; // Size: 0x38

class USkyAtmosphereLibrary : public UBlueprintFunctionLibrary
{

    void GetSunZenithLuminance(class UObject* WorldContextObject, float& Luminance, ESkyAtmosphereDirectionalLight DirectionalLight);
    void GetSunZenithColor(class UObject* WorldContextObject, FLinearColor& SunColor, ESkyAtmosphereDirectionalLight DirectionalLight);
    void GetSunLuminanceFromDirection(class UObject* WorldContextObject, FVector SunDirection, float& Luminance, ESkyAtmosphereDirectionalLight DirectionalLight);
    void GetSunLuminance(class UObject* WorldContextObject, FGlobalLightingSunColorParams Params, float SunAngle, float& Luminance, ESkyAtmosphereDirectionalLight DirectionalLight);
    void GetSunColorFromDirection(class UObject* WorldContextObject, FVector SunDirection, FLinearColor& SunColor, ESkyAtmosphereDirectionalLight DirectionalLight);
    void GetSunColor(class UObject* WorldContextObject, FGlobalLightingSunColorParams Params, float SunAngle, FLinearColor& SunColor, ESkyAtmosphereDirectionalLight DirectionalLight);
    void GetSunBaseColor(class UObject* WorldContextObject, FLinearColor& BaseSunColor, ESkyAtmosphereDirectionalLight DirectionalLight);
    void GenerateSunColorCurve(class UObject* WorldContextObject, FGlobalLightingGenerateSunColorCurve CurveParams, class UCurveLinearColor* SunColorCurve, ESkyAtmosphereDirectionalLight DirectionalLight);
}; // Size: 0x28

class USkyAtmosphereParams : public UObject
{
}; // Size: 0x28

class USkyAtmosphereParamsFull : public USkyAtmosphereParams
{
    FSkyAtmosphereParameters Parameters;                                              // 0x0028 (size: 0x148)

}; // Size: 0x170

class USkyAtmosphereParamsOverrideArtDirection : public USkyAtmosphereParams
{
    FSkyAtmosphereArtDirectionParametersOverride ArtDirection;                        // 0x0028 (size: 0x70)

}; // Size: 0x98

class USkyAtmosphereParamsOverrideFull : public USkyAtmosphereParams
{
    FSkyAtmosphereParametersOverride Parameters;                                      // 0x0028 (size: 0x178)

}; // Size: 0x1A0

class USkyAtmosphereParamsOverrideOzone : public USkyAtmosphereParams
{
    FSkyAtmosphereOzoneParametersOverride Ozone;                                      // 0x0028 (size: 0x24)

}; // Size: 0x50

class USkyAtmosphereParamsOverrideScattering : public USkyAtmosphereParams
{
    FSkyAtmosphereScatteringParametersOverride Scattering;                            // 0x0028 (size: 0x50)

}; // Size: 0x78

class USkyAtmosphereParamsOverrideSkyOnly : public USkyAtmosphereParams
{
    FSkyAtmosphereSkyOnlyParametersOverride SkyOnly;                                  // 0x0028 (size: 0x60)

}; // Size: 0x88

class USkyLightParams : public UObject
{
}; // Size: 0x28

class USkyLightParamsFull : public USkyLightParams
{
    FSkyLightLightingParameters Parameters;                                           // 0x0028 (size: 0xA8)

}; // Size: 0xD0

class USkyLightParamsHemisphere : public USkyLightParams
{
    FSkyLightHemisphereParameters Hemisphere;                                         // 0x0028 (size: 0x3C)

}; // Size: 0x68

class USkyLightParamsOverrideAdvanced : public USkyLightParams
{
    FSkyLightAdvancedParametersOverride Advanced;                                     // 0x0028 (size: 0x38)

}; // Size: 0x60

class USkyLightParamsOverrideBasic : public USkyLightParams
{
    FSkyLightBasicParametersOverride Basic;                                           // 0x0028 (size: 0x14)

}; // Size: 0x40

class USkyLightParamsOverrideDFAO : public USkyLightParams
{
    FSkyLightDFAOParametersOverride DFAO;                                             // 0x0028 (size: 0x1C)

}; // Size: 0x48

class USkyLightParamsOverrideFull : public USkyLightParams
{
    FSkyLightLightingParametersOverride Parameters;                                   // 0x0028 (size: 0xB0)

}; // Size: 0xD8

class USkyLightParamsOverrideHemisphere : public USkyLightParams
{
    FSkyLightHemisphereParametersOverride Hemisphere;                                 // 0x0028 (size: 0x3C)

}; // Size: 0x68

class USkyLightParamsRelativeBasic : public USkyLightParams
{
    FSkyLightBasicParametersRelative Basic;                                           // 0x0028 (size: 0x68)

}; // Size: 0x90

class USkyLightParamsSimple : public USkyLightParams
{
    FSkyLightBasicParameters Basic;                                                   // 0x0028 (size: 0x10)

}; // Size: 0x38

class USkyOnlyComponent : public UStaticMeshComponent
{
    class UMaterialInterface* SingleDirectionalLightMaterial;                         // 0x0518 (size: 0x8)
    class UMaterialInterface* DualDirectionalLightMaterial;                           // 0x0520 (size: 0x8)
    FSkyAtmosphereSkyOnlyParameters Parameters;                                       // 0x0528 (size: 0x50)
    class UMaterialInterface* SingleDirectionalLightMaterialOverride;                 // 0x0578 (size: 0x8)
    class UMaterialInterface* DualDirectionalLightMaterialOverride;                   // 0x0580 (size: 0x8)

}; // Size: 0x590

class UWorldBaseHeightSingleton : public UObject
{
    FWorldBaseHeights Base;                                                           // 0x0028 (size: 0xC)
    FWorldBaseHeightsTracker Offsets;                                                 // 0x0034 (size: 0x10)
    FWorldBaseHeights Final;                                                          // 0x0044 (size: 0xC)
    int32 UpdateDisable;                                                              // 0x0050 (size: 0x4)
    class UWorld* OwningWorld;                                                        // 0x0058 (size: 0x8)
    TWeakObjectPtr<class UExponentialHeightFogComponent> SetFogComponent;             // 0x0060 (size: 0x8)
    TWeakObjectPtr<class UVolumetricCloudsComponent> SetCloudsComponent;              // 0x0068 (size: 0x8)
    TWeakObjectPtr<class USceneComponent> SetAtmosphereComponent;                     // 0x0070 (size: 0x8)
    TWeakObjectPtr<class UExponentialHeightFogComponent> CachedFogComponent;          // 0x0078 (size: 0x8)
    TWeakObjectPtr<class UVolumetricCloudsComponent> CachedCloudsComponent;           // 0x0080 (size: 0x8)
    TWeakObjectPtr<class USceneComponent> CachedAtmosphereComponent;                  // 0x0088 (size: 0x8)
    TArray<TWeakObjectPtr<class AActor>> BaseOverrides;                               // 0x0090 (size: 0x10)
    TArray<TWeakObjectPtr<class UObject>> BaseHeightObjects;                          // 0x00A0 (size: 0x10)

}; // Size: 0xB0

#endif
