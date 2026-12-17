#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/ERecastPartitioning.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/NavigationData.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UNavArea;

    // Super Size: 0x450
    // Size: 0x500 (unaligned: 0x500, alignment: 0x8)
    class RC_UE4SS_SDK_API ARecastNavMesh : public WSDK::ANavigationData
    {
    public:
        // Properties.
        uint8 bDrawTriangleEdges : 1{}; // 0x450 (0x1)
        uint8 bDrawPolyEdges : 1{}; // 0x450 (0x2)
        uint8 bDrawFilledPolys : 1{}; // 0x450 (0x4)
        uint8 bDrawNavMeshEdges : 1{}; // 0x450 (0x8)
        uint8 bDrawTileBounds : 1{}; // 0x450 (0x10)
        uint8 bDrawPathCollidingGeometry : 1{}; // 0x450 (0x20)
        uint8 bDrawTileLabels : 1{}; // 0x450 (0x40)
        uint8 bDrawPolygonLabels : 1{}; // 0x450 (0x80)
        uint8 bDrawDefaultPolygonCost : 1{}; // 0x451 (0x1)
        uint8 bDrawPolygonFlags : 1{}; // 0x451 (0x2)
        uint8 bDrawLabelsOnPathNodes : 1{}; // 0x451 (0x4)
        uint8 bDrawNavLinks : 1{}; // 0x451 (0x8)
        uint8 bDrawFailedNavLinks : 1{}; // 0x451 (0x10)
        uint8 bDrawClusters : 1{}; // 0x451 (0x20)
        uint8 bDrawOctree : 1{}; // 0x451 (0x40)
        uint8 bDrawOctreeDetails : 1{}; // 0x451 (0x80)
        uint8 bDrawMarkedForbiddenPolys : 1{}; // 0x452 (0x1)
        uint8 bDistinctlyDrawTilesBeingBuilt : 1{}; // 0x452 (0x2)
        uint8 padding_1 : 1{}; // 0x452 (0x4)
        uint8 padding_2 : 1{}; // 0x452 (0x8)
        uint8 padding_3 : 1{}; // 0x452 (0x10)
        uint8 padding_4 : 1{}; // 0x452 (0x20)
        uint8 padding_5 : 1{}; // 0x452 (0x40)
        uint8 padding_6 : 1{}; // 0x452 (0x80)
        uint8 padding_7[0x1]{}; // 0x453
        float DrawOffset{}; // 0x454
        uint8 bFixedTilePoolSize : 1{}; // 0x458 (0x1)
        uint8 padding_8 : 1{}; // 0x458 (0x2)
        uint8 padding_9 : 1{}; // 0x458 (0x4)
        uint8 padding_10 : 1{}; // 0x458 (0x8)
        uint8 padding_11 : 1{}; // 0x458 (0x10)
        uint8 padding_12 : 1{}; // 0x458 (0x20)
        uint8 padding_13 : 1{}; // 0x458 (0x40)
        uint8 padding_14 : 1{}; // 0x458 (0x80)
        uint8 padding_15[0x3]{}; // 0x459
        int32 TilePoolSize{}; // 0x45C
        float TileSizeUU{}; // 0x460
        float CellSize{}; // 0x464
        float CellHeight{}; // 0x468
        float AgentRadius{}; // 0x46C
        float AgentHeight{}; // 0x470
        float AgentMaxSlope{}; // 0x474
        float AgentMaxStepHeight{}; // 0x478
        float MinRegionArea{}; // 0x47C
        float MergeRegionSize{}; // 0x480
        float MaxSimplificationError{}; // 0x484
        int32 MaxSimultaneousTileGenerationJobsCount{}; // 0x488
        int32 TileNumberHardLimit{}; // 0x48C
        int32 PolyRefTileBits{}; // 0x490
        int32 PolyRefNavPolyBits{}; // 0x494
        int32 PolyRefSaltBits{}; // 0x498
        FVector NavMeshOriginOffset{}; // 0x49C
        float DefaultDrawDistance{}; // 0x4A8
        float DefaultMaxSearchNodes{}; // 0x4AC
        float DefaultMaxHierarchicalSearchNodes{}; // 0x4B0
        TEnumAsByte<ERecastPartitioning::Type> RegionPartitioning{}; // 0x4B4
        TEnumAsByte<ERecastPartitioning::Type> LayerPartitioning{}; // 0x4B5
        uint8 padding_16[0x2]{}; // 0x4B6
        int32 RegionChunkSplits{}; // 0x4B8
        int32 LayerChunkSplits{}; // 0x4BC
        uint8 bSortNavigationAreasByCost : 1{}; // 0x4C0 (0x1)
        uint8 bPerformVoxelFiltering : 1{}; // 0x4C0 (0x2)
        uint8 bMarkLowHeightAreas : 1{}; // 0x4C0 (0x4)
        uint8 bUseExtraTopCellWhenMarkingAreas : 1{}; // 0x4C0 (0x8)
        uint8 bFilterLowSpanSequences : 1{}; // 0x4C0 (0x10)
        uint8 bFilterLowSpanFromTileCache : 1{}; // 0x4C0 (0x20)
        uint8 bDoFullyAsyncNavDataGathering : 1{}; // 0x4C0 (0x40)
        uint8 bUseBetterOffsetsFromCorners : 1{}; // 0x4C0 (0x80)
        uint8 bStoreEmptyTileLayers : 1{}; // 0x4C1 (0x1)
        uint8 bUseVirtualFilters : 1{}; // 0x4C1 (0x2)
        uint8 bAllowNavLinkAsPathEnd : 1{}; // 0x4C1 (0x4)
        uint8 bUseVoxelCache : 1{}; // 0x4C1 (0x8)
        uint8 padding_17 : 1{}; // 0x4C1 (0x10)
        uint8 padding_18 : 1{}; // 0x4C1 (0x20)
        uint8 padding_19 : 1{}; // 0x4C1 (0x40)
        uint8 padding_20 : 1{}; // 0x4C1 (0x80)
        uint8 padding_21[0x2]{}; // 0x4C2
        float TileSetUpdateInterval{}; // 0x4C4
        float HeuristicScale{}; // 0x4C8
        float VerticalDeviationFromGroundCompensation{}; // 0x4CC
        uint8 padding_22[0x30]{}; // 0x4D0

        // Functions.
        bool K2_ReplaceAreaInTileBounds(FBox Bounds, TSubclassOf<UNavArea> OldArea, TSubclassOf<UNavArea> NewArea, bool ReplaceLinks)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/NavigationSystem.RecastNavMesh:K2_ReplaceAreaInTileBounds", 50)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Bounds.Min, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Bounds.Max, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Bounds.IsValid, 0x0, 0x18)
            UE_COPY_PROPERTY_CUSTOM(OldArea, TSubclassOf<UNavArea>, 0x20)
            UE_COPY_PROPERTY_CUSTOM(NewArea, TSubclassOf<UNavArea>, 0x28)
            UE_COPY_PROPERTY_CUSTOM(ReplaceLinks, bool, 0x30)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x31)
        }
    };


}
