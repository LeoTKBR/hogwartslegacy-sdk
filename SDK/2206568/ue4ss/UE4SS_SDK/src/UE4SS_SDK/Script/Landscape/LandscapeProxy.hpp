#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/BodyInstance.hpp>
#include <UE4SS_SDK/Script/Engine/ENavDataGatheringMode.hpp>
#include <UE4SS_SDK/Script/Engine/ERendererStencilMask.hpp>
#include <UE4SS_SDK/Script/Engine/ERuntimeVirtualTextureMainPassType.hpp>
#include <UE4SS_SDK/Script/Engine/LightingChannels.hpp>
#include <UE4SS_SDK/Script/Engine/LightmassPrimitiveSettings.hpp>
#include <UE4SS_SDK/Script/Landscape/ELandscapeLODFalloff.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeProxyMaterialOverride.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UHierarchicalInstancedStaticMeshComponent;
    class ULandscapeComponent;
    class ULandscapeHeightfieldCollisionComponent;
    class ULandscapeLayerInfoObject;
    class ULandscapeSplinesComponent;
    class ULandscapeWeightmapUsage;
    class UMaterialInterface;
    class UPhysicalMaterial;
    class URuntimeVirtualTexture;
    class USplineComponent;
    class UTexture2D;
    class UTexture;
    class UTextureRenderTarget2D;

    // Super Size: 0x248
    // Size: 0x5C0 (unaligned: 0x5C0, alignment: 0x8)
    class RC_UE4SS_SDK_API ALandscapeProxy : public WSDK::AActor
    {
    public:
        // Properties.
        ULandscapeSplinesComponent* SplineComponent{}; // 0x248
        FGuid LandscapeGuid{}; // 0x250
        FIntPoint LandscapeSectionOffset{}; // 0x260
        int32 MaxLODLevel{}; // 0x268
        float LODDistanceFactor{}; // 0x26C
        TEnumAsByte<ELandscapeLODFalloff::Type> LODFalloff{}; // 0x270
        uint8 padding_1[0x3]{}; // 0x271
        float ComponentScreenSizeToUseSubSections{}; // 0x274
        float LOD0ScreenSize{}; // 0x278
        float LOD0DistributionSetting{}; // 0x27C
        float LODDistributionSetting{}; // 0x280
        float TessellationComponentScreenSize{}; // 0x284
        bool UseTessellationComponentScreenSizeFalloff{}; // 0x288
        uint8 padding_2[0x3]{}; // 0x289
        float TessellationComponentScreenSizeFalloff{}; // 0x28C
        int32 OccluderGeometryLOD{}; // 0x290
        int32 StaticLightingLOD{}; // 0x294
        UPhysicalMaterial* DefaultPhysMaterial{}; // 0x298
        float StreamingDistanceMultiplier{}; // 0x2A0
        uint8 padding_3[0x4]{}; // 0x2A4
        UMaterialInterface* LandscapeMaterial{}; // 0x2A8
        uint8 padding_4[0x20]{}; // 0x2B0
        UMaterialInterface* LandscapeHoleMaterial{}; // 0x2D0
        TArray<FLandscapeProxyMaterialOverride> LandscapeMaterialsOverride{}; // 0x2D8
        bool bMeshHoles{}; // 0x2E8
        uint8 MeshHolesMaxLod{}; // 0x2E9
        uint8 padding_5[0x6]{}; // 0x2EA
        TArray<URuntimeVirtualTexture*> RuntimeVirtualTextures{}; // 0x2F0
        int32 VirtualTextureNumLods{}; // 0x300
        int32 VirtualTextureLodBias{}; // 0x304
        ERuntimeVirtualTextureMainPassType VirtualTextureRenderPassType{}; // 0x308
        uint8 padding_6[0x3]{}; // 0x309
        float NegativeZBoundsExtension{}; // 0x30C
        float PositiveZBoundsExtension{}; // 0x310
        uint8 padding_7[0x4]{}; // 0x314
        TArray<ULandscapeComponent*> LandscapeComponents{}; // 0x318
        TArray<ULandscapeHeightfieldCollisionComponent*> CollisionComponents{}; // 0x328
        TArray<UHierarchicalInstancedStaticMeshComponent*> FoliageComponents{}; // 0x338
        uint8 padding_8[0x64]{}; // 0x348
        bool bHasLandscapeGrass{}; // 0x3AC
        uint8 padding_9[0x3]{}; // 0x3AD
        float StaticLightingResolution{}; // 0x3B0
        uint8 CastShadow : 1{}; // 0x3B4 (0x1)
        uint8 bCastDynamicShadow : 1{}; // 0x3B4 (0x2)
        uint8 bCastStaticShadow : 1{}; // 0x3B4 (0x4)
        uint8 padding_10 : 1{}; // 0x3B4 (0x8)
        uint8 padding_11 : 1{}; // 0x3B4 (0x10)
        uint8 padding_12 : 1{}; // 0x3B4 (0x20)
        uint8 padding_13 : 1{}; // 0x3B4 (0x40)
        uint8 padding_14 : 1{}; // 0x3B4 (0x80)
        uint8 padding_15[0x3]{}; // 0x3B5
        uint8 bCastFarShadow : 1{}; // 0x3B8 (0x1)
        uint8 padding_16 : 1{}; // 0x3B8 (0x2)
        uint8 padding_17 : 1{}; // 0x3B8 (0x4)
        uint8 padding_18 : 1{}; // 0x3B8 (0x8)
        uint8 padding_19 : 1{}; // 0x3B8 (0x10)
        uint8 padding_20 : 1{}; // 0x3B8 (0x20)
        uint8 padding_21 : 1{}; // 0x3B8 (0x40)
        uint8 padding_22 : 1{}; // 0x3B8 (0x80)
        uint8 padding_23[0x3]{}; // 0x3B9
        uint8 bCastHiddenShadow : 1{}; // 0x3BC (0x1)
        uint8 padding_24 : 1{}; // 0x3BC (0x2)
        uint8 padding_25 : 1{}; // 0x3BC (0x4)
        uint8 padding_26 : 1{}; // 0x3BC (0x8)
        uint8 padding_27 : 1{}; // 0x3BC (0x10)
        uint8 padding_28 : 1{}; // 0x3BC (0x20)
        uint8 padding_29 : 1{}; // 0x3BC (0x40)
        uint8 padding_30 : 1{}; // 0x3BC (0x80)
        uint8 padding_31[0x3]{}; // 0x3BD
        uint8 bCastShadowAsTwoSided : 1{}; // 0x3C0 (0x1)
        uint8 padding_32 : 1{}; // 0x3C0 (0x2)
        uint8 padding_33 : 1{}; // 0x3C0 (0x4)
        uint8 padding_34 : 1{}; // 0x3C0 (0x8)
        uint8 padding_35 : 1{}; // 0x3C0 (0x10)
        uint8 padding_36 : 1{}; // 0x3C0 (0x20)
        uint8 padding_37 : 1{}; // 0x3C0 (0x40)
        uint8 padding_38 : 1{}; // 0x3C0 (0x80)
        uint8 padding_39[0x3]{}; // 0x3C1
        uint8 bAffectDistanceFieldLighting : 1{}; // 0x3C4 (0x1)
        uint8 padding_40 : 1{}; // 0x3C4 (0x2)
        uint8 padding_41 : 1{}; // 0x3C4 (0x4)
        uint8 padding_42 : 1{}; // 0x3C4 (0x8)
        uint8 padding_43 : 1{}; // 0x3C4 (0x10)
        uint8 padding_44 : 1{}; // 0x3C4 (0x20)
        uint8 padding_45 : 1{}; // 0x3C4 (0x40)
        uint8 padding_46 : 1{}; // 0x3C4 (0x80)
        FLightingChannels LightingChannels{}; // 0x3C5
        uint8 padding_47[0x2]{}; // 0x3C6
        uint8 bUseMaterialPositionOffsetInStaticLighting : 1{}; // 0x3C8 (0x1)
        uint8 bRenderCustomDepth : 1{}; // 0x3C8 (0x2)
        uint8 padding_48 : 1{}; // 0x3C8 (0x4)
        uint8 padding_49 : 1{}; // 0x3C8 (0x8)
        uint8 padding_50 : 1{}; // 0x3C8 (0x10)
        uint8 padding_51 : 1{}; // 0x3C8 (0x20)
        uint8 padding_52 : 1{}; // 0x3C8 (0x40)
        uint8 padding_53 : 1{}; // 0x3C8 (0x80)
        uint8 padding_54[0x3]{}; // 0x3C9
        ERendererStencilMask CustomDepthStencilWriteMask{}; // 0x3CC
        uint8 padding_55[0x3]{}; // 0x3CD
        int32 CustomDepthStencilValue{}; // 0x3D0
        float LDMaxDrawDistance{}; // 0x3D4
        FLightmassPrimitiveSettings LightmassSettings{}; // 0x3D8
        int32 CollisionMipLevel{}; // 0x3F0
        int32 SimpleCollisionMipLevel{}; // 0x3F4
        float CollisionThickness{}; // 0x3F8
        uint8 padding_56[0x4]{}; // 0x3FC
        FBodyInstance BodyInstance{}; // 0x400
        uint8 bGenerateOverlapEvents : 1{}; // 0x558 (0x1)
        uint8 bBakeMaterialPositionOffsetIntoCollision : 1{}; // 0x558 (0x2)
        uint8 padding_57 : 1{}; // 0x558 (0x4)
        uint8 padding_58 : 1{}; // 0x558 (0x8)
        uint8 padding_59 : 1{}; // 0x558 (0x10)
        uint8 padding_60 : 1{}; // 0x558 (0x20)
        uint8 padding_61 : 1{}; // 0x558 (0x40)
        uint8 padding_62 : 1{}; // 0x558 (0x80)
        uint8 padding_63[0x3]{}; // 0x559
        int32 ComponentSizeQuads{}; // 0x55C
        int32 SubsectionSizeQuads{}; // 0x560
        int32 NumSubsections{}; // 0x564
        uint8 bUsedForNavigation : 1{}; // 0x568 (0x1)
        uint8 bFillCollisionUnderLandscapeForNavmesh : 1{}; // 0x568 (0x2)
        uint8 padding_64 : 1{}; // 0x568 (0x4)
        uint8 padding_65 : 1{}; // 0x568 (0x8)
        uint8 padding_66 : 1{}; // 0x568 (0x10)
        uint8 padding_67 : 1{}; // 0x568 (0x20)
        uint8 padding_68 : 1{}; // 0x568 (0x40)
        uint8 padding_69 : 1{}; // 0x568 (0x80)
        uint8 padding_70[0x3]{}; // 0x569
        bool bUseDynamicMaterialInstance{}; // 0x56C
        ENavDataGatheringMode NavigationGeometryGatheringMode{}; // 0x56D
        bool bUseLandscapeForCullingInvisibleHLODVertices{}; // 0x56E
        bool bHasLayersContent{}; // 0x56F
        TMap<UTexture2D*, ULandscapeWeightmapUsage*> WeightmapUsageMap{}; // 0x570

        // Functions.
        void SetLandscapeMaterialVectorParameterValue(FName ParameterName, FLinearColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeProxy:SetLandscapeMaterialVectorParameterValue", 24)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.b, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.A, 0x8, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetLandscapeMaterialTextureParameterValue(FName ParameterName, UTexture* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeProxy:SetLandscapeMaterialTextureParameterValue", 16)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, UTexture*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetLandscapeMaterialScalarParameterValue(FName ParameterName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeProxy:SetLandscapeMaterialScalarParameterValue", 12)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_CALL_FUNCTION()
        }
        bool LandscapeExportHeightmapToRenderTarget(UTextureRenderTarget2D* InRenderTarget, bool InExportHeightIntoRGChannel, bool InExportLandscapeProxies)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeProxy:LandscapeExportHeightmapToRenderTarget", 11)
            UE_COPY_PROPERTY_CUSTOM(InRenderTarget, UTextureRenderTarget2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InExportHeightIntoRGChannel, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InExportLandscapeProxies, bool, 0x9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xA)
        }
        void EditorSetLandscapeMaterial(UMaterialInterface* NewLandscapeMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeProxy:EditorSetLandscapeMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(NewLandscapeMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EditorApplySpline(USplineComponent* InSplineComponent, float StartWidth, float EndWidth, float StartSideFalloff, float EndSideFalloff, float StartRoll, float EndRoll, int32 NumSubdivisions, bool bRaiseHeights, bool bLowerHeights, ULandscapeLayerInfoObject* PaintLayer, FName EditLayerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeProxy:EditorApplySpline", 56)
            UE_COPY_PROPERTY_CUSTOM(InSplineComponent, USplineComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartWidth, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EndWidth, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(StartSideFalloff, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(EndSideFalloff, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(StartRoll, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(EndRoll, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(NumSubdivisions, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bRaiseHeights, bool, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bLowerHeights, bool, 0x25)
            UE_COPY_PROPERTY_CUSTOM(PaintLayer, ULandscapeLayerInfoObject*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(EditLayerName, FName, 0x30)
            UE_CALL_FUNCTION()
        }
        void ChangeUseTessellationComponentScreenSizeFalloff(bool InComponentScreenSizeToUseSubSections)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeProxy:ChangeUseTessellationComponentScreenSizeFalloff", 1)
            UE_COPY_PROPERTY_CUSTOM(InComponentScreenSizeToUseSubSections, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ChangeTessellationComponentScreenSizeFalloff(float InUseTessellationComponentScreenSizeFalloff)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeProxy:ChangeTessellationComponentScreenSizeFalloff", 4)
            UE_COPY_PROPERTY_CUSTOM(InUseTessellationComponentScreenSizeFalloff, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ChangeTessellationComponentScreenSize(float InTessellationComponentScreenSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeProxy:ChangeTessellationComponentScreenSize", 4)
            UE_COPY_PROPERTY_CUSTOM(InTessellationComponentScreenSize, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ChangeLODDistanceFactor(float InLODDistanceFactor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeProxy:ChangeLODDistanceFactor", 4)
            UE_COPY_PROPERTY_CUSTOM(InLODDistanceFactor, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ChangeComponentScreenSizeToUseSubSections(float InComponentScreenSizeToUseSubSections)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeProxy:ChangeComponentScreenSizeToUseSubSections", 4)
            UE_COPY_PROPERTY_CUSTOM(InComponentScreenSizeToUseSubSections, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
