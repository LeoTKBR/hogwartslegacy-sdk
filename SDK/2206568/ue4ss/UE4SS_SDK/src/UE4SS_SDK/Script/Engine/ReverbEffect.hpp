#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UReverbEffect : public RC::Unreal::UObject
    {
    public:
        // Properties.
        bool bBypassEarlyReflections{}; // 0x28
        uint8 padding_1[0x3]{}; // 0x29
        float ReflectionsDelay{}; // 0x2C
        float GainHF{}; // 0x30
        float ReflectionsGain{}; // 0x34
        bool bBypassLateReflections{}; // 0x38
        uint8 padding_2[0x3]{}; // 0x39
        float LateDelay{}; // 0x3C
        float DecayTime{}; // 0x40
        float Density{}; // 0x44
        float Diffusion{}; // 0x48
        float AirAbsorptionGainHF{}; // 0x4C
        float DecayHFRatio{}; // 0x50
        float LateGain{}; // 0x54
        float Gain{}; // 0x58
        float RoomRolloffFactor{}; // 0x5C

        // Functions.
    };


}
