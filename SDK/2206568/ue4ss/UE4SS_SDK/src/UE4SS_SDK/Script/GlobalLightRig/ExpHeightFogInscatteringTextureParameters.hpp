#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    class UTextureCube;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FExpHeightFogInscatteringTextureParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FExpHeightFogInscatteringTextureParameters& operator=(const FExpHeightFogInscatteringTextureParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTextureCube* InscatteringColorCubemap{}; // 0x0
        float InscatteringColorCubemapAngle{}; // 0x8
        FLinearColor InscatteringTextureTint{}; // 0xC
        float FullyDirectionalInscatteringColorDistance{}; // 0x1C
        float NonDirectionalInscatteringColorDistance{}; // 0x20
        bool bUseSkyLight{}; // 0x24
        uint8 padding_1[0x3]{}; // 0x25
        float InscatteringColorCubemapFactor{}; // 0x28
        uint8 padding_2[0x4]{}; // 0x2C

        // Functions.
    };


}
