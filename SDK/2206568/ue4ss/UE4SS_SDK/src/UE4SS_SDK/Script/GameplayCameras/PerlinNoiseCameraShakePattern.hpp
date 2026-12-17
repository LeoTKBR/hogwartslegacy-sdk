#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayCameras/PerlinNoiseShaker.hpp>
#include <UE4SS_SDK/Script/GameplayCameras/SimpleCameraShakePattern.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPerlinNoiseCameraShakePattern : public WSDK::USimpleCameraShakePattern
    {
    public:
        // Properties.
        float LocationAmplitudeMultiplier{}; // 0x38
        float LocationFrequencyMultiplier{}; // 0x3C
        FPerlinNoiseShaker X{}; // 0x40
        FPerlinNoiseShaker Y{}; // 0x48
        FPerlinNoiseShaker Z{}; // 0x50
        float RotationAmplitudeMultiplier{}; // 0x58
        float RotationFrequencyMultiplier{}; // 0x5C
        FPerlinNoiseShaker Pitch{}; // 0x60
        FPerlinNoiseShaker Yaw{}; // 0x68
        FPerlinNoiseShaker Roll{}; // 0x70
        FPerlinNoiseShaker FOV{}; // 0x78
        uint8 padding_1[0x38]{}; // 0x80

        // Functions.
    };


}
