#ifndef UE4SS_SDK_HoudiniEngineRuntime_HPP
#define UE4SS_SDK_HoudiniEngineRuntime_HPP

#include "HoudiniEngineRuntime_enums.hpp"

struct FHoudiniToolDirectory
{
    FString Name;                                                                     // 0x0000 (size: 0x10)
    FDirectoryPath Path;                                                              // 0x0010 (size: 0x10)
    FString ContentDirID;                                                             // 0x0020 (size: 0x10)

}; // Size: 0x30

class AHoudiniAssetActor : public AActor
{
    class UHoudiniAssetComponent* HoudiniAssetComponent;                              // 0x0248 (size: 0x8)

}; // Size: 0x258

class UHoudiniAsset : public UObject
{
    FString AssetFileName;                                                            // 0x0028 (size: 0x10)
    class UThumbnailInfo* ThumbnailInfo;                                              // 0x0038 (size: 0x8)

}; // Size: 0x58

class UHoudiniAssetComponent : public UPrimitiveComponent
{
    uint8 bGeneratedDoubleSidedGeometry;                                              // 0x0488 (size: 0x1)
    class UPhysicalMaterial* GeneratedPhysMaterial;                                   // 0x0490 (size: 0x8)
    FBodyInstance DefaultBodyInstance;                                                // 0x0498 (size: 0x158)
    TEnumAsByte<ECollisionTraceFlag> GeneratedCollisionTraceFlag;                     // 0x05F0 (size: 0x1)
    int32 GeneratedLightMapResolution;                                                // 0x05F4 (size: 0x4)
    float GeneratedLpvBiasMultiplier;                                                 // 0x05F8 (size: 0x4)
    float GeneratedDistanceFieldResolutionScale;                                      // 0x05FC (size: 0x4)
    FWalkableSlopeOverride GeneratedWalkableSlopeOverride;                            // 0x0600 (size: 0x10)
    int32 GeneratedLightMapCoordinateIndex;                                           // 0x0610 (size: 0x4)
    uint8 bGeneratedUseMaximumStreamingTexelRatio;                                    // 0x0614 (size: 0x1)
    float GeneratedStreamingDistanceMultiplier;                                       // 0x0618 (size: 0x4)
    class UFoliageType_InstancedStaticMesh* GeneratedFoliageDefaultSettings;          // 0x0620 (size: 0x8)
    TArray<UAssetUserData*> GeneratedAssetUserData;                                   // 0x0628 (size: 0x10)
    FText BakeFolder;                                                                 // 0x0B00 (size: 0x18)
    FText TempCookFolder;                                                             // 0x0B18 (size: 0x18)

    void GetAssetId();
}; // Size: 0xC10

class UHoudiniAssetComponentMaterials : public UObject
{
}; // Size: 0xD0

class UHoudiniAssetInput : public UHoudiniAssetParameter
{
}; // Size: 0x220

class UHoudiniAssetInstanceInput : public UHoudiniAssetParameter
{
}; // Size: 0x180

class UHoudiniAssetInstanceInputField : public UObject
{
}; // Size: 0x1A0

class UHoudiniAssetParameter : public UObject
{
}; // Size: 0xA0

class UHoudiniAssetParameterButton : public UHoudiniAssetParameter
{
}; // Size: 0xA0

class UHoudiniAssetParameterChoice : public UHoudiniAssetParameter
{
}; // Size: 0xD8

class UHoudiniAssetParameterColor : public UHoudiniAssetParameter
{
}; // Size: 0xB0

class UHoudiniAssetParameterFile : public UHoudiniAssetParameter
{
}; // Size: 0xC8

class UHoudiniAssetParameterFloat : public UHoudiniAssetParameter
{
}; // Size: 0xD8

class UHoudiniAssetParameterFolder : public UHoudiniAssetParameter
{
}; // Size: 0xA0

class UHoudiniAssetParameterFolderList : public UHoudiniAssetParameter
{
}; // Size: 0xA0

class UHoudiniAssetParameterInt : public UHoudiniAssetParameter
{
}; // Size: 0xD0

class UHoudiniAssetParameterLabel : public UHoudiniAssetParameter
{
}; // Size: 0xA0

class UHoudiniAssetParameterMultiparm : public UHoudiniAssetParameter
{
}; // Size: 0xB0

class UHoudiniAssetParameterRamp : public UHoudiniAssetParameterMultiparm
{
}; // Size: 0xC8

class UHoudiniAssetParameterRampCurveColor : public UCurveLinearColor
{
}; // Size: 0x268

class UHoudiniAssetParameterRampCurveFloat : public UCurveFloat
{
}; // Size: 0xC0

class UHoudiniAssetParameterSeparator : public UHoudiniAssetParameter
{
}; // Size: 0xA0

class UHoudiniAssetParameterString : public UHoudiniAssetParameter
{
}; // Size: 0xB0

class UHoudiniAssetParameterToggle : public UHoudiniAssetParameter
{
}; // Size: 0xB0

class UHoudiniAttributeDataComponent : public UActorComponent
{
}; // Size: 0xE0

class UHoudiniEngineConvertBgeoCommandlet : public UCommandlet
{
}; // Size: 0x80

class UHoudiniEngineConvertBgeoDirCommandlet : public UCommandlet
{
}; // Size: 0x80

class UHoudiniHandleComponent : public USceneComponent
{
    EHoudiniHandleType HandleType;                                                    // 0x02C8 (size: 0x1)

}; // Size: 0x2D0

class UHoudiniInstancedActorComponent : public USceneComponent
{
    class UObject* InstancedAsset;                                                    // 0x0218 (size: 0x8)
    TArray<AActor*> Instances;                                                        // 0x0220 (size: 0x10)

}; // Size: 0x230

class UHoudiniMeshSplitInstancerComponent : public USceneComponent
{
    TArray<UStaticMeshComponent*> Instances;                                          // 0x0218 (size: 0x10)
    class UMaterialInterface* OverrideMaterial;                                       // 0x0228 (size: 0x8)
    class UStaticMesh* InstancedMesh;                                                 // 0x0230 (size: 0x8)

}; // Size: 0x240

class UHoudiniRuntimeSettings : public UObject
{
    TEnumAsByte<EHoudiniRuntimeSettingsSessionType> sessionType;                      // 0x0028 (size: 0x1)
    FString ServerHost;                                                               // 0x0030 (size: 0x10)
    int32 ServerPort;                                                                 // 0x0040 (size: 0x4)
    FString ServerPipeName;                                                           // 0x0048 (size: 0x10)
    bool bStartAutomaticServer;                                                       // 0x0058 (size: 0x1)
    float AutomaticServerTimeout;                                                     // 0x005C (size: 0x4)
    bool bShowMultiAssetDialog;                                                       // 0x0060 (size: 0x1)
    bool bPauseCookingOnStart;                                                        // 0x0061 (size: 0x1)
    bool bEnableCooking;                                                              // 0x0062 (size: 0x1)
    bool bUploadTransformsToHoudiniEngine;                                            // 0x0063 (size: 0x1)
    bool bTransformChangeTriggersCooks;                                               // 0x0064 (size: 0x1)
    bool bDisplaySlateCookingNotifications;                                           // 0x0065 (size: 0x1)
    bool bCookCurvesOnMouseRelease;                                                   // 0x0066 (size: 0x1)
    FText TemporaryCookFolder;                                                        // 0x0068 (size: 0x18)
    bool bTreatRampParametersAsMultiparms;                                            // 0x0080 (size: 0x1)
    FString CollisionGroupNamePrefix;                                                 // 0x0088 (size: 0x10)
    FString RenderedCollisionGroupNamePrefix;                                         // 0x0098 (size: 0x10)
    FString UCXCollisionGroupNamePrefix;                                              // 0x00A8 (size: 0x10)
    FString UCXRenderedCollisionGroupNamePrefix;                                      // 0x00B8 (size: 0x10)
    FString SimpleCollisionGroupNamePrefix;                                           // 0x00C8 (size: 0x10)
    FString SimpleRenderedCollisionGroupNamePrefix;                                   // 0x00D8 (size: 0x10)
    FString MarshallingAttributeMaterial;                                             // 0x00E8 (size: 0x10)
    FString MarshallingAttributeMaterialHole;                                         // 0x00F8 (size: 0x10)
    FString MarshallingAttributeInstanceOverride;                                     // 0x0108 (size: 0x10)
    FString MarshallingAttributeFaceSmoothingMask;                                    // 0x0118 (size: 0x10)
    FString MarshallingAttributeLightmapResolution;                                   // 0x0128 (size: 0x10)
    FString MarshallingAttributeGeneratedMeshName;                                    // 0x0138 (size: 0x10)
    FString MarshallingAttributeInputMeshName;                                        // 0x0148 (size: 0x10)
    FString MarshallingAttributeInputSourceFile;                                      // 0x0158 (size: 0x10)
    float MarshallingSplineResolution;                                                // 0x0168 (size: 0x4)
    bool MarshallingLandscapesUseDefaultUnrealScaling;                                // 0x016C (size: 0x1)
    bool MarshallingLandscapesUseFullResolution;                                      // 0x016D (size: 0x1)
    bool MarshallingLandscapesForceMinMaxValues;                                      // 0x016E (size: 0x1)
    float MarshallingLandscapesForcedMinValue;                                        // 0x0170 (size: 0x4)
    float MarshallingLandscapesForcedMaxValue;                                        // 0x0174 (size: 0x4)
    float GeneratedGeometryScaleFactor;                                               // 0x0178 (size: 0x4)
    float TransformScaleFactor;                                                       // 0x017C (size: 0x4)
    TEnumAsByte<EHoudiniRuntimeSettingsAxisImport> ImportAxis;                        // 0x0180 (size: 0x1)
    uint8 bDoubleSidedGeometry;                                                       // 0x0184 (size: 0x1)
    class UPhysicalMaterial* PhysMaterial;                                            // 0x0188 (size: 0x8)
    FBodyInstance DefaultBodyInstance;                                                // 0x0190 (size: 0x158)
    TEnumAsByte<ECollisionTraceFlag> CollisionTraceFlag;                              // 0x02E8 (size: 0x1)
    int32 LightMapResolution;                                                         // 0x02EC (size: 0x4)
    float LpvBiasMultiplier;                                                          // 0x02F0 (size: 0x4)
    float GeneratedDistanceFieldResolutionScale;                                      // 0x02F4 (size: 0x4)
    FWalkableSlopeOverride WalkableSlopeOverride;                                     // 0x02F8 (size: 0x10)
    int32 LightMapCoordinateIndex;                                                    // 0x0308 (size: 0x4)
    uint8 bUseMaximumStreamingTexelRatio;                                             // 0x030C (size: 0x1)
    float StreamingDistanceMultiplier;                                                // 0x0310 (size: 0x4)
    class UFoliageType_InstancedStaticMesh* FoliageDefaultSettings;                   // 0x0318 (size: 0x8)
    TArray<UAssetUserData*> AssetUserData;                                            // 0x0320 (size: 0x10)
    bool bUseFullPrecisionUVs;                                                        // 0x0330 (size: 0x1)
    int32 SrcLightmapIndex;                                                           // 0x0334 (size: 0x4)
    int32 DstLightmapIndex;                                                           // 0x0338 (size: 0x4)
    int32 MinLightmapResolution;                                                      // 0x033C (size: 0x4)
    bool bRemoveDegenerates;                                                          // 0x0340 (size: 0x1)
    TEnumAsByte<EHoudiniRuntimeSettingsRecomputeFlag> GenerateLightmapUVsFlag;        // 0x0341 (size: 0x1)
    TEnumAsByte<EHoudiniRuntimeSettingsRecomputeFlag> RecomputeNormalsFlag;           // 0x0342 (size: 0x1)
    TEnumAsByte<EHoudiniRuntimeSettingsRecomputeFlag> RecomputeTangentsFlag;          // 0x0343 (size: 0x1)
    bool bUseMikkTSpace;                                                              // 0x0344 (size: 0x1)
    bool bBuildAdjacencyBuffer;                                                       // 0x0345 (size: 0x1)
    bool bUseCustomHoudiniLocation;                                                   // 0x0346 (size: 0x1)
    FDirectoryPath CustomHoudiniLocation;                                             // 0x0348 (size: 0x10)
    bool bHidePlacementModeHoudiniTools;                                              // 0x0358 (size: 0x1)
    TArray<FHoudiniToolDirectory> CustomHoudiniToolsLocation;                         // 0x0360 (size: 0x10)
    int32 CookingThreadStackSize;                                                     // 0x0370 (size: 0x4)
    FString HoudiniEnvironmentFiles;                                                  // 0x0378 (size: 0x10)
    FString OtlSearchPath;                                                            // 0x0388 (size: 0x10)
    FString DsoSearchPath;                                                            // 0x0398 (size: 0x10)
    FString ImageDsoSearchPath;                                                       // 0x03A8 (size: 0x10)
    FString AudioDsoSearchPath;                                                       // 0x03B8 (size: 0x10)

}; // Size: 0x3C8

class UHoudiniSplineComponent : public USceneComponent
{
}; // Size: 0x320

class UTestHoudiniParameterBuilder : public UObject
{
}; // Size: 0xC8

#endif
