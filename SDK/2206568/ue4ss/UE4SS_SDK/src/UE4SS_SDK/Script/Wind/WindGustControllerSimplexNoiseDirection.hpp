#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/EWindGustCurveRemap.hpp>
#include <UE4SS_SDK/Script/Wind/WindGustControllerSimplexNoise.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UWindGustControllerSimplexNoiseDirection : public WSDK::UWindGustControllerSimplexNoise
    {
    public:
        // Properties.
        FVector2D NoiseRangeIn{}; // 0x50
        FVector2D GustRangeOut{}; // 0x58
        EWindGustCurveRemap Remap{}; // 0x60
        uint8 padding_1[0x7]{}; // 0x61

        // Functions.
    };


}
