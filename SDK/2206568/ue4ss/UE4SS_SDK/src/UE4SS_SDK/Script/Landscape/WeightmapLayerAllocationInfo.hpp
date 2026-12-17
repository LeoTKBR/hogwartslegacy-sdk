#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class ULandscapeLayerInfoObject;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeightmapLayerAllocationInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FWeightmapLayerAllocationInfo& operator=(const FWeightmapLayerAllocationInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ULandscapeLayerInfoObject* LayerInfo{}; // 0x0
        uint8 WeightmapTextureIndex{}; // 0x8
        uint8 WeightmapTextureChannel{}; // 0x9
        uint8 padding_1[0x6]{}; // 0xA

        // Functions.
    };


}
