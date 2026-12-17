#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>

namespace WSDK
{
    class UStreamableRenderAsset;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStreamingRenderAssetPrimitiveInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FStreamingRenderAssetPrimitiveInfo& operator=(const FStreamingRenderAssetPrimitiveInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStreamableRenderAsset* RenderAsset{}; // 0x0
        FBoxSphereBounds Bounds{}; // 0x8
        float TexelFactor{}; // 0x24
        uint32 PackedRelativeBox{}; // 0x28
        uint8 bAllowInvalidTexelFactorWhenUnregistered : 1{}; // 0x2C (0x1)
        uint8 padding_1[0x3]{}; // 0x2D

        // Functions.
    };


}
