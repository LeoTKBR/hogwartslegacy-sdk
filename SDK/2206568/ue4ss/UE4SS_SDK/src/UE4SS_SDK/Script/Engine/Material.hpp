#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/ColorMaterialInput.hpp>
#include <UE4SS_SDK/Script/Engine/EBlendMode.hpp>
#include <UE4SS_SDK/Script/Engine/EBlendableLocation.hpp>
#include <UE4SS_SDK/Script/Engine/EDecalBlendMode.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialDecalResponse.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialDomain.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialShadingModel.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialShadingRate.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialStencilCompare.hpp>
#include <UE4SS_SDK/Script/Engine/EMaterialTessellationMode.hpp>
#include <UE4SS_SDK/Script/Engine/ERefractionMode.hpp>
#include <UE4SS_SDK/Script/Engine/ETranslucencyLightingMode.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialAttributesInput.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialCachedExpressionData.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInterface.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialShadingModelField.hpp>
#include <UE4SS_SDK/Script/Engine/ScalarMaterialInput.hpp>
#include <UE4SS_SDK/Script/Engine/ShadingModelMaterialInput.hpp>
#include <UE4SS_SDK/Script/Engine/Vector2MaterialInput.hpp>
#include <UE4SS_SDK/Script/Engine/VectorMaterialInput.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPhysicalMaterial;
    class UPhysicalMaterialMask;

    // Super Size: 0x98
    // Size: 0x4D8 (unaligned: 0x4D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMaterial : public WSDK::UMaterialInterface
    {
    public:
        // Properties.
        UPhysicalMaterial* PhysMaterial{}; // 0x98
        UPhysicalMaterialMask* PhysMaterialMask{}; // 0xA0
        UPhysicalMaterial* PhysicalMaterialMap[8]{}; // 0xA8
        FScalarMaterialInput Metallic{}; // 0xE8
        FScalarMaterialInput Specular{}; // 0xFC
        FScalarMaterialInput Anisotropy{}; // 0x110
        FVectorMaterialInput normal{}; // 0x124
        FVectorMaterialInput Tangent{}; // 0x138
        FColorMaterialInput EmissiveColor{}; // 0x14C
        TEnumAsByte<EMaterialDomain> MaterialDomain{}; // 0x160
        TEnumAsByte<EBlendMode> BlendMode{}; // 0x161
        TEnumAsByte<EDecalBlendMode> DecalBlendMode{}; // 0x162
        TEnumAsByte<EMaterialDecalResponse> MaterialDecalResponse{}; // 0x163
        TEnumAsByte<EMaterialShadingModel> ShadingModel{}; // 0x164
        uint8 bCastDynamicShadowAsMasked : 1{}; // 0x165 (0x1)
        uint8 padding_1 : 1{}; // 0x165 (0x2)
        uint8 padding_2 : 1{}; // 0x165 (0x4)
        uint8 padding_3 : 1{}; // 0x165 (0x8)
        uint8 padding_4 : 1{}; // 0x165 (0x10)
        uint8 padding_5 : 1{}; // 0x165 (0x20)
        uint8 padding_6 : 1{}; // 0x165 (0x40)
        uint8 padding_7 : 1{}; // 0x165 (0x80)
        FMaterialShadingModelField ShadingModels{}; // 0x166
        float OpacityMaskClipValue{}; // 0x168
        FVectorMaterialInput WorldPositionOffset{}; // 0x16C
        FScalarMaterialInput Refraction{}; // 0x180
        uint8 padding_8[0x4]{}; // 0x194
        FMaterialAttributesInput MaterialAttributes{}; // 0x198
        FScalarMaterialInput PixelDepthOffset{}; // 0x1B8
        FShadingModelMaterialInput ShadingModelFromMaterialExpression{}; // 0x1CC
        FScalarMaterialInput Opacity1{}; // 0x1E0
        FScalarMaterialInput Opacity2{}; // 0x1F4
        FScalarMaterialInput Opacity3{}; // 0x208
        FScalarMaterialInput wMotionDither{}; // 0x21C
        FVector2MaterialInput wMotion{}; // 0x230
        uint8 bIsSkyDome : 1{}; // 0x244 (0x1)
        uint8 bwEnableFullResolutionTranslucency : 1{}; // 0x244 (0x2)
        uint8 padding_9 : 1{}; // 0x244 (0x4)
        uint8 padding_10 : 1{}; // 0x244 (0x8)
        uint8 padding_11 : 1{}; // 0x244 (0x10)
        uint8 padding_12 : 1{}; // 0x244 (0x20)
        uint8 padding_13 : 1{}; // 0x244 (0x40)
        uint8 padding_14 : 1{}; // 0x244 (0x80)
        uint8 padding_15[0x3]{}; // 0x245
        uint8 bEnableSeparateTranslucency : 1{}; // 0x248 (0x1)
        uint8 bEnableMobileSeparateTranslucency : 1{}; // 0x248 (0x2)
        uint8 bEnableResponsiveAA : 1{}; // 0x248 (0x4)
        uint8 bScreenSpaceReflections : 1{}; // 0x248 (0x8)
        uint8 bContactShadows : 1{}; // 0x248 (0x10)
        uint8 TwoSided : 1{}; // 0x248 (0x20)
        uint8 DitheredLODTransition : 1{}; // 0x248 (0x40)
        uint8 DitherOpacityMask : 1{}; // 0x248 (0x80)
        uint8 bAllowNegativeEmissiveColor : 1{}; // 0x249 (0x1)
        uint8 padding_16 : 1{}; // 0x249 (0x2)
        uint8 padding_17 : 1{}; // 0x249 (0x4)
        uint8 padding_18 : 1{}; // 0x249 (0x8)
        uint8 padding_19 : 1{}; // 0x249 (0x10)
        uint8 padding_20 : 1{}; // 0x249 (0x20)
        uint8 padding_21 : 1{}; // 0x249 (0x40)
        uint8 padding_22 : 1{}; // 0x249 (0x80)
        TEnumAsByte<ETranslucencyLightingMode> TranslucencyLightingMode{}; // 0x24A
        uint8 padding_23[0x1]{}; // 0x24B
        int32 NumCustomizedUVs{}; // 0x24C
        float TranslucencyDirectionalLightingIntensity{}; // 0x250
        float TranslucentShadowDensityScale{}; // 0x254
        float TranslucentSelfShadowDensityScale{}; // 0x258
        float TranslucentSelfShadowSecondDensityScale{}; // 0x25C
        float TranslucentSelfShadowSecondOpacity{}; // 0x260
        float TranslucentBackscatteringExponent{}; // 0x264
        FLinearColor TranslucentMultipleScatteringExtinction{}; // 0x268
        float TranslucentShadowStartOffset{}; // 0x278
        uint8 bDisableDepthTest : 1{}; // 0x27C (0x1)
        uint8 bWriteOnlyAlpha : 1{}; // 0x27C (0x2)
        uint8 bGenerateSphericalParticleNormals : 1{}; // 0x27C (0x4)
        uint8 bTangentSpaceNormal : 1{}; // 0x27C (0x8)
        uint8 bUseEmissiveForDynamicAreaLighting : 1{}; // 0x27C (0x10)
        uint8 bBlockGI : 1{}; // 0x27C (0x20)
        uint8 bUsedAsSpecialEngineMaterial : 1{}; // 0x27C (0x40)
        uint8 bUsedWithSkeletalMesh : 1{}; // 0x27C (0x80)
        uint8 bUsedWithEditorCompositing : 1{}; // 0x27D (0x1)
        uint8 bUsedWithParticleSprites : 1{}; // 0x27D (0x2)
        uint8 bUsedWithBeamTrails : 1{}; // 0x27D (0x4)
        uint8 bUsedWithMeshParticles : 1{}; // 0x27D (0x8)
        uint8 bUsedWithNiagaraSprites : 1{}; // 0x27D (0x10)
        uint8 bUsedWithNiagaraRibbons : 1{}; // 0x27D (0x20)
        uint8 bUsedWithNiagaraMeshParticles : 1{}; // 0x27D (0x40)
        uint8 bUsedWithGeometryCache : 1{}; // 0x27D (0x80)
        uint8 bUsedWithStaticLighting : 1{}; // 0x27E (0x1)
        uint8 bUsedWithMorphTargets : 1{}; // 0x27E (0x2)
        uint8 bUsedWithSplineMeshes : 1{}; // 0x27E (0x4)
        uint8 bUsedWithInstancedStaticMeshes : 1{}; // 0x27E (0x8)
        uint8 bUsedWithGeometryCollections : 1{}; // 0x27E (0x10)
        uint8 bUsesDistortion : 1{}; // 0x27E (0x20)
        uint8 padding_24 : 1{}; // 0x27E (0x40)
        uint8 padding_25 : 1{}; // 0x27E (0x80)
        uint8 padding_26[0x1]{}; // 0x27F
        uint8 bwWritesMotionVector : 1{}; // 0x280 (0x1)
        uint8 padding_27 : 1{}; // 0x280 (0x2)
        uint8 padding_28 : 1{}; // 0x280 (0x4)
        uint8 padding_29 : 1{}; // 0x280 (0x8)
        uint8 padding_30 : 1{}; // 0x280 (0x10)
        uint8 padding_31 : 1{}; // 0x280 (0x20)
        uint8 padding_32 : 1{}; // 0x280 (0x40)
        uint8 padding_33 : 1{}; // 0x280 (0x80)
        uint8 padding_34[0x3]{}; // 0x281
        uint8 bUsedWithClothing : 1{}; // 0x284 (0x1)
        uint8 padding_35 : 1{}; // 0x284 (0x2)
        uint8 padding_36 : 1{}; // 0x284 (0x4)
        uint8 padding_37 : 1{}; // 0x284 (0x8)
        uint8 padding_38 : 1{}; // 0x284 (0x10)
        uint8 padding_39 : 1{}; // 0x284 (0x20)
        uint8 padding_40 : 1{}; // 0x284 (0x40)
        uint8 padding_41 : 1{}; // 0x284 (0x80)
        uint8 padding_42[0x3]{}; // 0x285
        uint8 bUsedWithWater : 1{}; // 0x288 (0x1)
        uint8 bUsedWithHairStrands : 1{}; // 0x288 (0x2)
        uint8 bUsedWithLidarPointCloud : 1{}; // 0x288 (0x4)
        uint8 bUsedWithVirtualHeightfieldMesh : 1{}; // 0x288 (0x8)
        uint8 padding_43 : 1{}; // 0x288 (0x10)
        uint8 padding_44 : 1{}; // 0x288 (0x20)
        uint8 padding_45 : 1{}; // 0x288 (0x40)
        uint8 padding_46 : 1{}; // 0x288 (0x80)
        uint8 padding_47[0x3]{}; // 0x289
        uint8 bUsedWithUI : 1{}; // 0x28C (0x1)
        uint8 bAutomaticallySetUsageInEditor : 1{}; // 0x28C (0x2)
        uint8 bFullyRough : 1{}; // 0x28C (0x4)
        uint8 bUseFullPrecision : 1{}; // 0x28C (0x8)
        uint8 bUseLightmapDirectionality : 1{}; // 0x28C (0x10)
        uint8 bUseAlphaToCoverage : 1{}; // 0x28C (0x20)
        uint8 padding_48 : 1{}; // 0x28C (0x40)
        uint8 padding_49 : 1{}; // 0x28C (0x80)
        uint8 padding_50[0x3]{}; // 0x28D
        uint8 bForwardRenderUsePreintegratedGFForSimpleIBL : 1{}; // 0x290 (0x1)
        uint8 padding_51 : 1{}; // 0x290 (0x2)
        uint8 padding_52 : 1{}; // 0x290 (0x4)
        uint8 padding_53 : 1{}; // 0x290 (0x8)
        uint8 padding_54 : 1{}; // 0x290 (0x10)
        uint8 padding_55 : 1{}; // 0x290 (0x20)
        uint8 padding_56 : 1{}; // 0x290 (0x40)
        uint8 padding_57 : 1{}; // 0x290 (0x80)
        uint8 padding_58[0x3]{}; // 0x291
        uint8 bUseHQForwardReflections : 1{}; // 0x294 (0x1)
        uint8 bForwardBlendsSkyLightCubemaps : 1{}; // 0x294 (0x2)
        uint8 bUsePlanarForwardReflections : 1{}; // 0x294 (0x4)
        uint8 bNormalCurvatureToRoughness : 1{}; // 0x294 (0x8)
        uint8 padding_59 : 1{}; // 0x294 (0x10)
        uint8 padding_60 : 1{}; // 0x294 (0x20)
        uint8 padding_61 : 1{}; // 0x294 (0x40)
        uint8 padding_62 : 1{}; // 0x294 (0x80)
        TEnumAsByte<EMaterialTessellationMode> D3D11TessellationMode{}; // 0x295
        uint8 bEnableCrackFreeDisplacement : 1{}; // 0x296 (0x1)
        uint8 bEnableAdaptiveTessellation : 1{}; // 0x296 (0x2)
        uint8 AllowTranslucentCustomDepthWrites : 1{}; // 0x296 (0x4)
        uint8 Wireframe : 1{}; // 0x296 (0x8)
        uint8 WriteDepthToTranslucentMaterial : 1{}; // 0x296 (0x10)
        uint8 padding_63 : 1{}; // 0x296 (0x20)
        uint8 padding_64 : 1{}; // 0x296 (0x40)
        uint8 padding_65 : 1{}; // 0x296 (0x80)
        TEnumAsByte<EMaterialShadingRate> ShadingRate{}; // 0x297
        uint8 bCanMaskedBeAssumedOpaque : 1{}; // 0x298 (0x1)
        uint8 bIsMasked : 1{}; // 0x298 (0x2)
        uint8 bIsPreviewMaterial : 1{}; // 0x298 (0x4)
        uint8 bIsFunctionPreviewMaterial : 1{}; // 0x298 (0x8)
        uint8 bUseMaterialAttributes : 1{}; // 0x298 (0x10)
        uint8 bCastRayTracedShadows : 1{}; // 0x298 (0x20)
        uint8 bUseTranslucencyVertexFog : 1{}; // 0x298 (0x40)
        uint8 bApplyCloudFogging : 1{}; // 0x298 (0x80)
        uint8 bIsSky : 1{}; // 0x299 (0x1)
        uint8 bComputeFogPerPixel : 1{}; // 0x299 (0x2)
        uint8 bOutputTranslucentVelocity : 1{}; // 0x299 (0x4)
        uint8 padding_66 : 1{}; // 0x299 (0x8)
        uint8 padding_67 : 1{}; // 0x299 (0x10)
        uint8 padding_68 : 1{}; // 0x299 (0x20)
        uint8 padding_69 : 1{}; // 0x299 (0x40)
        uint8 padding_70 : 1{}; // 0x299 (0x80)
        bool bAllowMotionVectorRendering{}; // 0x29A
        uint8 padding_71[0x1]{}; // 0x29B
        uint8 bDecalManualyApplyLifetime : 1{}; // 0x29C (0x1)
        uint8 bDecalCustomZFade : 1{}; // 0x29C (0x2)
        uint8 padding_72 : 1{}; // 0x29C (0x4)
        uint8 padding_73 : 1{}; // 0x29C (0x8)
        uint8 padding_74 : 1{}; // 0x29C (0x10)
        uint8 padding_75 : 1{}; // 0x29C (0x20)
        uint8 padding_76 : 1{}; // 0x29C (0x40)
        uint8 padding_77 : 1{}; // 0x29C (0x80)
        uint8 padding_78[0x3]{}; // 0x29D
        uint8 bAllowDevelopmentShaderCompile : 1{}; // 0x2A0 (0x1)
        uint8 bIsMaterialEditorStatsMaterial : 1{}; // 0x2A0 (0x2)
        uint8 padding_79 : 1{}; // 0x2A0 (0x4)
        uint8 padding_80 : 1{}; // 0x2A0 (0x8)
        uint8 padding_81 : 1{}; // 0x2A0 (0x10)
        uint8 padding_82 : 1{}; // 0x2A0 (0x20)
        uint8 padding_83 : 1{}; // 0x2A0 (0x40)
        uint8 padding_84 : 1{}; // 0x2A0 (0x80)
        TEnumAsByte<EBlendableLocation> BlendableLocation{}; // 0x2A1
        uint8 BlendableOutputAlpha : 1{}; // 0x2A2 (0x1)
        uint8 bEnableStencilTest : 1{}; // 0x2A2 (0x2)
        uint8 padding_85 : 1{}; // 0x2A2 (0x4)
        uint8 padding_86 : 1{}; // 0x2A2 (0x8)
        uint8 padding_87 : 1{}; // 0x2A2 (0x10)
        uint8 padding_88 : 1{}; // 0x2A2 (0x20)
        uint8 padding_89 : 1{}; // 0x2A2 (0x40)
        uint8 padding_90 : 1{}; // 0x2A2 (0x80)
        TEnumAsByte<EMaterialStencilCompare> StencilCompare{}; // 0x2A3
        uint8 StencilRefValue{}; // 0x2A4
        TEnumAsByte<ERefractionMode> RefractionMode{}; // 0x2A5
        uint8 padding_91[0x2]{}; // 0x2A6
        int32 BlendablePriority{}; // 0x2A8
        uint8 bIsBlendable : 1{}; // 0x2AC (0x1)
        uint8 padding_92 : 1{}; // 0x2AC (0x2)
        uint8 padding_93 : 1{}; // 0x2AC (0x4)
        uint8 padding_94 : 1{}; // 0x2AC (0x8)
        uint8 padding_95 : 1{}; // 0x2AC (0x10)
        uint8 padding_96 : 1{}; // 0x2AC (0x20)
        uint8 padding_97 : 1{}; // 0x2AC (0x40)
        uint8 padding_98 : 1{}; // 0x2AC (0x80)
        uint8 padding_99[0x3]{}; // 0x2AD
        uint32 UsageFlagWarnings{}; // 0x2B0
        float RefractionDepthBias{}; // 0x2B4
        FGuid StateId{}; // 0x2B8
        float MaxDisplacement{}; // 0x2C8
        uint8 padding_100[0x34]{}; // 0x2CC
        FMaterialCachedExpressionData CachedExpressionData{}; // 0x300

        // Functions.
    };


}
