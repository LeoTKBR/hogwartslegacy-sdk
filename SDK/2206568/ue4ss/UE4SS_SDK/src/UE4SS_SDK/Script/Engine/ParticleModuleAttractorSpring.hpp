#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ESpringMode.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleAttractorBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleAttractorSpring : public WSDK::UParticleModuleAttractorBase
    {
    public:
        // Properties.
        TEnumAsByte<ESpringMode> SpringMode{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        FRawDistributionFloat RestLength{}; // 0x38
        FRawDistributionFloat SpringConstant{}; // 0x68
        FRawDistributionFloat Dampening{}; // 0x98
        bool UseParticleTime{}; // 0xC8
        uint8 padding_2[0x3]{}; // 0xC9
        float MaxAcceleration{}; // 0xCC
        float MaxVelocity{}; // 0xD0
        uint8 padding_3[0x14]{}; // 0xD4

        // Functions.
    };


}
