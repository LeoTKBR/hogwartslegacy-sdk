#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DeveloperSettings/DeveloperSettings.hpp>
#include <UE4SS_SDK/Script/Engine/EAlphaChannelMode.hpp>
#include <UE4SS_SDK/Script/Engine/EAntiAliasingMethod.hpp>
#include <UE4SS_SDK/Script/Engine/EAutoExposureMethodUI.hpp>
#include <UE4SS_SDK/Script/Engine/EClearSceneOptions.hpp>
#include <UE4SS_SDK/Script/Engine/ECustomDepthStencil.hpp>
#include <UE4SS_SDK/Script/Engine/EDefaultBackBufferPixelFormat.hpp>
#include <UE4SS_SDK/Script/Engine/EEarlyZPass.hpp>
#include <UE4SS_SDK/Script/Engine/EFixedFoveationLevels.hpp>
#include <UE4SS_SDK/Script/Engine/EGBufferFormat.hpp>
#include <UE4SS_SDK/Script/Engine/ELightUnits.hpp>
#include <UE4SS_SDK/Script/Engine/EMobileMSAASampleCount.hpp>
#include <UE4SS_SDK/Script/Engine/EMobilePlanarReflectionMode.hpp>
#include <UE4SS_SDK/Script/Engine/ESkinCacheDefaultBehavior.hpp>
#include <UE4SS_SDK/Script/Engine/ETranslucentSortPolicy.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformBool.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API URendererSettings : public WSDK::UDeveloperSettings
    {
    public:
        // Properties.
        uint8 bMobileDisableVertexFog : 1{}; // 0x38 (0x1)
        uint8 padding_1 : 1{}; // 0x38 (0x2)
        uint8 padding_2 : 1{}; // 0x38 (0x4)
        uint8 padding_3 : 1{}; // 0x38 (0x8)
        uint8 padding_4 : 1{}; // 0x38 (0x10)
        uint8 padding_5 : 1{}; // 0x38 (0x20)
        uint8 padding_6 : 1{}; // 0x38 (0x40)
        uint8 padding_7 : 1{}; // 0x38 (0x80)
        uint8 padding_8[0x3]{}; // 0x39
        int32 MaxMobileCascades{}; // 0x3C
        TEnumAsByte<EMobileMSAASampleCount::Type> MobileMSAASampleCount{}; // 0x40
        uint8 padding_9[0x3]{}; // 0x41
        uint8 bMobileAllowDitheredLODTransition : 1{}; // 0x44 (0x1)
        uint8 bMobileAllowSoftwareOcclusionCulling : 1{}; // 0x44 (0x2)
        uint8 bMobileVirtualTextures : 1{}; // 0x44 (0x4)
        uint8 bDiscardUnusedQualityLevels : 1{}; // 0x44 (0x8)
        uint8 bOcclusionCulling : 1{}; // 0x44 (0x10)
        uint8 padding_10 : 1{}; // 0x44 (0x20)
        uint8 padding_11 : 1{}; // 0x44 (0x40)
        uint8 padding_12 : 1{}; // 0x44 (0x80)
        uint8 padding_13[0x3]{}; // 0x45
        float MinScreenRadiusForLights{}; // 0x48
        float MinScreenRadiusForEarlyZPass{}; // 0x4C
        float MinScreenRadiusForCSMdepth{}; // 0x50
        uint8 bPrecomputedVisibilityWarning : 1{}; // 0x54 (0x1)
        uint8 bTextureStreaming : 1{}; // 0x54 (0x2)
        uint8 bUseDXT5NormalMaps : 1{}; // 0x54 (0x4)
        uint8 bVirtualTextures : 1{}; // 0x54 (0x8)
        uint8 bVirtualTextureEnableAutoImport : 1{}; // 0x54 (0x10)
        uint8 bVirtualTexturedLightmaps : 1{}; // 0x54 (0x20)
        uint8 padding_14 : 1{}; // 0x54 (0x40)
        uint8 padding_15 : 1{}; // 0x54 (0x80)
        uint8 padding_16[0x3]{}; // 0x55
        uint32 VirtualTextureTileSize{}; // 0x58
        uint32 VirtualTextureTileBorderSize{}; // 0x5C
        uint32 VirtualTextureFeedbackFactor{}; // 0x60
        uint8 bVirtualTextureEnableCompressZlib : 1{}; // 0x64 (0x1)
        uint8 bVirtualTextureEnableCompressCrunch : 1{}; // 0x64 (0x2)
        uint8 bClearCoatEnableSecondNormal : 1{}; // 0x64 (0x4)
        uint8 padding_17 : 1{}; // 0x64 (0x8)
        uint8 padding_18 : 1{}; // 0x64 (0x10)
        uint8 padding_19 : 1{}; // 0x64 (0x20)
        uint8 padding_20 : 1{}; // 0x64 (0x40)
        uint8 padding_21 : 1{}; // 0x64 (0x80)
        uint8 padding_22[0x3]{}; // 0x65
        int32 ReflectionCaptureResolution{}; // 0x68
        uint8 bReflectionCaptureCompression : 1{}; // 0x6C (0x1)
        uint8 ReflectionEnvironmentLightmapMixBasedOnRoughness : 1{}; // 0x6C (0x2)
        uint8 bForwardShading : 1{}; // 0x6C (0x4)
        uint8 bVertexFoggingForOpaque : 1{}; // 0x6C (0x8)
        uint8 bAllowStaticLighting : 1{}; // 0x6C (0x10)
        uint8 bUseNormalMapsForStaticLighting : 1{}; // 0x6C (0x20)
        uint8 bGenerateMeshDistanceFields : 1{}; // 0x6C (0x40)
        uint8 bEightBitMeshDistanceFields : 1{}; // 0x6C (0x80)
        uint8 bGenerateLandscapeGIData : 1{}; // 0x6D (0x1)
        uint8 bCompressMeshDistanceFields : 1{}; // 0x6D (0x2)
        uint8 padding_23 : 1{}; // 0x6D (0x4)
        uint8 padding_24 : 1{}; // 0x6D (0x8)
        uint8 padding_25 : 1{}; // 0x6D (0x10)
        uint8 padding_26 : 1{}; // 0x6D (0x20)
        uint8 padding_27 : 1{}; // 0x6D (0x40)
        uint8 padding_28 : 1{}; // 0x6D (0x80)
        uint8 padding_29[0x2]{}; // 0x6E
        float TessellationAdaptivePixelsPerTriangle{}; // 0x70
        uint8 bSeparateTranslucency : 1{}; // 0x74 (0x1)
        uint8 padding_30 : 1{}; // 0x74 (0x2)
        uint8 padding_31 : 1{}; // 0x74 (0x4)
        uint8 padding_32 : 1{}; // 0x74 (0x8)
        uint8 padding_33 : 1{}; // 0x74 (0x10)
        uint8 padding_34 : 1{}; // 0x74 (0x20)
        uint8 padding_35 : 1{}; // 0x74 (0x40)
        uint8 padding_36 : 1{}; // 0x74 (0x80)
        uint8 padding_37[0x3]{}; // 0x75
        TEnumAsByte<ETranslucentSortPolicy::Type> TranslucentSortPolicy{}; // 0x78
        uint8 padding_38[0x3]{}; // 0x79
        FVector TranslucentSortAxis{}; // 0x7C
        TEnumAsByte<EFixedFoveationLevels::Type> HMDFixedFoveationLevel{}; // 0x88
        TEnumAsByte<ECustomDepthStencil::Type> CustomDepthStencil{}; // 0x89
        uint8 padding_39[0x2]{}; // 0x8A
        uint8 bCustomDepthTaaJitter : 1{}; // 0x8C (0x1)
        uint8 padding_40 : 1{}; // 0x8C (0x2)
        uint8 padding_41 : 1{}; // 0x8C (0x4)
        uint8 padding_42 : 1{}; // 0x8C (0x8)
        uint8 padding_43 : 1{}; // 0x8C (0x10)
        uint8 padding_44 : 1{}; // 0x8C (0x20)
        uint8 padding_45 : 1{}; // 0x8C (0x40)
        uint8 padding_46 : 1{}; // 0x8C (0x80)
        uint8 padding_47[0x3]{}; // 0x8D
        TEnumAsByte<EAlphaChannelMode::Type> bEnableAlphaChannelInPostProcessing{}; // 0x90
        uint8 padding_48[0x3]{}; // 0x91
        uint8 bDefaultFeatureBloom : 1{}; // 0x94 (0x1)
        uint8 bDefaultFeatureAmbientOcclusion : 1{}; // 0x94 (0x2)
        uint8 bDefaultFeatureAmbientOcclusionStaticFraction : 1{}; // 0x94 (0x4)
        uint8 bDefaultFeatureAutoExposure : 1{}; // 0x94 (0x8)
        uint8 padding_49 : 1{}; // 0x94 (0x10)
        uint8 padding_50 : 1{}; // 0x94 (0x20)
        uint8 padding_51 : 1{}; // 0x94 (0x40)
        uint8 padding_52 : 1{}; // 0x94 (0x80)
        uint8 padding_53[0x3]{}; // 0x95
        TEnumAsByte<EAutoExposureMethodUI::Type> DefaultFeatureAutoExposure{}; // 0x98
        uint8 padding_54[0x3]{}; // 0x99
        float DefaultFeatureAutoExposureBias{}; // 0x9C
        uint8 bExtendDefaultLuminanceRangeInAutoExposureSettings : 1{}; // 0xA0 (0x1)
        uint8 bUsePreExposure : 1{}; // 0xA0 (0x2)
        uint8 bEnablePreExposureOnlyInTheEditor : 1{}; // 0xA0 (0x4)
        uint8 bDefaultFeatureMotionBlur : 1{}; // 0xA0 (0x8)
        uint8 bDefaultFeatureLensFlare : 1{}; // 0xA0 (0x10)
        uint8 bTemporalUpsampling : 1{}; // 0xA0 (0x20)
        uint8 bSSGI : 1{}; // 0xA0 (0x40)
        uint8 padding_55 : 1{}; // 0xA0 (0x80)
        uint8 padding_56[0x3]{}; // 0xA1
        TEnumAsByte<EAntiAliasingMethod> DefaultFeatureAntiAliasing{}; // 0xA4
        ELightUnits DefaultLightUnits{}; // 0xA5
        TEnumAsByte<EDefaultBackBufferPixelFormat::Type> DefaultBackBufferPixelFormat{}; // 0xA6
        uint8 padding_57[0x1]{}; // 0xA7
        uint8 bRenderUnbuiltPreviewShadowsInGame : 1{}; // 0xA8 (0x1)
        uint8 bStencilForLODDither : 1{}; // 0xA8 (0x2)
        uint8 padding_58 : 1{}; // 0xA8 (0x4)
        uint8 padding_59 : 1{}; // 0xA8 (0x8)
        uint8 padding_60 : 1{}; // 0xA8 (0x10)
        uint8 padding_61 : 1{}; // 0xA8 (0x20)
        uint8 padding_62 : 1{}; // 0xA8 (0x40)
        uint8 padding_63 : 1{}; // 0xA8 (0x80)
        uint8 padding_64[0x3]{}; // 0xA9
        TEnumAsByte<EEarlyZPass::Type> EarlyZPass{}; // 0xAC
        uint8 padding_65[0x3]{}; // 0xAD
        uint8 bEarlyZPassOnlyMaterialMasking : 1{}; // 0xB0 (0x1)
        uint8 bDBuffer : 1{}; // 0xB0 (0x2)
        uint8 padding_66 : 1{}; // 0xB0 (0x4)
        uint8 padding_67 : 1{}; // 0xB0 (0x8)
        uint8 padding_68 : 1{}; // 0xB0 (0x10)
        uint8 padding_69 : 1{}; // 0xB0 (0x20)
        uint8 padding_70 : 1{}; // 0xB0 (0x40)
        uint8 padding_71 : 1{}; // 0xB0 (0x80)
        uint8 padding_72[0x3]{}; // 0xB1
        TEnumAsByte<EClearSceneOptions::Type> ClearSceneMethod{}; // 0xB4
        uint8 padding_73[0x3]{}; // 0xB5
        uint8 bBasePassOutputsVelocity : 1{}; // 0xB8 (0x1)
        uint8 bVertexDeformationOutputsVelocity : 1{}; // 0xB8 (0x2)
        uint8 bSelectiveBasePassOutputs : 1{}; // 0xB8 (0x4)
        uint8 bDefaultParticleCutouts : 1{}; // 0xB8 (0x8)
        uint8 padding_74 : 1{}; // 0xB8 (0x10)
        uint8 padding_75 : 1{}; // 0xB8 (0x20)
        uint8 padding_76 : 1{}; // 0xB8 (0x40)
        uint8 padding_77 : 1{}; // 0xB8 (0x80)
        uint8 padding_78[0x3]{}; // 0xB9
        int32 GPUSimulationTextureSizeX{}; // 0xBC
        int32 GPUSimulationTextureSizeY{}; // 0xC0
        uint8 bGlobalClipPlane : 1{}; // 0xC4 (0x1)
        uint8 padding_79 : 1{}; // 0xC4 (0x2)
        uint8 padding_80 : 1{}; // 0xC4 (0x4)
        uint8 padding_81 : 1{}; // 0xC4 (0x8)
        uint8 padding_82 : 1{}; // 0xC4 (0x10)
        uint8 padding_83 : 1{}; // 0xC4 (0x20)
        uint8 padding_84 : 1{}; // 0xC4 (0x40)
        uint8 padding_85 : 1{}; // 0xC4 (0x80)
        uint8 padding_86[0x3]{}; // 0xC5
        TEnumAsByte<EGBufferFormat::Type> GBufferFormat{}; // 0xC8
        uint8 padding_87[0x3]{}; // 0xC9
        uint8 bUseGPUMorphTargets : 1{}; // 0xCC (0x1)
        uint8 bNvidiaAftermathEnabled : 1{}; // 0xCC (0x2)
        uint8 bMultiView : 1{}; // 0xCC (0x4)
        uint8 bMobilePostProcessing : 1{}; // 0xCC (0x8)
        uint8 bMobileMultiView : 1{}; // 0xCC (0x10)
        uint8 bMobileUseHWsRGBEncoding : 1{}; // 0xCC (0x20)
        uint8 bRoundRobinOcclusion : 1{}; // 0xCC (0x40)
        uint8 bODSCapture : 1{}; // 0xCC (0x80)
        uint8 bMeshStreaming : 1{}; // 0xCD (0x1)
        uint8 padding_88 : 1{}; // 0xCD (0x2)
        uint8 padding_89 : 1{}; // 0xCD (0x4)
        uint8 padding_90 : 1{}; // 0xCD (0x8)
        uint8 padding_91 : 1{}; // 0xCD (0x10)
        uint8 padding_92 : 1{}; // 0xCD (0x20)
        uint8 padding_93 : 1{}; // 0xCD (0x40)
        uint8 padding_94 : 1{}; // 0xCD (0x80)
        uint8 padding_95[0x2]{}; // 0xCE
        float WireframeCullThreshold{}; // 0xD0
        uint8 bEnableRayTracing : 1{}; // 0xD4 (0x1)
        uint8 bEnableRayTracingTextureLOD : 1{}; // 0xD4 (0x2)
        uint8 bSupportStationarySkylight : 1{}; // 0xD4 (0x4)
        uint8 bSupportLowQualityLightmaps : 1{}; // 0xD4 (0x8)
        uint8 bSupportPointLightWholeSceneShadows : 1{}; // 0xD4 (0x10)
        uint8 bSupportAtmosphericFog : 1{}; // 0xD4 (0x20)
        uint8 bSupportSkyAtmosphere : 1{}; // 0xD4 (0x40)
        uint8 bSupportSkyAtmosphereAffectsHeightFog : 1{}; // 0xD4 (0x80)
        uint8 bSupportSkinCacheShaders : 1{}; // 0xD5 (0x1)
        uint8 padding_96 : 1{}; // 0xD5 (0x2)
        uint8 padding_97 : 1{}; // 0xD5 (0x4)
        uint8 padding_98 : 1{}; // 0xD5 (0x8)
        uint8 padding_99 : 1{}; // 0xD5 (0x10)
        uint8 padding_100 : 1{}; // 0xD5 (0x20)
        uint8 padding_101 : 1{}; // 0xD5 (0x40)
        uint8 padding_102 : 1{}; // 0xD5 (0x80)
        uint8 padding_103[0x2]{}; // 0xD6
        ESkinCacheDefaultBehavior DefaultSkinCacheBehavior{}; // 0xD8
        uint8 padding_104[0x3]{}; // 0xD9
        float SkinCacheSceneMemoryLimitInMB{}; // 0xDC
        uint8 bMobileEnableStaticAndCSMShadowReceivers : 1{}; // 0xE0 (0x1)
        uint8 bMobileEnableMovableLightCSMShaderCulling : 1{}; // 0xE0 (0x2)
        uint8 bMobileAllowDistanceFieldShadows : 1{}; // 0xE0 (0x4)
        uint8 bMobileAllowMovableDirectionalLights : 1{}; // 0xE0 (0x8)
        uint8 padding_105 : 1{}; // 0xE0 (0x10)
        uint8 padding_106 : 1{}; // 0xE0 (0x20)
        uint8 padding_107 : 1{}; // 0xE0 (0x40)
        uint8 padding_108 : 1{}; // 0xE0 (0x80)
        uint8 padding_109[0x3]{}; // 0xE1
        uint32 MobileNumDynamicPointLights{}; // 0xE4
        uint8 bMobileDynamicPointLightsUseStaticBranch : 1{}; // 0xE8 (0x1)
        uint8 bMobileAllowMovableSpotlights : 1{}; // 0xE8 (0x2)
        uint8 bMobileAllowMovableSpotlightShadows : 1{}; // 0xE8 (0x4)
        uint8 bSupport16BitBoneIndex : 1{}; // 0xE8 (0x8)
        uint8 bGPUSkinLimit2BoneInfluences : 1{}; // 0xE8 (0x10)
        uint8 bSupportDepthOnlyIndexBuffers : 1{}; // 0xE8 (0x20)
        uint8 bSupportReversedIndexBuffers : 1{}; // 0xE8 (0x40)
        uint8 bLPV : 1{}; // 0xE8 (0x80)
        uint8 bMobileAmbientOcclusion : 1{}; // 0xE9 (0x1)
        uint8 bUseUnlimitedBoneInfluences : 1{}; // 0xE9 (0x2)
        uint8 padding_110 : 1{}; // 0xE9 (0x4)
        uint8 padding_111 : 1{}; // 0xE9 (0x8)
        uint8 padding_112 : 1{}; // 0xE9 (0x10)
        uint8 padding_113 : 1{}; // 0xE9 (0x20)
        uint8 padding_114 : 1{}; // 0xE9 (0x40)
        uint8 padding_115 : 1{}; // 0xE9 (0x80)
        uint8 padding_116[0x2]{}; // 0xEA
        int32 UnlimitedBonInfluencesThreshold{}; // 0xEC
        FPerPlatformInt MaxSkinBones{}; // 0xF0
        TEnumAsByte<EMobilePlanarReflectionMode::Type> MobilePlanarReflectionMode{}; // 0xF4
        FPerPlatformBool bStreamStaticMeshLODs{}; // 0xF5
        uint8 padding_117[0x2]{}; // 0xF6
        FPerPlatformInt DefaultNumStreamedStaticMeshLODs{}; // 0xF8
        uint8 bMobileSupportsGen4TAA : 1{}; // 0xFC (0x1)
        uint8 padding_118 : 1{}; // 0xFC (0x2)
        uint8 padding_119 : 1{}; // 0xFC (0x4)
        uint8 padding_120 : 1{}; // 0xFC (0x8)
        uint8 padding_121 : 1{}; // 0xFC (0x10)
        uint8 padding_122 : 1{}; // 0xFC (0x20)
        uint8 padding_123 : 1{}; // 0xFC (0x40)
        uint8 padding_124 : 1{}; // 0xFC (0x80)
        uint8 padding_125[0x3]{}; // 0xFD
        FPerPlatformBool bStreamSkeletalMeshLODs{}; // 0x100
        FPerPlatformBool bDiscardSkeletalMeshOptionalLODs{}; // 0x101
        uint8 padding_126[0x6]{}; // 0x102
        FSoftObjectPath VisualizeCalibrationColorMaterialPath{}; // 0x108
        FSoftObjectPath VisualizeCalibrationCustomMaterialPath{}; // 0x120
        FSoftObjectPath VisualizeCalibrationGrayscaleMaterialPath{}; // 0x138
        int32 GWTiledLightIndicesBufferSizeMB{}; // 0x150
        int32 GWTiledReflectionCubemapIndicesBufferSizeMB{}; // 0x154

        // Functions.
    };


}
