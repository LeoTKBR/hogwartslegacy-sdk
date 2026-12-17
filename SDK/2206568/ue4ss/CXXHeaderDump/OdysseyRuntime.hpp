#ifndef UE4SS_SDK_OdysseyRuntime_HPP
#define UE4SS_SDK_OdysseyRuntime_HPP

#include "OdysseyRuntime_enums.hpp"

struct FDoNavigationAsyncWork : public FTickFunction
{
}; // Size: 0x48

struct FOdcCollisionAreaUsageFlag
{
}; // Size: 0x1

struct FOdcCollisionChannelSet
{
    uint32 ChannelBitmask;                                                            // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FOdcFlags
{
    int32 Bits;                                                                       // 0x0000 (size: 0x4)

}; // Size: 0x4

struct FOdcFlagsDefinition
{
    TArray<FName> flags;                                                              // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FOdcGeometryMetrics
{
    float TraceLedgeRadius;                                                           // 0x0000 (size: 0x4)
    float TraceLedgeIntoWallAdjust;                                                   // 0x0004 (size: 0x4)
    float TraceLedgeUpAdjust;                                                         // 0x0008 (size: 0x4)
    float TraceLedgeDownCast;                                                         // 0x000C (size: 0x4)
    float LinkOffsetFromLadderEnds;                                                   // 0x0010 (size: 0x4)

}; // Size: 0x14

struct FOdcLayerConfig
{
    float Radius;                                                                     // 0x0000 (size: 0x4)
    float Height;                                                                     // 0x0004 (size: 0x4)
    float ExtrusionRadius;                                                            // 0x0008 (size: 0x4)

}; // Size: 0xC

struct FOdcLinkAutogenParams
{
}; // Size: 0x1

struct FOdcNavGraphImage
{
    TArray<uint8> Data;                                                               // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FOdcObstacleData
{
    int32 Layers;                                                                     // 0x0000 (size: 0x4)
    OdcObstacleBehavior Behavior;                                                     // 0x0004 (size: 0x4)
    float Cost;                                                                       // 0x0008 (size: 0x4)
    FOdcFlags BlockageFlags;                                                          // 0x000C (size: 0x4)
    uint32 MarkupFlags;                                                               // 0x0010 (size: 0x4)
    FString Name;                                                                     // 0x0018 (size: 0x10)

}; // Size: 0x28

struct FOdcPathSpec
{
    EOdcBlockageMode ObstacleMode;                                                    // 0x0000 (size: 0x1)
    FOdcFlags ObstacleBlockageFlags;                                                  // 0x0004 (size: 0x4)
    FOdcFlags AreaUsageFlags;                                                         // 0x0008 (size: 0x4)
    FOdcFlags AreaPenaltyFlags;                                                       // 0x000C (size: 0x4)
    FOdcFlags LinkUsageFlags;                                                         // 0x0010 (size: 0x4)
    bool bUsePathSharingPenalty;                                                      // 0x0014 (size: 0x1)
    float PathSharingPenalty;                                                         // 0x0018 (size: 0x4)
    float MaxPathSharingPenalty;                                                      // 0x001C (size: 0x4)
    float MaxSearchDist;                                                              // 0x0020 (size: 0x4)
    FOdcPenaltyTable PenaltyTable;                                                    // 0x0028 (size: 0x20)
    EOdcSnapMode SnapMode;                                                            // 0x0048 (size: 0x1)

}; // Size: 0x50

struct FOdcPenaltyTable
{
    EOdcPenaltyTableMode Mode;                                                        // 0x0000 (size: 0x1)
    TArray<uint8> PerFlagPenalties;                                                   // 0x0008 (size: 0x10)
    uint8 FixedPointDenominator;                                                      // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FOdcSlopeAreaUsageFlag
{
}; // Size: 0x1

class ALinkActor : public AActor
{
    ELinkType LinkType;                                                               // 0x0248 (size: 0x1)
    int32 NavLayers;                                                                  // 0x024C (size: 0x4)
    FOdcFlags ForwardLinkUsageFlags;                                                  // 0x0250 (size: 0x4)
    FOdcFlags BackwardLinkUsageFlags;                                                 // 0x0254 (size: 0x4)
    bool Bidirectional;                                                               // 0x0258 (size: 0x1)
    float Cost;                                                                       // 0x025C (size: 0x4)
    float MustUseDist;                                                                // 0x0260 (size: 0x4)
    int32 MaxSimultaneous;                                                            // 0x0264 (size: 0x4)
    float DelayBeforeNextUser;                                                        // 0x0268 (size: 0x4)
    FVector LinkStartPos;                                                             // 0x0278 (size: 0xC)
    FVector LinkEndPos;                                                               // 0x0284 (size: 0xC)

}; // Size: 0x2D0

class ALinkStripActor : public ALinkActor
{
    FVector LinkStartPos2;                                                            // 0x02D0 (size: 0xC)
    FVector LinkEndPos2;                                                              // 0x02DC (size: 0xC)

}; // Size: 0x2F0

class AOdcDebugDrawActor : public AActor
{
    class UOdcCanvasTextComponent* CanvasTextComponent;                               // 0x0248 (size: 0x8)
    class ULineBatchComponent* LineBatchComponent;                                    // 0x0250 (size: 0x8)
    class UDebugPanelComponent* DebugPanel;                                           // 0x0258 (size: 0x8)

}; // Size: 0x280

class AOdcNavData : public ANavigationData
{
    uint32 Layer;                                                                     // 0x0450 (size: 0x4)

}; // Size: 0x458

class AOdcNavmeshActor : public AActor
{
    TArray<FOdcNavGraphImage> NavGraphImages;                                         // 0x0248 (size: 0x10)
    FVector NavmeshExtent;                                                            // 0x0258 (size: 0xC)
    int8 NavGraphImagesVersion;                                                       // 0x0268 (size: 0x1)

}; // Size: 0x280

class IPathSpecInterface : public IInterface
{

    void GetPathSpec();
    void GetLinkUsageFlags();
    void GetBlockageFlags();
}; // Size: 0x28

class UExtendedOdcRepulsorComponent : public USceneComponent
{
    bool bEnabled;                                                                    // 0x0218 (size: 0x1)
    uint32 RepulsorTickFrameInterval;                                                 // 0x021C (size: 0x4)
    float RepulsorDistanceThreshold;                                                  // 0x0220 (size: 0x4)
    float RepulsorRadius;                                                             // 0x0224 (size: 0x4)
    float RepulsorOuterCushion;                                                       // 0x0228 (size: 0x4)
    float RepulsorInnerCushion;                                                       // 0x022C (size: 0x4)

}; // Size: 0x250

class ULinkTextRenderComponent : public UTextRenderComponent
{
}; // Size: 0x4D0

class UOdcAuthoredObstacleSetupComponent : public USceneComponent
{
    EOdcAuthoredObstacleShape ShapeType;                                              // 0x0218 (size: 0x4)
    float MinHeight;                                                                  // 0x021C (size: 0x4)
    float MaxHeight;                                                                  // 0x0220 (size: 0x4)
    TArray<FVector> HullPoints;                                                       // 0x0228 (size: 0x10)
    FVector BoxCenter;                                                                // 0x0238 (size: 0xC)
    FQuat BoxRotation;                                                                // 0x0250 (size: 0x10)
    FVector BoxExtent;                                                                // 0x0260 (size: 0xC)

}; // Size: 0x270

class UOdcCanvasTextComponent : public UPrimitiveComponent
{
}; // Size: 0x480

class UOdcEnvQueryTest_SphereFit : public UEnvQueryTest
{
    float Radius;                                                                     // 0x01F8 (size: 0x4)
    bool bCustomPathSpec;                                                             // 0x01FC (size: 0x1)
    FOdcPathSpec CustomPathSpec;                                                      // 0x0200 (size: 0x50)

}; // Size: 0x250

class UOdcMoverPathFollowingComponent : public UPathFollowingComponent
{
    FSoftClassPath ReplacedNavDataClass;                                              // 0x0270 (size: 0x18)

}; // Size: 0x298

class UOdcNavLinkComponent : public USceneComponent
{
    ELinkType LinkType;                                                               // 0x0218 (size: 0x1)
    int32 NavLayers;                                                                  // 0x021C (size: 0x4)
    FOdcFlags ForwardLinkUsageFlags;                                                  // 0x0220 (size: 0x4)
    FOdcFlags BackwardLinkUsageFlags;                                                 // 0x0224 (size: 0x4)
    bool Bidirectional;                                                               // 0x0228 (size: 0x1)
    float Cost;                                                                       // 0x022C (size: 0x4)
    float MustUseDist;                                                                // 0x0230 (size: 0x4)
    int32 MaxSimultaneous;                                                            // 0x0234 (size: 0x4)
    float DelayBeforeNextUser;                                                        // 0x0238 (size: 0x4)

}; // Size: 0x280

class UOdcNavmeshConfig : public UObject
{
    FOdcCollisionChannelSet CollisionChannelsAffectingNavmesh;                        // 0x0028 (size: 0x4)
    FOdcFlags DefaultAreaUsageFlags;                                                  // 0x002C (size: 0x4)
    FOdcFlags CrouchAreaUsageFlags;                                                   // 0x0030 (size: 0x4)
    FOdcFlags DeepWaterAreaUsageFlags;                                                // 0x0034 (size: 0x4)
    FOdcFlags ShallowWaterAreaUsageFlags;                                             // 0x0038 (size: 0x4)
    float DefaultPenaltyMultiplier;                                                   // 0x003C (size: 0x4)
    FString MarkupCollisionPreset;                                                    // 0x0040 (size: 0x10)
    TArray<FOdcCollisionAreaUsageFlag> CollisionAreaUsageFlags;                       // 0x0050 (size: 0x10)
    TArray<FOdcSlopeAreaUsageFlag> SlopeAreaUsageFlags;                               // 0x0060 (size: 0x10)
    FOdcLayerConfig LayerConfigs;                                                     // 0x0070 (size: 0x180)
    FOdcFlagsDefinition AreaUsage;                                                    // 0x01F0 (size: 0x10)
    FOdcFlagsDefinition LinkUsage;                                                    // 0x0200 (size: 0x10)
    FOdcFlagsDefinition ObstacleBlockage;                                             // 0x0210 (size: 0x10)
    FOdcGeometryMetrics GeometryMetrics;                                              // 0x0220 (size: 0x14)
    float DefaultDrawDisttance;                                                       // 0x0234 (size: 0x4)

}; // Size: 0x238

class UOdcNavmeshFootprint : public UObject
{
    TArray<FVector> Hull;                                                             // 0x0028 (size: 0x10)
    float Height;                                                                     // 0x0038 (size: 0x4)

}; // Size: 0x40

class UOdcObstacleComponent : public USceneComponent
{
    FOdcObstacleData ObstacleData;                                                    // 0x0218 (size: 0x28)
    bool bExcludeIfParentHasAuthoredObstacle;                                         // 0x0240 (size: 0x1)

    void SetFlag(const FName FlagName);
    void ClearFlag(const FName FlagName);
    void AddComponentObstaclesBP(TArray<UActorComponent*> IncludeComponents, bool RemoveUnknownObstacles);
    void AddActorComponentObstaclesBP(bool RemoveUnknownObstacles, TArray<UActorComponent*> ExcludeComponents);
}; // Size: 0x260

class UOdcObstacleMeshComponent : public UStaticMeshComponent
{
    class UStaticMesh* NavStaticMesh;                                                 // 0x0518 (size: 0x8)

}; // Size: 0x520

class UOdcRepulsorComponent : public USceneComponent
{
    float RepulsorRadius;                                                             // 0x0218 (size: 0x4)
    float RepulsorOuterCushion;                                                       // 0x021C (size: 0x4)
    float RepulsorInnerCushion;                                                       // 0x0220 (size: 0x4)

}; // Size: 0x230

class UOdc_BP : public UObject
{

    void GetNavmeshPoint(const int32 Layer, const FVector& InLoc, float InRadius, float InUpDist, float InDownDist, FVector& OutLoc);
}; // Size: 0x28

#endif
