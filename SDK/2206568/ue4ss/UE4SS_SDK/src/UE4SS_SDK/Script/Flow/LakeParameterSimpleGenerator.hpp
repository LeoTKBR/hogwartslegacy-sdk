#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Flow/LakeParameterGenerator.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API ULakeParameterSimpleGenerator : public WSDK::ULakeParameterGenerator
    {
    public:
        // Properties.
        int32 NumWaves{}; // 0x60
        float Randomness{}; // 0x64
        float MinWavelength{}; // 0x68
        float MaxWavelength{}; // 0x6C
        float WavelengthFalloff{}; // 0x70
        float MinAmplitude{}; // 0x74
        float MaxAmplitude{}; // 0x78
        float AmplitudeFalloff{}; // 0x7C
        float DirectionAngularSpreadDeg{}; // 0x80
        uint8 padding_1[0x4]{}; // 0x84

        // Functions.
    };


}
