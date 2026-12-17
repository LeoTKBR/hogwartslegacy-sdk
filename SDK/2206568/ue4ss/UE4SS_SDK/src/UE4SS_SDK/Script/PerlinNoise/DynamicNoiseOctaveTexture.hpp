#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PerlinNoise/DynamicNoiseTextureColorBase.hpp>
#include <UE4SS_SDK/Script/PerlinNoise/OctaveNoiseParams.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicNoiseOctaveTexture : public WSDK::UDynamicNoiseTextureColorBase
    {
    public:
        // Properties.
        FOctaveNoiseParams NoiseParams{}; // 0x60
        float TimeFactor{}; // 0x7C

        // Functions.
    };


}
