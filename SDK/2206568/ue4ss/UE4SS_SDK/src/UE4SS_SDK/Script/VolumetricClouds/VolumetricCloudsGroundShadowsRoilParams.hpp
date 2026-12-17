#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVolumetricCloudsGroundShadowsRoilParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FVolumetricCloudsGroundShadowsRoilParams& operator=(const FVolumetricCloudsGroundShadowsRoilParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTexture* Texture{}; // 0x0
        float OnOff{}; // 0x8
        float Strength{}; // 0xC
        float WhispStrength{}; // 0x10
        float WhispStartAlpha{}; // 0x14
        float SpeedFactor{}; // 0x18
        float SpeedPerpFactor{}; // 0x1C
        float Tiling{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24

        // Functions.
    };


}
