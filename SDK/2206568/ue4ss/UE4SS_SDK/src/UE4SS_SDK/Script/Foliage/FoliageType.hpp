#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FloatInterval.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Int32Interval.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BodyInstance.hpp>
#include <UE4SS_SDK/Script/Engine/EComponentMobility.hpp>
#include <UE4SS_SDK/Script/Engine/EHasCustomNavigableGeometry.hpp>
#include <UE4SS_SDK/Script/Engine/ELightmapType.hpp>
#include <UE4SS_SDK/Script/Engine/ERendererStencilMask.hpp>
#include <UE4SS_SDK/Script/Engine/ERuntimeVirtualTextureMainPassType.hpp>
#include <UE4SS_SDK/Script/Engine/LightingChannels.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Foliage/EFoliageScaling.hpp>
#include <UE4SS_SDK/Script/Foliage/FoliageVertexColorChannelMask.hpp>
#include <UE4SS_SDK/Script/Foliage/FoliageVertexColorMask.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class URuntimeVirtualTexture;

    // Super Size: 0x28
    // Size: 0x3B8 (unaligned: 0x3B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UFoliageType : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FGuid UpdateGuid{}; // 0x28
        float Density{}; // 0x38
        float DensityAdjustmentFactor{}; // 0x3C
        float Radius{}; // 0x40
        bool bSingleInstanceModeOverrideRadius{}; // 0x44
        uint8 padding_1[0x3]{}; // 0x45
        float SingleInstanceModeRadius{}; // 0x48
        EFoliageScaling Scaling{}; // 0x4C
        uint8 padding_2[0x3]{}; // 0x4D
        FFloatInterval ScaleX{}; // 0x50
        FFloatInterval ScaleY{}; // 0x58
        FFloatInterval ScaleZ{}; // 0x60
        FFoliageVertexColorChannelMask VertexColorMaskByChannel[4]{}; // 0x68
        TEnumAsByte<FoliageVertexColorMask> VertexColorMask{}; // 0x98
        uint8 padding_3[0x3]{}; // 0x99
        float VertexColorMaskThreshold{}; // 0x9C
        uint8 VertexColorMaskInvert : 1{}; // 0xA0 (0x1)
        uint8 padding_4 : 1{}; // 0xA0 (0x2)
        uint8 padding_5 : 1{}; // 0xA0 (0x4)
        uint8 padding_6 : 1{}; // 0xA0 (0x8)
        uint8 padding_7 : 1{}; // 0xA0 (0x10)
        uint8 padding_8 : 1{}; // 0xA0 (0x20)
        uint8 padding_9 : 1{}; // 0xA0 (0x40)
        uint8 padding_10 : 1{}; // 0xA0 (0x80)
        uint8 padding_11[0x3]{}; // 0xA1
        FFloatInterval ZOffset{}; // 0xA4
        uint8 AlignToNormal : 1{}; // 0xAC (0x1)
        uint8 padding_12 : 1{}; // 0xAC (0x2)
        uint8 padding_13 : 1{}; // 0xAC (0x4)
        uint8 padding_14 : 1{}; // 0xAC (0x8)
        uint8 padding_15 : 1{}; // 0xAC (0x10)
        uint8 padding_16 : 1{}; // 0xAC (0x20)
        uint8 padding_17 : 1{}; // 0xAC (0x40)
        uint8 padding_18 : 1{}; // 0xAC (0x80)
        uint8 padding_19[0x3]{}; // 0xAD
        float AlignMaxAngle{}; // 0xB0
        uint8 RandomYaw : 1{}; // 0xB4 (0x1)
        uint8 padding_20 : 1{}; // 0xB4 (0x2)
        uint8 padding_21 : 1{}; // 0xB4 (0x4)
        uint8 padding_22 : 1{}; // 0xB4 (0x8)
        uint8 padding_23 : 1{}; // 0xB4 (0x10)
        uint8 padding_24 : 1{}; // 0xB4 (0x20)
        uint8 padding_25 : 1{}; // 0xB4 (0x40)
        uint8 padding_26 : 1{}; // 0xB4 (0x80)
        uint8 padding_27[0x3]{}; // 0xB5
        float RandomPitchAngle{}; // 0xB8
        FFloatInterval GroundSlopeAngle{}; // 0xBC
        FFloatInterval Height{}; // 0xC4
        uint8 padding_28[0x4]{}; // 0xCC
        TArray<FName> LandscapeLayers{}; // 0xD0
        float MinimumLayerWeight{}; // 0xE0
        uint8 padding_29[0x4]{}; // 0xE4
        TArray<FName> ExclusionLandscapeLayers{}; // 0xE8
        float MinimumExclusionLayerWeight{}; // 0xF8
        FName LandscapeLayer{}; // 0xFC
        uint8 CollisionWithWorld : 1{}; // 0x104 (0x1)
        uint8 padding_30 : 1{}; // 0x104 (0x2)
        uint8 padding_31 : 1{}; // 0x104 (0x4)
        uint8 padding_32 : 1{}; // 0x104 (0x8)
        uint8 padding_33 : 1{}; // 0x104 (0x10)
        uint8 padding_34 : 1{}; // 0x104 (0x20)
        uint8 padding_35 : 1{}; // 0x104 (0x40)
        uint8 padding_36 : 1{}; // 0x104 (0x80)
        uint8 padding_37[0x3]{}; // 0x105
        FVector CollisionScale{}; // 0x108
        FBoxSphereBounds MeshBounds{}; // 0x114
        FVector LowBoundOriginRadius{}; // 0x130
        TEnumAsByte<EComponentMobility::Type> Mobility{}; // 0x13C
        uint8 padding_38[0x3]{}; // 0x13D
        FInt32Interval CullDistance{}; // 0x140
        uint8 bEnableStaticLighting : 1{}; // 0x148 (0x1)
        uint8 CastShadow : 1{}; // 0x148 (0x2)
        uint8 bAffectDynamicIndirectLighting : 1{}; // 0x148 (0x4)
        uint8 bAffectDistanceFieldLighting : 1{}; // 0x148 (0x8)
        uint8 bCastDynamicShadow : 1{}; // 0x148 (0x10)
        uint8 bCastStaticShadow : 1{}; // 0x148 (0x20)
        uint8 bCastShadowAsTwoSided : 1{}; // 0x148 (0x40)
        uint8 bReceivesDecals : 1{}; // 0x148 (0x80)
        uint8 bReceivesWeatherDecals : 1{}; // 0x149 (0x1)
        uint8 padding_39 : 1{}; // 0x149 (0x2)
        uint8 padding_40 : 1{}; // 0x149 (0x4)
        uint8 padding_41 : 1{}; // 0x149 (0x8)
        uint8 padding_42 : 1{}; // 0x149 (0x10)
        uint8 padding_43 : 1{}; // 0x149 (0x20)
        uint8 padding_44 : 1{}; // 0x149 (0x40)
        uint8 padding_45 : 1{}; // 0x149 (0x80)
        uint8 padding_46[0x2]{}; // 0x14A
        uint8 ReceivesWeatherDecalsMask{}; // 0x14C
        uint8 padding_47[0x3]{}; // 0x14D
        uint8 bOverrideLightMapRes : 1{}; // 0x150 (0x1)
        uint8 padding_48 : 1{}; // 0x150 (0x2)
        uint8 padding_49 : 1{}; // 0x150 (0x4)
        uint8 padding_50 : 1{}; // 0x150 (0x8)
        uint8 padding_51 : 1{}; // 0x150 (0x10)
        uint8 padding_52 : 1{}; // 0x150 (0x20)
        uint8 padding_53 : 1{}; // 0x150 (0x40)
        uint8 padding_54 : 1{}; // 0x150 (0x80)
        uint8 padding_55[0x3]{}; // 0x151
        int32 OverriddenLightMapRes{}; // 0x154
        ELightmapType LightmapType{}; // 0x158
        uint8 padding_56[0x3]{}; // 0x159
        uint8 bUseAsOccluder : 1{}; // 0x15C (0x1)
        uint8 padding_57 : 1{}; // 0x15C (0x2)
        uint8 padding_58 : 1{}; // 0x15C (0x4)
        uint8 padding_59 : 1{}; // 0x15C (0x8)
        uint8 padding_60 : 1{}; // 0x15C (0x10)
        uint8 padding_61 : 1{}; // 0x15C (0x20)
        uint8 padding_62 : 1{}; // 0x15C (0x40)
        uint8 padding_63 : 1{}; // 0x15C (0x80)
        uint8 padding_64[0x3]{}; // 0x15D
        uint8 bVisibleInRayTracing : 1{}; // 0x160 (0x1)
        uint8 bEvaluateWorldPositionOffset : 1{}; // 0x160 (0x2)
        uint8 bGetEachLODForHISM : 1{}; // 0x160 (0x4)
        uint8 padding_65 : 1{}; // 0x160 (0x8)
        uint8 padding_66 : 1{}; // 0x160 (0x10)
        uint8 padding_67 : 1{}; // 0x160 (0x20)
        uint8 padding_68 : 1{}; // 0x160 (0x40)
        uint8 padding_69 : 1{}; // 0x160 (0x80)
        uint8 padding_70[0x7]{}; // 0x161
        FBodyInstance BodyInstance{}; // 0x168
        TEnumAsByte<EHasCustomNavigableGeometry::Type> CustomNavigableGeometry{}; // 0x2C0
        FLightingChannels LightingChannels{}; // 0x2C1
        uint8 padding_71[0x2]{}; // 0x2C2
        uint8 bRenderCustomDepth : 1{}; // 0x2C4 (0x1)
        uint8 padding_72 : 1{}; // 0x2C4 (0x2)
        uint8 padding_73 : 1{}; // 0x2C4 (0x4)
        uint8 padding_74 : 1{}; // 0x2C4 (0x8)
        uint8 padding_75 : 1{}; // 0x2C4 (0x10)
        uint8 padding_76 : 1{}; // 0x2C4 (0x20)
        uint8 padding_77 : 1{}; // 0x2C4 (0x40)
        uint8 padding_78 : 1{}; // 0x2C4 (0x80)
        uint8 padding_79[0x3]{}; // 0x2C5
        ERendererStencilMask CustomDepthStencilWriteMask{}; // 0x2C8
        uint8 padding_80[0x3]{}; // 0x2C9
        int32 CustomDepthStencilValue{}; // 0x2CC
        int32 TranslucencySortPriority{}; // 0x2D0
        float CollisionRadius{}; // 0x2D4
        float ShadeRadius{}; // 0x2D8
        int32 NumSteps{}; // 0x2DC
        float InitialSeedDensity{}; // 0x2E0
        float AverageSpreadDistance{}; // 0x2E4
        float SpreadVariance{}; // 0x2E8
        int32 SeedsPerStep{}; // 0x2EC
        int32 DistributionSeed{}; // 0x2F0
        float MaxInitialSeedOffset{}; // 0x2F4
        bool bCanGrowInShade{}; // 0x2F8
        bool bSpawnsInShade{}; // 0x2F9
        uint8 padding_81[0x2]{}; // 0x2FA
        float MaxInitialAge{}; // 0x2FC
        float MaxAge{}; // 0x300
        float OverlapPriority{}; // 0x304
        FFloatInterval ProceduralScale{}; // 0x308
        FRuntimeFloatCurve ScaleCurve{}; // 0x310
        int32 ChangeCount{}; // 0x398
        uint8 ReapplyDensity : 1{}; // 0x39C (0x1)
        uint8 ReapplyRadius : 1{}; // 0x39C (0x2)
        uint8 ReapplyAlignToNormal : 1{}; // 0x39C (0x4)
        uint8 ReapplyRandomYaw : 1{}; // 0x39C (0x8)
        uint8 ReapplyScaling : 1{}; // 0x39C (0x10)
        uint8 ReapplyScaleX : 1{}; // 0x39C (0x20)
        uint8 ReapplyScaleY : 1{}; // 0x39C (0x40)
        uint8 ReapplyScaleZ : 1{}; // 0x39C (0x80)
        uint8 ReapplyRandomPitchAngle : 1{}; // 0x39D (0x1)
        uint8 ReapplyGroundSlope : 1{}; // 0x39D (0x2)
        uint8 ReapplyHeight : 1{}; // 0x39D (0x4)
        uint8 ReapplyLandscapeLayers : 1{}; // 0x39D (0x8)
        uint8 ReapplyZOffset : 1{}; // 0x39D (0x10)
        uint8 ReapplyCollisionWithWorld : 1{}; // 0x39D (0x20)
        uint8 ReapplyVertexColorMask : 1{}; // 0x39D (0x40)
        uint8 bEnableDensityScaling : 1{}; // 0x39D (0x80)
        uint8 bEnableDiscardOnLoad : 1{}; // 0x39E (0x1)
        uint8 padding_82 : 1{}; // 0x39E (0x2)
        uint8 padding_83 : 1{}; // 0x39E (0x4)
        uint8 padding_84 : 1{}; // 0x39E (0x8)
        uint8 padding_85 : 1{}; // 0x39E (0x10)
        uint8 padding_86 : 1{}; // 0x39E (0x20)
        uint8 padding_87 : 1{}; // 0x39E (0x40)
        uint8 padding_88 : 1{}; // 0x39E (0x80)
        uint8 padding_89[0x1]{}; // 0x39F
        TArray<URuntimeVirtualTexture*> RuntimeVirtualTextures{}; // 0x3A0
        int32 VirtualTextureCullMips{}; // 0x3B0
        ERuntimeVirtualTextureMainPassType VirtualTextureRenderPassType{}; // 0x3B4
        uint8 padding_90[0x3]{}; // 0x3B5

        // Functions.
    };


}
