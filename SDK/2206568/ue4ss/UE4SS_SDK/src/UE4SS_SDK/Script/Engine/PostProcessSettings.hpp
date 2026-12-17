#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Engine/EAutoExposureMethod.hpp>
#include <UE4SS_SDK/Script/Engine/EBloomMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ERayTracingGlobalIlluminationType.hpp>
#include <UE4SS_SDK/Script/Engine/EReflectedAndRefractedRayTracedShadows.hpp>
#include <UE4SS_SDK/Script/Engine/EReflectionsType.hpp>
#include <UE4SS_SDK/Script/Engine/ETemperatureMethod.hpp>
#include <UE4SS_SDK/Script/Engine/ETranslucencyType.hpp>
#include <UE4SS_SDK/Script/Engine/WeightedBlendables.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UTexture2D;
    class UTexture;
    class UTextureCube;

    // Super Size: 0x0
    // Size: 0x5F0 (unaligned: 0x5F0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FPostProcessSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x5F0;
        }

        FPostProcessSettings& operator=(const FPostProcessSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_TemperatureType : 1{}; // 0x0 (0x1)
        uint8 bOverride_WhiteTemp : 1{}; // 0x0 (0x2)
        uint8 bOverride_WhiteTint : 1{}; // 0x0 (0x4)
        uint8 bOverride_ColorSaturation : 1{}; // 0x0 (0x8)
        uint8 bOverride_ColorContrast : 1{}; // 0x0 (0x10)
        uint8 bOverride_ColorGamma : 1{}; // 0x0 (0x20)
        uint8 bOverride_ColorGain : 1{}; // 0x0 (0x40)
        uint8 bOverride_ColorOffset : 1{}; // 0x0 (0x80)
        uint8 bOverride_ColorSaturationShadows : 1{}; // 0x1 (0x1)
        uint8 bOverride_ColorContrastShadows : 1{}; // 0x1 (0x2)
        uint8 bOverride_ColorGammaShadows : 1{}; // 0x1 (0x4)
        uint8 bOverride_ColorGainShadows : 1{}; // 0x1 (0x8)
        uint8 bOverride_ColorOffsetShadows : 1{}; // 0x1 (0x10)
        uint8 bOverride_ColorSaturationMidtones : 1{}; // 0x1 (0x20)
        uint8 bOverride_ColorContrastMidtones : 1{}; // 0x1 (0x40)
        uint8 bOverride_ColorGammaMidtones : 1{}; // 0x1 (0x80)
        uint8 bOverride_ColorGainMidtones : 1{}; // 0x2 (0x1)
        uint8 bOverride_ColorOffsetMidtones : 1{}; // 0x2 (0x2)
        uint8 bOverride_ColorSaturationHighlights : 1{}; // 0x2 (0x4)
        uint8 bOverride_ColorContrastHighlights : 1{}; // 0x2 (0x8)
        uint8 bOverride_ColorGammaHighlights : 1{}; // 0x2 (0x10)
        uint8 bOverride_ColorGainHighlights : 1{}; // 0x2 (0x20)
        uint8 bOverride_ColorOffsetHighlights : 1{}; // 0x2 (0x40)
        uint8 bOverride_ColorCorrectionShadowsMax : 1{}; // 0x2 (0x80)
        uint8 bOverride_ColorCorrectionHighlightsMin : 1{}; // 0x3 (0x1)
        uint8 bOverride_BlueCorrection : 1{}; // 0x3 (0x2)
        uint8 bOverride_ExpandGamut : 1{}; // 0x3 (0x4)
        uint8 bOverride_ToneCurveAmount : 1{}; // 0x3 (0x8)
        uint8 bOverride_FilmWhitePoint : 1{}; // 0x3 (0x10)
        uint8 bOverride_FilmSaturation : 1{}; // 0x3 (0x20)
        uint8 bOverride_FilmChannelMixerRed : 1{}; // 0x3 (0x40)
        uint8 bOverride_FilmChannelMixerGreen : 1{}; // 0x3 (0x80)
        uint8 bOverride_FilmChannelMixerBlue : 1{}; // 0x4 (0x1)
        uint8 bOverride_FilmContrast : 1{}; // 0x4 (0x2)
        uint8 bOverride_FilmDynamicRange : 1{}; // 0x4 (0x4)
        uint8 bOverride_FilmHealAmount : 1{}; // 0x4 (0x8)
        uint8 bOverride_FilmToeAmount : 1{}; // 0x4 (0x10)
        uint8 bOverride_FilmShadowTint : 1{}; // 0x4 (0x20)
        uint8 bOverride_FilmShadowTintBlend : 1{}; // 0x4 (0x40)
        uint8 bOverride_FilmShadowTintAmount : 1{}; // 0x4 (0x80)
        uint8 bOverride_FilmSlope : 1{}; // 0x5 (0x1)
        uint8 bOverride_FilmToe : 1{}; // 0x5 (0x2)
        uint8 bOverride_FilmShoulder : 1{}; // 0x5 (0x4)
        uint8 bOverride_FilmBlackClip : 1{}; // 0x5 (0x8)
        uint8 bOverride_FilmWhiteClip : 1{}; // 0x5 (0x10)
        uint8 bOverride_SceneColorTint : 1{}; // 0x5 (0x20)
        uint8 bOverride_SceneFringeIntensity : 1{}; // 0x5 (0x40)
        uint8 bOverride_ChromaticAberrationStartOffset : 1{}; // 0x5 (0x80)
        uint8 bOverride_AmbientCubemapTint : 1{}; // 0x6 (0x1)
        uint8 bOverride_AmbientCubemapIntensity : 1{}; // 0x6 (0x2)
        uint8 bOverride_BloomMethod : 1{}; // 0x6 (0x4)
        uint8 bOverride_BloomIntensity : 1{}; // 0x6 (0x8)
        uint8 bOverride_BloomThreshold : 1{}; // 0x6 (0x10)
        uint8 bOverride_BloomCross : 1{}; // 0x6 (0x20)
        uint8 bOverride_Bloom1Tint : 1{}; // 0x6 (0x40)
        uint8 bOverride_Bloom1Size : 1{}; // 0x6 (0x80)
        uint8 bOverride_Bloom2Size : 1{}; // 0x7 (0x1)
        uint8 bOverride_Bloom2Tint : 1{}; // 0x7 (0x2)
        uint8 bOverride_Bloom3Tint : 1{}; // 0x7 (0x4)
        uint8 bOverride_Bloom3Size : 1{}; // 0x7 (0x8)
        uint8 bOverride_Bloom4Tint : 1{}; // 0x7 (0x10)
        uint8 bOverride_Bloom4Size : 1{}; // 0x7 (0x20)
        uint8 bOverride_Bloom5Tint : 1{}; // 0x7 (0x40)
        uint8 bOverride_Bloom5Size : 1{}; // 0x7 (0x80)
        uint8 bOverride_Bloom6Tint : 1{}; // 0x8 (0x1)
        uint8 bOverride_Bloom6Size : 1{}; // 0x8 (0x2)
        uint8 bOverride_BloomSizeScale : 1{}; // 0x8 (0x4)
        uint8 bOverride_BloomConvolutionTexture : 1{}; // 0x8 (0x8)
        uint8 bOverride_BloomConvolutionSize : 1{}; // 0x8 (0x10)
        uint8 bOverride_BloomConvolutionCenterUV : 1{}; // 0x8 (0x20)
        uint8 bOverride_BloomConvolutionPreFilter : 1{}; // 0x8 (0x40)
        uint8 bOverride_BloomConvolutionPreFilterMin : 1{}; // 0x8 (0x80)
        uint8 bOverride_BloomConvolutionPreFilterMax : 1{}; // 0x9 (0x1)
        uint8 bOverride_BloomConvolutionPreFilterMult : 1{}; // 0x9 (0x2)
        uint8 bOverride_BloomConvolutionBufferScale : 1{}; // 0x9 (0x4)
        uint8 bOverride_BloomDirtMaskIntensity : 1{}; // 0x9 (0x8)
        uint8 bOverride_BloomDirtMaskTint : 1{}; // 0x9 (0x10)
        uint8 bOverride_BloomDirtMask : 1{}; // 0x9 (0x20)
        uint8 bOverride_CameraShutterSpeed : 1{}; // 0x9 (0x40)
        uint8 bOverride_CameraISO : 1{}; // 0x9 (0x80)
        uint8 bOverride_AutoExposureMethod : 1{}; // 0xA (0x1)
        uint8 bOverride_AutoExposureLowPercent : 1{}; // 0xA (0x2)
        uint8 bOverride_AutoExposureHighPercent : 1{}; // 0xA (0x4)
        uint8 bOverride_AutoExposureMinBrightness : 1{}; // 0xA (0x8)
        uint8 bOverride_AutoExposureMaxBrightness : 1{}; // 0xA (0x10)
        uint8 bOverride_AutoExposureCalibrationConstant : 1{}; // 0xA (0x20)
        uint8 bOverride_AutoExposureSpeedUp : 1{}; // 0xA (0x40)
        uint8 bOverride_AutoExposureSpeedDown : 1{}; // 0xA (0x80)
        uint8 bOverride_AutoExposureBias : 1{}; // 0xB (0x1)
        uint8 bOverride_AutoExposureBiasVFX : 1{}; // 0xB (0x2)
        uint8 bOverride_AutoExposureBiasCurve : 1{}; // 0xB (0x4)
        uint8 bOverride_AutoExposureMeterMask : 1{}; // 0xB (0x8)
        uint8 bOverride_AutoExposureApplyPhysicalCameraExposure : 1{}; // 0xB (0x10)
        uint8 bOverride_HistogramLogMin : 1{}; // 0xB (0x20)
        uint8 bOverride_HistogramLogMax : 1{}; // 0xB (0x40)
        uint8 bOverride_PreExposureResetValue : 1{}; // 0xB (0x80)
        uint8 bOverride_PreExposureMinValue : 1{}; // 0xC (0x1)
        uint8 bOverride_PreExposureMaxValue : 1{}; // 0xC (0x2)
        uint8 bOverride_LensFlareIntensity : 1{}; // 0xC (0x4)
        uint8 bOverride_LensFlareTint : 1{}; // 0xC (0x8)
        uint8 bOverride_LensFlareTints : 1{}; // 0xC (0x10)
        uint8 bOverride_LensFlareBokehSize : 1{}; // 0xC (0x20)
        uint8 bOverride_LensFlareBokehShape : 1{}; // 0xC (0x40)
        uint8 bOverride_LensFlareThreshold : 1{}; // 0xC (0x80)
        uint8 bOverride_VignetteIntensity : 1{}; // 0xD (0x1)
        uint8 bOverride_GrainIntensity : 1{}; // 0xD (0x2)
        uint8 bOverride_GrainJitter : 1{}; // 0xD (0x4)
        uint8 bOverride_AmbientOcclusionIntensity : 1{}; // 0xD (0x8)
        uint8 bOverride_AmbientOcclusionStaticFraction : 1{}; // 0xD (0x10)
        uint8 bOverride_AmbientOcclusionRadius : 1{}; // 0xD (0x20)
        uint8 bOverride_AmbientOcclusionFadeDistance : 1{}; // 0xD (0x40)
        uint8 bOverride_AmbientOcclusionFadeRadius : 1{}; // 0xD (0x80)
        uint8 bOverride_AmbientOcclusionDistance : 1{}; // 0xE (0x1)
        uint8 bOverride_AmbientOcclusionRadiusInWS : 1{}; // 0xE (0x2)
        uint8 bOverride_AmbientOcclusionPower : 1{}; // 0xE (0x4)
        uint8 bOverride_AmbientOcclusionBias : 1{}; // 0xE (0x8)
        uint8 bOverride_AmbientOcclusionQuality : 1{}; // 0xE (0x10)
        uint8 bOverride_AmbientOcclusionMipBlend : 1{}; // 0xE (0x20)
        uint8 bOverride_AmbientOcclusionMipScale : 1{}; // 0xE (0x40)
        uint8 bOverride_AmbientOcclusionMipThreshold : 1{}; // 0xE (0x80)
        uint8 bOverride_AmbientOcclusionSkinIntensity : 1{}; // 0xF (0x1)
        uint8 bOverride_AmbientOcclusionTemporalBlendWeight : 1{}; // 0xF (0x2)
        uint8 padding_1 : 1{}; // 0xF (0x4)
        uint8 padding_2 : 1{}; // 0xF (0x8)
        uint8 padding_3 : 1{}; // 0xF (0x10)
        uint8 padding_4 : 1{}; // 0xF (0x20)
        uint8 padding_5 : 1{}; // 0xF (0x40)
        uint8 padding_6 : 1{}; // 0xF (0x80)
        uint8 bOverride_RayTracingAO : 1{}; // 0x10 (0x1)
        uint8 bOverride_RayTracingAOSamplesPerPixel : 1{}; // 0x10 (0x2)
        uint8 bOverride_RayTracingAOIntensity : 1{}; // 0x10 (0x4)
        uint8 bOverride_RayTracingAORadius : 1{}; // 0x10 (0x8)
        uint8 padding_7 : 1{}; // 0x10 (0x10)
        uint8 padding_8 : 1{}; // 0x10 (0x20)
        uint8 padding_9 : 1{}; // 0x10 (0x40)
        uint8 padding_10 : 1{}; // 0x10 (0x80)
        uint8 padding_11[0x3]{}; // 0x11
        uint8 bOverride_LPVIntensity : 1{}; // 0x14 (0x1)
        uint8 bOverride_LPVDirectionalOcclusionIntensity : 1{}; // 0x14 (0x2)
        uint8 bOverride_LPVDirectionalOcclusionRadius : 1{}; // 0x14 (0x4)
        uint8 bOverride_LPVDiffuseOcclusionExponent : 1{}; // 0x14 (0x8)
        uint8 bOverride_LPVSpecularOcclusionExponent : 1{}; // 0x14 (0x10)
        uint8 bOverride_LPVDiffuseOcclusionIntensity : 1{}; // 0x14 (0x20)
        uint8 bOverride_LPVSpecularOcclusionIntensity : 1{}; // 0x14 (0x40)
        uint8 bOverride_LPVSize : 1{}; // 0x14 (0x80)
        uint8 bOverride_LPVSecondaryOcclusionIntensity : 1{}; // 0x15 (0x1)
        uint8 bOverride_LPVSecondaryBounceIntensity : 1{}; // 0x15 (0x2)
        uint8 bOverride_LPVGeometryVolumeBias : 1{}; // 0x15 (0x4)
        uint8 bOverride_LPVVplInjectionBias : 1{}; // 0x15 (0x8)
        uint8 bOverride_LPVEmissiveInjectionIntensity : 1{}; // 0x15 (0x10)
        uint8 bOverride_LPVFadeRange : 1{}; // 0x15 (0x20)
        uint8 bOverride_LPVDirectionalOcclusionFadeRange : 1{}; // 0x15 (0x40)
        uint8 bOverride_SimpleLightDemotionDistance : 1{}; // 0x15 (0x80)
        uint8 bOverride_SimpleLightSpecularFadeEndMultiplier : 1{}; // 0x16 (0x1)
        uint8 bOverride_IndirectLightingColor : 1{}; // 0x16 (0x2)
        uint8 bOverride_IndirectLightingIntensity : 1{}; // 0x16 (0x4)
        uint8 bOverride_ProbeToneMapAmount : 1{}; // 0x16 (0x8)
        uint8 bOverride_ProbeToneMapMinIntensity : 1{}; // 0x16 (0x10)
        uint8 bOverride_ProbeToneMapMaxEV : 1{}; // 0x16 (0x20)
        uint8 bOverride_ProbeOutsideIntensity : 1{}; // 0x16 (0x40)
        uint8 bOverride_ProbeInsideIntensity : 1{}; // 0x16 (0x80)
        uint8 bOverride_ProbeOutsideSaturation : 1{}; // 0x17 (0x1)
        uint8 bOverride_ProbeInsideSaturation : 1{}; // 0x17 (0x2)
        uint8 bOverride_ProbeSamplePositionMultiplier : 1{}; // 0x17 (0x4)
        uint8 bOverride_ProbeSamplePositionMin : 1{}; // 0x17 (0x8)
        uint8 bOverride_ProbeSamplePositionMax : 1{}; // 0x17 (0x10)
        uint8 bOverride_ProbeContactShadowsMinValue : 1{}; // 0x17 (0x20)
        uint8 bOverride_ProbeContactShadowsLength : 1{}; // 0x17 (0x40)
        uint8 bOverride_ProbeContactShadowsConeAngle : 1{}; // 0x17 (0x80)
        uint8 bOverride_ProbeContactShadowsFalloffExponent : 1{}; // 0x18 (0x1)
        uint8 bOverride_ProbeContactShadowsDepthTolerance : 1{}; // 0x18 (0x2)
        uint8 bOverride_ColorGradingIntensity : 1{}; // 0x18 (0x4)
        uint8 bOverride_ColorGradingLUT : 1{}; // 0x18 (0x8)
        uint8 bOverride_DepthOfFieldFocalDistance : 1{}; // 0x18 (0x10)
        uint8 bOverride_DepthOfFieldFstop : 1{}; // 0x18 (0x20)
        uint8 bOverride_DepthOfFieldMinFstop : 1{}; // 0x18 (0x40)
        uint8 bOverride_DepthOfFieldBladeCount : 1{}; // 0x18 (0x80)
        uint8 bOverride_DepthOfFieldSensorWidth : 1{}; // 0x19 (0x1)
        uint8 bOverride_DepthOfFieldDepthBlurRadius : 1{}; // 0x19 (0x2)
        uint8 bOverride_DepthOfFieldDepthBlurAmount : 1{}; // 0x19 (0x4)
        uint8 bOverride_DepthOfFieldFocalRegion : 1{}; // 0x19 (0x8)
        uint8 bOverride_DepthOfFieldNearTransitionRegion : 1{}; // 0x19 (0x10)
        uint8 bOverride_DepthOfFieldFarTransitionRegion : 1{}; // 0x19 (0x20)
        uint8 bOverride_DepthOfFieldScale : 1{}; // 0x19 (0x40)
        uint8 bOverride_DepthOfFieldNearBlurSize : 1{}; // 0x19 (0x80)
        uint8 bOverride_DepthOfFieldFarBlurSize : 1{}; // 0x1A (0x1)
        uint8 bOverride_MobileHQGaussian : 1{}; // 0x1A (0x2)
        uint8 bOverride_DepthOfFieldOcclusion : 1{}; // 0x1A (0x4)
        uint8 bOverride_DepthOfFieldSkyFocusDistance : 1{}; // 0x1A (0x8)
        uint8 bOverride_DepthOfFieldVignetteSize : 1{}; // 0x1A (0x10)
        uint8 bOverride_MotionBlurAmount : 1{}; // 0x1A (0x20)
        uint8 bOverride_MotionBlurMax : 1{}; // 0x1A (0x40)
        uint8 bOverride_MotionBlurTargetFPS : 1{}; // 0x1A (0x80)
        uint8 bOverride_MotionBlurPerObjectSize : 1{}; // 0x1B (0x1)
        uint8 bOverride_ScreenPercentage : 1{}; // 0x1B (0x2)
        uint8 bOverride_ScreenSpaceReflectionIntensity : 1{}; // 0x1B (0x4)
        uint8 bOverride_ScreenSpaceReflectionQuality : 1{}; // 0x1B (0x8)
        uint8 bOverride_ScreenSpaceReflectionMaxRoughness : 1{}; // 0x1B (0x10)
        uint8 bOverride_ScreenSpaceReflectionRoughnessScale : 1{}; // 0x1B (0x20)
        uint8 padding_12 : 1{}; // 0x1B (0x40)
        uint8 padding_13 : 1{}; // 0x1B (0x80)
        uint8 bOverride_ReflectionsType : 1{}; // 0x1C (0x1)
        uint8 padding_14 : 1{}; // 0x1C (0x2)
        uint8 padding_15 : 1{}; // 0x1C (0x4)
        uint8 padding_16 : 1{}; // 0x1C (0x8)
        uint8 padding_17 : 1{}; // 0x1C (0x10)
        uint8 padding_18 : 1{}; // 0x1C (0x20)
        uint8 padding_19 : 1{}; // 0x1C (0x40)
        uint8 padding_20 : 1{}; // 0x1C (0x80)
        uint8 padding_21[0x3]{}; // 0x1D
        uint8 bOverride_ReflectionCaptureOutsideSaturation : 1{}; // 0x20 (0x1)
        uint8 bOverride_ReflectionCaptureOutsideColorTint : 1{}; // 0x20 (0x2)
        uint8 bOverride_ReflectionCaptureInsideSaturation : 1{}; // 0x20 (0x4)
        uint8 bOverride_ReflectionCaptureInsideColorTint : 1{}; // 0x20 (0x8)
        uint8 padding_22 : 1{}; // 0x20 (0x10)
        uint8 padding_23 : 1{}; // 0x20 (0x20)
        uint8 padding_24 : 1{}; // 0x20 (0x40)
        uint8 padding_25 : 1{}; // 0x20 (0x80)
        uint8 padding_26[0x3]{}; // 0x21
        uint8 bOverride_RayTracingReflectionsMaxRoughness : 1{}; // 0x24 (0x1)
        uint8 bOverride_RayTracingReflectionsMaxBounces : 1{}; // 0x24 (0x2)
        uint8 bOverride_RayTracingReflectionsSamplesPerPixel : 1{}; // 0x24 (0x4)
        uint8 bOverride_RayTracingReflectionsShadows : 1{}; // 0x24 (0x8)
        uint8 bOverride_RayTracingReflectionsTranslucency : 1{}; // 0x24 (0x10)
        uint8 bOverride_TranslucencyType : 1{}; // 0x24 (0x20)
        uint8 bOverride_RayTracingTranslucencyMaxRoughness : 1{}; // 0x24 (0x40)
        uint8 bOverride_RayTracingTranslucencyRefractionRays : 1{}; // 0x24 (0x80)
        uint8 bOverride_RayTracingTranslucencySamplesPerPixel : 1{}; // 0x25 (0x1)
        uint8 bOverride_RayTracingTranslucencyShadows : 1{}; // 0x25 (0x2)
        uint8 bOverride_RayTracingTranslucencyRefraction : 1{}; // 0x25 (0x4)
        uint8 bOverride_RayTracingGI : 1{}; // 0x25 (0x8)
        uint8 bOverride_RayTracingGIMaxBounces : 1{}; // 0x25 (0x10)
        uint8 bOverride_RayTracingGISamplesPerPixel : 1{}; // 0x25 (0x20)
        uint8 bOverride_PathTracingMaxBounces : 1{}; // 0x25 (0x40)
        uint8 bOverride_PathTracingSamplesPerPixel : 1{}; // 0x25 (0x80)
        uint8 bOverride_PathTracingFilterWidth : 1{}; // 0x26 (0x1)
        uint8 bOverride_PathTracingEnableEmissive : 1{}; // 0x26 (0x2)
        uint8 bOverride_PathTracingMaxPathExposure : 1{}; // 0x26 (0x4)
        uint8 bOverride_PathTracingEnableDenoiser : 1{}; // 0x26 (0x8)
        uint8 padding_27 : 1{}; // 0x26 (0x10)
        uint8 padding_28 : 1{}; // 0x26 (0x20)
        uint8 padding_29 : 1{}; // 0x26 (0x40)
        uint8 padding_30 : 1{}; // 0x26 (0x80)
        uint8 padding_31[0x1]{}; // 0x27
        uint8 bMobileHQGaussian : 1{}; // 0x28 (0x1)
        uint8 padding_32 : 1{}; // 0x28 (0x2)
        uint8 padding_33 : 1{}; // 0x28 (0x4)
        uint8 padding_34 : 1{}; // 0x28 (0x8)
        uint8 padding_35 : 1{}; // 0x28 (0x10)
        uint8 padding_36 : 1{}; // 0x28 (0x20)
        uint8 padding_37 : 1{}; // 0x28 (0x40)
        uint8 padding_38 : 1{}; // 0x28 (0x80)
        TEnumAsByte<EBloomMethod> BloomMethod{}; // 0x29
        TEnumAsByte<EAutoExposureMethod> AutoExposureMethod{}; // 0x2A
        TEnumAsByte<ETemperatureMethod> TemperatureType{}; // 0x2B
        float WhiteTemp{}; // 0x2C
        float WhiteTint{}; // 0x30
        uint8 padding_39[0xC]{}; // 0x34
        FVector4 ColorSaturation{}; // 0x40
        FVector4 ColorContrast{}; // 0x50
        FVector4 ColorGamma{}; // 0x60
        FVector4 ColorGain{}; // 0x70
        FVector4 ColorOffset{}; // 0x80
        FVector4 ColorSaturationShadows{}; // 0x90
        FVector4 ColorContrastShadows{}; // 0xA0
        FVector4 ColorGammaShadows{}; // 0xB0
        FVector4 ColorGainShadows{}; // 0xC0
        FVector4 ColorOffsetShadows{}; // 0xD0
        FVector4 ColorSaturationMidtones{}; // 0xE0
        FVector4 ColorContrastMidtones{}; // 0xF0
        FVector4 ColorGammaMidtones{}; // 0x100
        FVector4 ColorGainMidtones{}; // 0x110
        FVector4 ColorOffsetMidtones{}; // 0x120
        FVector4 ColorSaturationHighlights{}; // 0x130
        FVector4 ColorContrastHighlights{}; // 0x140
        FVector4 ColorGammaHighlights{}; // 0x150
        FVector4 ColorGainHighlights{}; // 0x160
        FVector4 ColorOffsetHighlights{}; // 0x170
        float ColorCorrectionHighlightsMin{}; // 0x180
        float ColorCorrectionShadowsMax{}; // 0x184
        float BlueCorrection{}; // 0x188
        float ExpandGamut{}; // 0x18C
        float ToneCurveAmount{}; // 0x190
        float FilmSlope{}; // 0x194
        float FilmToe{}; // 0x198
        float FilmShoulder{}; // 0x19C
        float FilmBlackClip{}; // 0x1A0
        float FilmWhiteClip{}; // 0x1A4
        FLinearColor FilmWhitePoint{}; // 0x1A8
        FLinearColor FilmShadowTint{}; // 0x1B8
        float FilmShadowTintBlend{}; // 0x1C8
        float FilmShadowTintAmount{}; // 0x1CC
        float FilmSaturation{}; // 0x1D0
        FLinearColor FilmChannelMixerRed{}; // 0x1D4
        FLinearColor FilmChannelMixerGreen{}; // 0x1E4
        FLinearColor FilmChannelMixerBlue{}; // 0x1F4
        float FilmContrast{}; // 0x204
        float FilmToeAmount{}; // 0x208
        float FilmHealAmount{}; // 0x20C
        float FilmDynamicRange{}; // 0x210
        FLinearColor SceneColorTint{}; // 0x214
        float SceneFringeIntensity{}; // 0x224
        float ChromaticAberrationStartOffset{}; // 0x228
        float BloomIntensity{}; // 0x22C
        float BloomThreshold{}; // 0x230
        float BloomCross{}; // 0x234
        float BloomSizeScale{}; // 0x238
        float Bloom1Size{}; // 0x23C
        float Bloom2Size{}; // 0x240
        float Bloom3Size{}; // 0x244
        float Bloom4Size{}; // 0x248
        float Bloom5Size{}; // 0x24C
        float Bloom6Size{}; // 0x250
        FLinearColor Bloom1Tint{}; // 0x254
        FLinearColor Bloom2Tint{}; // 0x264
        FLinearColor Bloom3Tint{}; // 0x274
        FLinearColor Bloom4Tint{}; // 0x284
        FLinearColor Bloom5Tint{}; // 0x294
        FLinearColor Bloom6Tint{}; // 0x2A4
        float BloomConvolutionSize{}; // 0x2B4
        UTexture2D* BloomConvolutionTexture{}; // 0x2B8
        FVector2D BloomConvolutionCenterUV{}; // 0x2C0
        float BloomConvolutionPreFilterMin{}; // 0x2C8
        float BloomConvolutionPreFilterMax{}; // 0x2CC
        float BloomConvolutionPreFilterMult{}; // 0x2D0
        float BloomConvolutionBufferScale{}; // 0x2D4
        UTexture* BloomDirtMask{}; // 0x2D8
        float BloomDirtMaskIntensity{}; // 0x2E0
        FLinearColor BloomDirtMaskTint{}; // 0x2E4
        FLinearColor AmbientCubemapTint{}; // 0x2F4
        float AmbientCubemapIntensity{}; // 0x304
        UTextureCube* AmbientCubemap{}; // 0x308
        float CameraShutterSpeed{}; // 0x310
        float CameraISO{}; // 0x314
        float DepthOfFieldFstop{}; // 0x318
        float DepthOfFieldMinFstop{}; // 0x31C
        int32 DepthOfFieldBladeCount{}; // 0x320
        float AutoExposureBias{}; // 0x324
        float AutoExposureBiasVFX{}; // 0x328
        float AutoExposureBiasBackup{}; // 0x32C
        uint8 bOverride_AutoExposureBiasBackup : 1{}; // 0x330 (0x1)
        uint8 padding_40 : 1{}; // 0x330 (0x2)
        uint8 padding_41 : 1{}; // 0x330 (0x4)
        uint8 padding_42 : 1{}; // 0x330 (0x8)
        uint8 padding_43 : 1{}; // 0x330 (0x10)
        uint8 padding_44 : 1{}; // 0x330 (0x20)
        uint8 padding_45 : 1{}; // 0x330 (0x40)
        uint8 padding_46 : 1{}; // 0x330 (0x80)
        uint8 padding_47[0x3]{}; // 0x331
        uint8 AutoExposureApplyPhysicalCameraExposure : 1{}; // 0x334 (0x1)
        uint8 padding_48 : 1{}; // 0x334 (0x2)
        uint8 padding_49 : 1{}; // 0x334 (0x4)
        uint8 padding_50 : 1{}; // 0x334 (0x8)
        uint8 padding_51 : 1{}; // 0x334 (0x10)
        uint8 padding_52 : 1{}; // 0x334 (0x20)
        uint8 padding_53 : 1{}; // 0x334 (0x40)
        uint8 padding_54 : 1{}; // 0x334 (0x80)
        uint8 padding_55[0x3]{}; // 0x335
        UCurveFloat* AutoExposureBiasCurve{}; // 0x338
        UTexture* AutoExposureMeterMask{}; // 0x340
        float AutoExposureLowPercent{}; // 0x348
        float AutoExposureHighPercent{}; // 0x34C
        float AutoExposureMinBrightness{}; // 0x350
        float AutoExposureMaxBrightness{}; // 0x354
        float AutoExposureSpeedUp{}; // 0x358
        float AutoExposureSpeedDown{}; // 0x35C
        float HistogramLogMin{}; // 0x360
        float HistogramLogMax{}; // 0x364
        float PreExposureResetValue{}; // 0x368
        float PreExposureMinValue{}; // 0x36C
        float PreExposureMaxValue{}; // 0x370
        float AutoExposureCalibrationConstant{}; // 0x374
        float LensFlareIntensity{}; // 0x378
        FLinearColor LensFlareTint{}; // 0x37C
        float LensFlareBokehSize{}; // 0x38C
        float LensFlareThreshold{}; // 0x390
        uint8 padding_56[0x4]{}; // 0x394
        UTexture* LensFlareBokehShape{}; // 0x398
        FLinearColor LensFlareTints[8]{}; // 0x3A0
        float VignetteIntensity{}; // 0x420
        float GrainJitter{}; // 0x424
        float GrainIntensity{}; // 0x428
        float AmbientOcclusionIntensity{}; // 0x42C
        float AmbientOcclusionStaticFraction{}; // 0x430
        float AmbientOcclusionRadius{}; // 0x434
        uint8 AmbientOcclusionRadiusInWS : 1{}; // 0x438 (0x1)
        uint8 padding_57 : 1{}; // 0x438 (0x2)
        uint8 padding_58 : 1{}; // 0x438 (0x4)
        uint8 padding_59 : 1{}; // 0x438 (0x8)
        uint8 padding_60 : 1{}; // 0x438 (0x10)
        uint8 padding_61 : 1{}; // 0x438 (0x20)
        uint8 padding_62 : 1{}; // 0x438 (0x40)
        uint8 padding_63 : 1{}; // 0x438 (0x80)
        uint8 padding_64[0x3]{}; // 0x439
        float AmbientOcclusionFadeDistance{}; // 0x43C
        float AmbientOcclusionFadeRadius{}; // 0x440
        float AmbientOcclusionDistance{}; // 0x444
        float AmbientOcclusionPower{}; // 0x448
        float AmbientOcclusionBias{}; // 0x44C
        float AmbientOcclusionQuality{}; // 0x450
        float AmbientOcclusionMipBlend{}; // 0x454
        float AmbientOcclusionMipScale{}; // 0x458
        float AmbientOcclusionMipThreshold{}; // 0x45C
        float AmbientOcclusionTemporalBlendWeight{}; // 0x460
        uint8 RayTracingAO : 1{}; // 0x464 (0x1)
        uint8 padding_65 : 1{}; // 0x464 (0x2)
        uint8 padding_66 : 1{}; // 0x464 (0x4)
        uint8 padding_67 : 1{}; // 0x464 (0x8)
        uint8 padding_68 : 1{}; // 0x464 (0x10)
        uint8 padding_69 : 1{}; // 0x464 (0x20)
        uint8 padding_70 : 1{}; // 0x464 (0x40)
        uint8 padding_71 : 1{}; // 0x464 (0x80)
        uint8 padding_72[0x3]{}; // 0x465
        float AmbientOcclusionSkinIntensity{}; // 0x468
        int32 RayTracingAOSamplesPerPixel{}; // 0x46C
        float RayTracingAOIntensity{}; // 0x470
        float RayTracingAORadius{}; // 0x474
        FLinearColor IndirectLightingColor{}; // 0x478
        float IndirectLightingIntensity{}; // 0x488
        float ProbeToneMapAmount{}; // 0x48C
        float ProbeToneMapMinIntensity{}; // 0x490
        float ProbeToneMapMaxEV{}; // 0x494
        float ProbeOutsideIntensity{}; // 0x498
        float ProbeInsideIntensity{}; // 0x49C
        float ProbeOutsideSaturation{}; // 0x4A0
        float ProbeInsideSaturation{}; // 0x4A4
        float ProbeSamplePositionMultiplier{}; // 0x4A8
        float ProbeSamplePositionMin{}; // 0x4AC
        float ProbeSamplePositionMax{}; // 0x4B0
        float ProbeContactShadowsMinValue{}; // 0x4B4
        float ProbeContactShadowsLength{}; // 0x4B8
        float ProbeContactShadowsConeAngle{}; // 0x4BC
        float ProbeContactShadowsFalloffExponent{}; // 0x4C0
        float ProbeContactShadowsDepthTolerance{}; // 0x4C4
        ERayTracingGlobalIlluminationType RayTracingGIType{}; // 0x4C8
        uint8 padding_73[0x3]{}; // 0x4C9
        int32 RayTracingGIMaxBounces{}; // 0x4CC
        int32 RayTracingGISamplesPerPixel{}; // 0x4D0
        float ColorGradingIntensity{}; // 0x4D4
        UTexture* ColorGradingLUT{}; // 0x4D8
        float DepthOfFieldSensorWidth{}; // 0x4E0
        float DepthOfFieldFocalDistance{}; // 0x4E4
        float DepthOfFieldDepthBlurAmount{}; // 0x4E8
        float DepthOfFieldDepthBlurRadius{}; // 0x4EC
        float DepthOfFieldFocalRegion{}; // 0x4F0
        float DepthOfFieldNearTransitionRegion{}; // 0x4F4
        float DepthOfFieldFarTransitionRegion{}; // 0x4F8
        float DepthOfFieldScale{}; // 0x4FC
        float DepthOfFieldNearBlurSize{}; // 0x500
        float DepthOfFieldFarBlurSize{}; // 0x504
        float DepthOfFieldOcclusion{}; // 0x508
        float DepthOfFieldSkyFocusDistance{}; // 0x50C
        float DepthOfFieldVignetteSize{}; // 0x510
        float MotionBlurAmount{}; // 0x514
        float MotionBlurMax{}; // 0x518
        int32 MotionBlurTargetFPS{}; // 0x51C
        float MotionBlurPerObjectSize{}; // 0x520
        float LPVIntensity{}; // 0x524
        float LPVVplInjectionBias{}; // 0x528
        float LPVSize{}; // 0x52C
        float LPVSecondaryOcclusionIntensity{}; // 0x530
        float LPVSecondaryBounceIntensity{}; // 0x534
        float LPVGeometryVolumeBias{}; // 0x538
        float LPVEmissiveInjectionIntensity{}; // 0x53C
        float LPVDirectionalOcclusionIntensity{}; // 0x540
        float LPVDirectionalOcclusionRadius{}; // 0x544
        float LPVDiffuseOcclusionExponent{}; // 0x548
        float LPVSpecularOcclusionExponent{}; // 0x54C
        float LPVDiffuseOcclusionIntensity{}; // 0x550
        float LPVSpecularOcclusionIntensity{}; // 0x554
        EReflectionsType ReflectionsType{}; // 0x558
        uint8 padding_74[0x3]{}; // 0x559
        float ReflectionCaptureOutsideSaturation{}; // 0x55C
        FLinearColor ReflectionCaptureOutsideColorTint{}; // 0x560
        float ReflectionCaptureInsideSaturation{}; // 0x570
        FLinearColor ReflectionCaptureInsideColorTint{}; // 0x574
        float ScreenSpaceReflectionIntensity{}; // 0x584
        float ScreenSpaceReflectionQuality{}; // 0x588
        float ScreenSpaceReflectionMaxRoughness{}; // 0x58C
        float RayTracingReflectionsMaxRoughness{}; // 0x590
        int32 RayTracingReflectionsMaxBounces{}; // 0x594
        int32 RayTracingReflectionsSamplesPerPixel{}; // 0x598
        EReflectedAndRefractedRayTracedShadows RayTracingReflectionsShadows{}; // 0x59C
        uint8 RayTracingReflectionsTranslucency : 1{}; // 0x59D (0x1)
        uint8 padding_75 : 1{}; // 0x59D (0x2)
        uint8 padding_76 : 1{}; // 0x59D (0x4)
        uint8 padding_77 : 1{}; // 0x59D (0x8)
        uint8 padding_78 : 1{}; // 0x59D (0x10)
        uint8 padding_79 : 1{}; // 0x59D (0x20)
        uint8 padding_80 : 1{}; // 0x59D (0x40)
        uint8 padding_81 : 1{}; // 0x59D (0x80)
        ETranslucencyType TranslucencyType{}; // 0x59E
        uint8 padding_82[0x1]{}; // 0x59F
        float RayTracingTranslucencyMaxRoughness{}; // 0x5A0
        int32 RayTracingTranslucencyRefractionRays{}; // 0x5A4
        int32 RayTracingTranslucencySamplesPerPixel{}; // 0x5A8
        EReflectedAndRefractedRayTracedShadows RayTracingTranslucencyShadows{}; // 0x5AC
        uint8 RayTracingTranslucencyRefraction : 1{}; // 0x5AD (0x1)
        uint8 padding_83 : 1{}; // 0x5AD (0x2)
        uint8 padding_84 : 1{}; // 0x5AD (0x4)
        uint8 padding_85 : 1{}; // 0x5AD (0x8)
        uint8 padding_86 : 1{}; // 0x5AD (0x10)
        uint8 padding_87 : 1{}; // 0x5AD (0x20)
        uint8 padding_88 : 1{}; // 0x5AD (0x40)
        uint8 padding_89 : 1{}; // 0x5AD (0x80)
        uint8 padding_90[0x2]{}; // 0x5AE
        int32 PathTracingMaxBounces{}; // 0x5B0
        int32 PathTracingSamplesPerPixel{}; // 0x5B4
        float PathTracingFilterWidth{}; // 0x5B8
        uint8 PathTracingEnableEmissive : 1{}; // 0x5BC (0x1)
        uint8 padding_91 : 1{}; // 0x5BC (0x2)
        uint8 padding_92 : 1{}; // 0x5BC (0x4)
        uint8 padding_93 : 1{}; // 0x5BC (0x8)
        uint8 padding_94 : 1{}; // 0x5BC (0x10)
        uint8 padding_95 : 1{}; // 0x5BC (0x20)
        uint8 padding_96 : 1{}; // 0x5BC (0x40)
        uint8 padding_97 : 1{}; // 0x5BC (0x80)
        uint8 padding_98[0x3]{}; // 0x5BD
        float PathTracingMaxPathExposure{}; // 0x5C0
        uint8 PathTracingEnableDenoiser : 1{}; // 0x5C4 (0x1)
        uint8 padding_99 : 1{}; // 0x5C4 (0x2)
        uint8 padding_100 : 1{}; // 0x5C4 (0x4)
        uint8 padding_101 : 1{}; // 0x5C4 (0x8)
        uint8 padding_102 : 1{}; // 0x5C4 (0x10)
        uint8 padding_103 : 1{}; // 0x5C4 (0x20)
        uint8 padding_104 : 1{}; // 0x5C4 (0x40)
        uint8 padding_105 : 1{}; // 0x5C4 (0x80)
        uint8 padding_106[0x3]{}; // 0x5C5
        float LPVFadeRange{}; // 0x5C8
        float LPVDirectionalOcclusionFadeRange{}; // 0x5CC
        float SimpleLightDemotionDistance{}; // 0x5D0
        float SimpleLightSpecularFadeEndMultiplier{}; // 0x5D4
        float ScreenPercentage{}; // 0x5D8
        uint8 padding_107[0x4]{}; // 0x5DC
        FWeightedBlendables WeightedBlendables{}; // 0x5E0

        // Functions.
    };


}
