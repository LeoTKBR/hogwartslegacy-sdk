#ifndef UE4SS_SDK_NiagaraStarField_HPP
#define UE4SS_SDK_NiagaraStarField_HPP

#include "NiagaraStarField_enums.hpp"

struct FPixelStarRenderingParameters
{
    float LinearBrightnessMin;                                                        // 0x0000 (size: 0x4)
    float LinearBrightnessMax;                                                        // 0x0004 (size: 0x4)
    float LinearBrightnessPower;                                                      // 0x0008 (size: 0x4)
    float MagnitudeBrightnessMin;                                                     // 0x000C (size: 0x4)
    float MagnitudeBrightnessMax;                                                     // 0x0010 (size: 0x4)
    bool bLinearBrightness;                                                           // 0x0014 (size: 0x1)

}; // Size: 0x18

struct FStar
{
    FVector Direction;                                                                // 0x0000 (size: 0xC)
    FVector Color;                                                                    // 0x000C (size: 0xC)
    float LinearMagnitude;                                                            // 0x0018 (size: 0x4)
    float MagnitudeBrightness;                                                        // 0x001C (size: 0x4)
    uint8 ConstellationID;                                                            // 0x0020 (size: 0x1)
    uint8 ExtraID;                                                                    // 0x0021 (size: 0x1)

}; // Size: 0x24

struct FStarCatalogConstellationLimits
{
    FStarCatalogConstellationStars LimitConstellationStars;                           // 0x0000 (size: 0x50)
    int32 DefaultLimitConstellationStars;                                             // 0x0050 (size: 0x4)
    float ConstellationNameMagnitudeCutoff;                                           // 0x0054 (size: 0x4)
    bool bUseConstellationStarsLimit;                                                 // 0x0058 (size: 0x1)
    bool bUseDefaultConstellationStarsLimit;                                          // 0x0059 (size: 0x1)
    bool bUseConstellationNameMagnitudeCutoff;                                        // 0x005A (size: 0x1)

}; // Size: 0x60

struct FStarCatalogConstellationStars
{
    TMap<FName, int32> ConstellationStars;                                            // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FStarCatalogDebugStar
{
    FLinearColor DebugColor;                                                          // 0x0000 (size: 0x10)
    float DebugBrightness;                                                            // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FStarCatalogEntry : public FTableRowBase
{
    float RightAscention;                                                             // 0x0008 (size: 0x4)
    float Declination;                                                                // 0x000C (size: 0x4)
    float Temperature;                                                                // 0x0010 (size: 0x4)
    float Magnitude;                                                                  // 0x0014 (size: 0x4)

}; // Size: 0x18

struct FStarCatalogEntryConvert
{
    EStarCatalogOrdering Ordering;                                                    // 0x0000 (size: 0x1)
    float PostZRotationAngleDegrees;                                                  // 0x0004 (size: 0x4)
    bool bNormalizeRotation;                                                          // 0x0008 (size: 0x1)
    FVector PolarisDir;                                                               // 0x000C (size: 0xC)
    FVector MintakaDir;                                                               // 0x0018 (size: 0xC)
    FVector NormalizeRotationAxis;                                                    // 0x0024 (size: 0xC)
    float NormalizeRotationAngleDegrees;                                              // 0x0030 (size: 0x4)
    bool bValidNormalizeRotation;                                                     // 0x0034 (size: 0x1)

}; // Size: 0x38

struct FStarCatalogNameIDMap
{
    TArray<FName> Names;                                                              // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FStarCatalogNameMapEntry : public FTableRowBase
{
    int32 ID;                                                                         // 0x0008 (size: 0x4)
    FName Name;                                                                       // 0x000C (size: 0x8)

}; // Size: 0x18

struct FStarRenderingParameters
{
    float OverallRadiusMeters;                                                        // 0x0000 (size: 0x4)
    float StarSizeRatio;                                                              // 0x0004 (size: 0x4)
    float MinBrightnessSize;                                                          // 0x0008 (size: 0x4)
    float MaxBrightnessSize;                                                          // 0x000C (size: 0x4)
    float OverallBrightness;                                                          // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FStarScalabilityParameters
{
    float LowLimitStarsK;                                                             // 0x0000 (size: 0x4)
    float MediumLimitStarsK;                                                          // 0x0004 (size: 0x4)
    float HighLimitStarsK;                                                            // 0x0008 (size: 0x4)
    float EpicLimitStarsK;                                                            // 0x000C (size: 0x4)
    int32 MinStars;                                                                   // 0x0010 (size: 0x4)
    bool bUseLimitStars;                                                              // 0x0014 (size: 0x1)

}; // Size: 0x18

class UNiagaraDataInterfaceHYGStarCatalog : public UNiagaraDataInterface
{
    class UStarCatalog* StarCatalogAsset;                                             // 0x0038 (size: 0x8)
    FStarRenderingParameters RenderingParams;                                         // 0x0040 (size: 0x14)
    FPixelStarRenderingParameters PixelRenderingParams;                               // 0x0054 (size: 0x18)
    FStarScalabilityParameters ScalabilityParams;                                     // 0x006C (size: 0x18)
    bool bStarSpawnValuesGPUBufferDirty;                                              // 0x0084 (size: 0x1)

}; // Size: 0x88

class UStarCatalog : public UDataAsset
{
    FStarCatalogEntryConvert Convert;                                                 // 0x0030 (size: 0x38)
    FStarCatalogNameIDMap ConstellationIDMap;                                         // 0x0068 (size: 0x10)
    FStarCatalogNameIDMap ExtraIDMap;                                                 // 0x0078 (size: 0x10)
    TArray<FStar> Stars;                                                              // 0x0088 (size: 0x10)
    int32 TotalStars;                                                                 // 0x0098 (size: 0x4)

    void ForceRebuild();
}; // Size: 0xA0

#endif
