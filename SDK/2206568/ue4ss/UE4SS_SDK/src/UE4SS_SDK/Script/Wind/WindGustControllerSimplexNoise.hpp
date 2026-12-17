#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/WindGustController.hpp>
#include <UE4SS_SDK/Script/Wind/EWindGustSimplexNoiseMode.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UWindGustControllerSimplexNoise : public WSDK::UWindGustController
    {
    public:
        // Properties.
        float TimeScale{}; // 0x28
        FVector PositionScale{}; // 0x2C
        EWindGustSimplexNoiseMode Mode{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        float Seed{}; // 0x3C
        FVector InvPositionScale{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x4C

        // Functions.
    };


}
