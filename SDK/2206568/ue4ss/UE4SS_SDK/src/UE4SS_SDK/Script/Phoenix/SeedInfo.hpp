#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSeedInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSeedInfo& operator=(const FSeedInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName PlantID{}; // 0x0
        FName Seed_ItemID{}; // 0x8
        FName LockId{}; // 0x10
        bool bUnlocked{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19
        FName PlotSize{}; // 0x1C
        bool bIsMultiHarvestable{}; // 0x24
        uint8 padding_2[0x3]{}; // 0x25
        int32 GrowthTimeSec{}; // 0x28
        int32 SortingIndex{}; // 0x2C

        // Functions.
    };


}
