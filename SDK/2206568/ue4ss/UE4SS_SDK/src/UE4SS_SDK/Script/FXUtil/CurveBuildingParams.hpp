#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCurveBuildingParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCurveBuildingParams& operator=(const FCurveBuildingParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 SamplesPerSecond{}; // 0x0
        int32 MaxSamples{}; // 0x4
        float MinValueChange{}; // 0x8
        int32 KeyOptimizeThreshold{}; // 0xC
        float RedundantKeyTolerance{}; // 0x10
        bool bOptimize{}; // 0x14
        bool bCubic{}; // 0x15
        uint8 padding_1[0x2]{}; // 0x16

        // Functions.
    };


}
