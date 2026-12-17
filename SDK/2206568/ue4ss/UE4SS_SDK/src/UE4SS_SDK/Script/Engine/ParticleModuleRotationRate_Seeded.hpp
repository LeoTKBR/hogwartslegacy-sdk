#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleRotationRate.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleRandomSeedInfo.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleRotationRate_Seeded : public WSDK::UParticleModuleRotationRate
    {
    public:
        // Properties.
        FParticleRandomSeedInfo RandomSeedInfo{}; // 0x60

        // Functions.
    };


}
