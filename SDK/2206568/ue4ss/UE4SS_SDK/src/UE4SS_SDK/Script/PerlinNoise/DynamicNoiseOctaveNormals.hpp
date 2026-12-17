#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PerlinNoise/DynamicNoiseNormalsBase.hpp>
#include <UE4SS_SDK/Script/PerlinNoise/OctaveNoiseParams.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UDynamicNoiseOctaveNormals : public WSDK::UDynamicNoiseNormalsBase
    {
    public:
        // Properties.
        FOctaveNoiseParams NoiseParams{}; // 0x58
        float TimeFactor{}; // 0x74

        // Functions.
    };


}
