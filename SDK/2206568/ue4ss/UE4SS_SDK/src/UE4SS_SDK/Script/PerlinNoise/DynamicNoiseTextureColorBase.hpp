#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PerlinNoise/DynamicNoiseTextureBase.hpp>

namespace WSDK
{
    class UCurveLinearColor;

    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicNoiseTextureColorBase : public WSDK::UDynamicNoiseTextureBase
    {
    public:
        // Properties.
        UCurveLinearColor* Palette{}; // 0x50
        bool bWantMask{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59

        // Functions.
    };


}
