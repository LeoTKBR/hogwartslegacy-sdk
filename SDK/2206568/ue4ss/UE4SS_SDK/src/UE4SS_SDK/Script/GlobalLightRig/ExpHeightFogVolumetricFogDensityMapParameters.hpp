#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExpHeightFogVolumetricFogDensityMapParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FExpHeightFogVolumetricFogDensityMapParameters& operator=(const FExpHeightFogVolumetricFogDensityMapParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTexture* FalloffStartMap{}; // 0x0
        UTexture* DensityMultiplierMap{}; // 0x8
        FVector2D DensityMapOrigin{}; // 0x10
        FVector2D DensityMapSize{}; // 0x18
        float DensityMapFalloffLength{}; // 0x20
        FVector2D DensityMapFalloffStartRange{}; // 0x24
        FVector2D DensityMapDensityRange{}; // 0x2C
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
