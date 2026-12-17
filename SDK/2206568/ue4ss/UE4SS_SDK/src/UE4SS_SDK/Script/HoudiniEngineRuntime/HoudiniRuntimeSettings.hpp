#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/BodyInstance.hpp>
#include <UE4SS_SDK/Script/Engine/DirectoryPath.hpp>
#include <UE4SS_SDK/Script/Engine/WalkableSlopeOverride.hpp>
#include <UE4SS_SDK/Script/HoudiniEngineRuntime/EHoudiniRuntimeSettingsAxisImport.hpp>
#include <UE4SS_SDK/Script/HoudiniEngineRuntime/EHoudiniRuntimeSettingsRecomputeFlag.hpp>
#include <UE4SS_SDK/Script/HoudiniEngineRuntime/EHoudiniRuntimeSettingsSessionType.hpp>
#include <UE4SS_SDK/Script/HoudiniEngineRuntime/HoudiniToolDirectory.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/ECollisionTraceFlag.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAssetUserData;
    class UFoliageType_InstancedStaticMesh;
    class UPhysicalMaterial;

    // Super Size: 0x28
    // Size: 0x3C8 (unaligned: 0x3C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UHoudiniRuntimeSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TEnumAsByte<EHoudiniRuntimeSettingsSessionType> sessionType{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FString ServerHost{}; // 0x30
        int32 ServerPort{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x44
        FString ServerPipeName{}; // 0x48
        bool bStartAutomaticServer{}; // 0x58
        uint8 padding_3[0x3]{}; // 0x59
        float AutomaticServerTimeout{}; // 0x5C
        bool bShowMultiAssetDialog{}; // 0x60
        bool bPauseCookingOnStart{}; // 0x61
        bool bEnableCooking{}; // 0x62
        bool bUploadTransformsToHoudiniEngine{}; // 0x63
        bool bTransformChangeTriggersCooks{}; // 0x64
        bool bDisplaySlateCookingNotifications{}; // 0x65
        bool bCookCurvesOnMouseRelease{}; // 0x66
        uint8 padding_4[0x1]{}; // 0x67
        FText TemporaryCookFolder{}; // 0x68
        bool bTreatRampParametersAsMultiparms{}; // 0x80
        uint8 padding_5[0x7]{}; // 0x81
        FString CollisionGroupNamePrefix{}; // 0x88
        FString RenderedCollisionGroupNamePrefix{}; // 0x98
        FString UCXCollisionGroupNamePrefix{}; // 0xA8
        FString UCXRenderedCollisionGroupNamePrefix{}; // 0xB8
        FString SimpleCollisionGroupNamePrefix{}; // 0xC8
        FString SimpleRenderedCollisionGroupNamePrefix{}; // 0xD8
        FString MarshallingAttributeMaterial{}; // 0xE8
        FString MarshallingAttributeMaterialHole{}; // 0xF8
        FString MarshallingAttributeInstanceOverride{}; // 0x108
        FString MarshallingAttributeFaceSmoothingMask{}; // 0x118
        FString MarshallingAttributeLightmapResolution{}; // 0x128
        FString MarshallingAttributeGeneratedMeshName{}; // 0x138
        FString MarshallingAttributeInputMeshName{}; // 0x148
        FString MarshallingAttributeInputSourceFile{}; // 0x158
        float MarshallingSplineResolution{}; // 0x168
        bool MarshallingLandscapesUseDefaultUnrealScaling{}; // 0x16C
        bool MarshallingLandscapesUseFullResolution{}; // 0x16D
        bool MarshallingLandscapesForceMinMaxValues{}; // 0x16E
        uint8 padding_6[0x1]{}; // 0x16F
        float MarshallingLandscapesForcedMinValue{}; // 0x170
        float MarshallingLandscapesForcedMaxValue{}; // 0x174
        float GeneratedGeometryScaleFactor{}; // 0x178
        float TransformScaleFactor{}; // 0x17C
        TEnumAsByte<EHoudiniRuntimeSettingsAxisImport> ImportAxis{}; // 0x180
        uint8 padding_7[0x3]{}; // 0x181
        uint8 bDoubleSidedGeometry : 1{}; // 0x184 (0x1)
        uint8 padding_8 : 1{}; // 0x184 (0x2)
        uint8 padding_9 : 1{}; // 0x184 (0x4)
        uint8 padding_10 : 1{}; // 0x184 (0x8)
        uint8 padding_11 : 1{}; // 0x184 (0x10)
        uint8 padding_12 : 1{}; // 0x184 (0x20)
        uint8 padding_13 : 1{}; // 0x184 (0x40)
        uint8 padding_14 : 1{}; // 0x184 (0x80)
        uint8 padding_15[0x3]{}; // 0x185
        UPhysicalMaterial* PhysMaterial{}; // 0x188
        FBodyInstance DefaultBodyInstance{}; // 0x190
        TEnumAsByte<ECollisionTraceFlag> CollisionTraceFlag{}; // 0x2E8
        uint8 padding_16[0x3]{}; // 0x2E9
        int32 LightMapResolution{}; // 0x2EC
        float LpvBiasMultiplier{}; // 0x2F0
        float GeneratedDistanceFieldResolutionScale{}; // 0x2F4
        FWalkableSlopeOverride WalkableSlopeOverride{}; // 0x2F8
        int32 LightMapCoordinateIndex{}; // 0x308
        uint8 bUseMaximumStreamingTexelRatio : 1{}; // 0x30C (0x1)
        uint8 padding_17 : 1{}; // 0x30C (0x2)
        uint8 padding_18 : 1{}; // 0x30C (0x4)
        uint8 padding_19 : 1{}; // 0x30C (0x8)
        uint8 padding_20 : 1{}; // 0x30C (0x10)
        uint8 padding_21 : 1{}; // 0x30C (0x20)
        uint8 padding_22 : 1{}; // 0x30C (0x40)
        uint8 padding_23 : 1{}; // 0x30C (0x80)
        uint8 padding_24[0x3]{}; // 0x30D
        float StreamingDistanceMultiplier{}; // 0x310
        uint8 padding_25[0x4]{}; // 0x314
        UFoliageType_InstancedStaticMesh* FoliageDefaultSettings{}; // 0x318
        TArray<UAssetUserData*> AssetUserData{}; // 0x320
        bool bUseFullPrecisionUVs{}; // 0x330
        uint8 padding_26[0x3]{}; // 0x331
        int32 SrcLightmapIndex{}; // 0x334
        int32 DstLightmapIndex{}; // 0x338
        int32 MinLightmapResolution{}; // 0x33C
        bool bRemoveDegenerates{}; // 0x340
        TEnumAsByte<EHoudiniRuntimeSettingsRecomputeFlag> GenerateLightmapUVsFlag{}; // 0x341
        TEnumAsByte<EHoudiniRuntimeSettingsRecomputeFlag> RecomputeNormalsFlag{}; // 0x342
        TEnumAsByte<EHoudiniRuntimeSettingsRecomputeFlag> RecomputeTangentsFlag{}; // 0x343
        bool bUseMikkTSpace{}; // 0x344
        bool bBuildAdjacencyBuffer{}; // 0x345
        bool bUseCustomHoudiniLocation{}; // 0x346
        uint8 padding_27[0x1]{}; // 0x347
        FDirectoryPath CustomHoudiniLocation{}; // 0x348
        bool bHidePlacementModeHoudiniTools{}; // 0x358
        uint8 padding_28[0x7]{}; // 0x359
        TArray<FHoudiniToolDirectory> CustomHoudiniToolsLocation{}; // 0x360
        int32 CookingThreadStackSize{}; // 0x370
        uint8 padding_29[0x4]{}; // 0x374
        FString HoudiniEnvironmentFiles{}; // 0x378
        FString OtlSearchPath{}; // 0x388
        FString DsoSearchPath{}; // 0x398
        FString ImageDsoSearchPath{}; // 0x3A8
        FString AudioDsoSearchPath{}; // 0x3B8

        // Functions.
    };


}
