#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/ERecastPartitioning.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x4)
    struct RC_UE4SS_SDK_API FRecastNavMeshGenerationProperties
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FRecastNavMeshGenerationProperties& operator=(const FRecastNavMeshGenerationProperties& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 TilePoolSize{}; // 0x0
        float TileSizeUU{}; // 0x4
        float CellSize{}; // 0x8
        float CellHeight{}; // 0xC
        float AgentRadius{}; // 0x10
        float AgentHeight{}; // 0x14
        float AgentMaxSlope{}; // 0x18
        float AgentMaxStepHeight{}; // 0x1C
        float MinRegionArea{}; // 0x20
        float MergeRegionSize{}; // 0x24
        float MaxSimplificationError{}; // 0x28
        int32 TileNumberHardLimit{}; // 0x2C
        TEnumAsByte<ERecastPartitioning::Type> RegionPartitioning{}; // 0x30
        TEnumAsByte<ERecastPartitioning::Type> LayerPartitioning{}; // 0x31
        uint8 padding_1[0x2]{}; // 0x32
        int32 RegionChunkSplits{}; // 0x34
        int32 LayerChunkSplits{}; // 0x38
        uint8 bSortNavigationAreasByCost : 1{}; // 0x3C (0x1)
        uint8 bPerformVoxelFiltering : 1{}; // 0x3C (0x2)
        uint8 bMarkLowHeightAreas : 1{}; // 0x3C (0x4)
        uint8 bUseExtraTopCellWhenMarkingAreas : 1{}; // 0x3C (0x8)
        uint8 bFilterLowSpanSequences : 1{}; // 0x3C (0x10)
        uint8 bFilterLowSpanFromTileCache : 1{}; // 0x3C (0x20)
        uint8 bFixedTilePoolSize : 1{}; // 0x3C (0x40)
        uint8 padding_2[0x3]{}; // 0x3D

        // Functions.
    };


}
