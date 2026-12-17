#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PerlinNoise/DynamicNoiseNormalsBase.hpp>
#include <UE4SS_SDK/Script/PerlinNoise/NoiseParams2D.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicNoiseNormals : public WSDK::UDynamicNoiseNormalsBase
    {
    public:
        // Properties.
        FNoiseParams2D NoiseParams{}; // 0x58
        float TimeFactor{}; // 0x6C

        // Functions.
    };


}
