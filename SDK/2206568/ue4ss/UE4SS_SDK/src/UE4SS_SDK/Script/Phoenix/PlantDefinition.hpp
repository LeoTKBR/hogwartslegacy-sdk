#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x44 (unaligned: 0x44, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPlantDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x44;
        }

        FPlantDefinition& operator=(const FPlantDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName PlantID{}; // 0x0
        int32 Tier{}; // 0x8
        FName Seed_ItemID{}; // 0xC
        FName LockId{}; // 0x14
        FName ByproductID{}; // 0x1C
        FName PlotSize{}; // 0x24
        int32 GrowthTimeSec{}; // 0x2C
        bool bIsMultiHarvestable{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        int32 RegrowthTimeSec{}; // 0x34
        int32 Yield_Planted{}; // 0x38
        int32 Yield_Foraged{}; // 0x3C
        int32 SortingIndex{}; // 0x40

        // Functions.
    };


}
