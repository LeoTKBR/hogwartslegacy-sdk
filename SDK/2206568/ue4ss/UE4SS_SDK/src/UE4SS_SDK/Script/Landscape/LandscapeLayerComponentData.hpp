#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Landscape/HeightmapData.hpp>
#include <UE4SS_SDK/Script/Landscape/WeightmapData.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLandscapeLayerComponentData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FLandscapeLayerComponentData& operator=(const FLandscapeLayerComponentData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FHeightmapData HeightmapData{}; // 0x0
        FWeightmapData WeightmapData{}; // 0x8

        // Functions.
    };


}
