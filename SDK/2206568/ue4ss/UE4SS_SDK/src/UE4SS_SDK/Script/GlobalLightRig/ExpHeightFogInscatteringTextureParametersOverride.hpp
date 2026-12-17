#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    class UTextureCube;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExpHeightFogInscatteringTextureParametersOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FExpHeightFogInscatteringTextureParametersOverride& operator=(const FExpHeightFogInscatteringTextureParametersOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bOverride_InscatteringColorCubemap : 1{}; // 0x0 (0x1)
        uint8 bOverride_InscatteringColorCubemapAngle : 1{}; // 0x0 (0x2)
        uint8 bOverride_InscatteringTextureTint : 1{}; // 0x0 (0x4)
        uint8 bOverride_FullyDirectionalInscatteringColorDistance : 1{}; // 0x0 (0x8)
        uint8 bOverride_NonDirectionalInscatteringColorDistance : 1{}; // 0x0 (0x10)
        uint8 bOverride_bUseSkyLight : 1{}; // 0x0 (0x20)
        uint8 bOverride_InscatteringColorCubemapFactor : 1{}; // 0x0 (0x40)
        uint8 padding_1 : 1{}; // 0x0 (0x80)
        uint8 padding_2[0x7]{}; // 0x1
        UTextureCube* InscatteringColorCubemap{}; // 0x8
        float InscatteringColorCubemapAngle{}; // 0x10
        FLinearColor InscatteringTextureTint{}; // 0x14
        float FullyDirectionalInscatteringColorDistance{}; // 0x24
        float NonDirectionalInscatteringColorDistance{}; // 0x28
        bool bUseSkyLight{}; // 0x2C
        uint8 padding_3[0x3]{}; // 0x2D
        float InscatteringColorCubemapFactor{}; // 0x30
        uint8 padding_4[0x4]{}; // 0x34

        // Functions.
    };


}
