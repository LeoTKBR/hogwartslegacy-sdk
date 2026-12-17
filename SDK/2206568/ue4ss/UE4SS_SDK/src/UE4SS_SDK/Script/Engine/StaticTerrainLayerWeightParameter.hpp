#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/StaticParameterBase.hpp>

namespace WSDK
{
    // Super Size: 0x24
    // Size: 0x2C (unaligned: 0x2C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FStaticTerrainLayerWeightParameter : public WSDK::FStaticParameterBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x2C;
        }

        FStaticTerrainLayerWeightParameter& operator=(const FStaticTerrainLayerWeightParameter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 WeightmapIndex{}; // 0x24
        bool bWeightBasedBlend{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29

        // Functions.
    };


}
