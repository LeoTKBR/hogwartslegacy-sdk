#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleVelocity.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleRandomSeedInfo.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleVelocity_Seeded : public WSDK::UParticleModuleVelocity
    {
    public:
        // Properties.
        FParticleRandomSeedInfo RandomSeedInfo{}; // 0xB0

        // Functions.
    };


}
