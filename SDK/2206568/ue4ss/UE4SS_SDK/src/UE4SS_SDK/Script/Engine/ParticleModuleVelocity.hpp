#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleVelocityBase.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionFloat.hpp>
#include <UE4SS_SDK/Script/Engine/RawDistributionVector.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleVelocity : public WSDK::UParticleModuleVelocityBase
    {
    public:
        // Properties.
        FRawDistributionVector StartVelocity{}; // 0x38
        FRawDistributionFloat StartVelocityRadial{}; // 0x80

        // Functions.
    };


}
