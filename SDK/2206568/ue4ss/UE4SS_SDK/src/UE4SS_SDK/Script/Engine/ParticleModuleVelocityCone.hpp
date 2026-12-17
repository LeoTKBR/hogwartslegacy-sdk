#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleVelocityBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleVelocityCone : public WSDK::UParticleModuleVelocityBase
    {
    public:
        // Properties.
        FRawDistributionFloat Angle{}; // 0x38
        FRawDistributionFloat Velocity{}; // 0x68
        FVector Direction{}; // 0x98
        uint8 padding_1[0x4]{}; // 0xA4

        // Functions.
    };


}
