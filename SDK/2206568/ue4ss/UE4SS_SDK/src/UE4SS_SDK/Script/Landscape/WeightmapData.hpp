#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Landscape/WeightmapLayerAllocationInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULandscapeWeightmapUsage;
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeightmapData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FWeightmapData& operator=(const FWeightmapData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UTexture2D*> Textures{}; // 0x0
        TArray<FWeightmapLayerAllocationInfo> LayerAllocations{}; // 0x10
        TArray<ULandscapeWeightmapUsage*> TextureUsages{}; // 0x20

        // Functions.
    };


}
