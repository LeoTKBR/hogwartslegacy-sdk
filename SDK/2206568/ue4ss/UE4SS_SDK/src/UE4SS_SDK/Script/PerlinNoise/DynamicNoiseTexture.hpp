#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PerlinNoise/DynamicNoiseTextureColorBase.hpp>
#include <UE4SS_SDK/Script/PerlinNoise/NoiseParams2D.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicNoiseTexture : public WSDK::UDynamicNoiseTextureColorBase
    {
    public:
        // Properties.
        FNoiseParams2D NoiseParams{}; // 0x60
        float TimeFactor{}; // 0x74

        // Functions.
    };


}
