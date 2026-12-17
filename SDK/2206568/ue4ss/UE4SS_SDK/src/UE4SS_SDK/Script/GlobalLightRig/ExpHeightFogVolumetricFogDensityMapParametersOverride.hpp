#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExpHeightFogVolumetricFogDensityMapParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FExpHeightFogVolumetricFogDensityMapParametersOverride& operator=(const FExpHeightFogVolumetricFogDensityMapParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_FalloffStartMap : 1{}; // 0x0 (0x1)
        uint8 bOverride_DensityMultiplierMap : 1{}; // 0x0 (0x2)
        uint8 bOverride_DensityMapOrigin : 1{}; // 0x0 (0x4)
        uint8 bOverride_DensityMapSize : 1{}; // 0x0 (0x8)
        uint8 bOverride_DensityMapFalloffLength : 1{}; // 0x0 (0x10)
        uint8 bOverride_DensityMapFalloffStartRange : 1{}; // 0x0 (0x20)
        uint8 bOverride_DensityMapDensityRange : 1{}; // 0x0 (0x40)
        uint8 padding_1 : 1{}; // 0x0 (0x80)
        uint8 padding_2[0x7]{}; // 0x1
        UTexture* FalloffStartMap{}; // 0x8
        UTexture* DensityMultiplierMap{}; // 0x10
        FVector2D DensityMapOrigin{}; // 0x18
        FVector2D DensityMapSize{}; // 0x20
        float DensityMapFalloffLength{}; // 0x28
        FVector2D DensityMapFalloffStartRange{}; // 0x2C
        FVector2D DensityMapDensityRange{}; // 0x34
        uint8 padding_3[0x4]{}; // 0x3C

        // Functions.
    };


}
