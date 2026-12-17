#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleMeshRotationRate.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleRandomSeedInfo.hpp>

namespace WSDK
{
    // Super Size: 0x78
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleMeshRotationRate_Seeded : public WSDK::UParticleModuleMeshRotationRate
    {
    public:
        // Properties.
        FParticleRandomSeedInfo RandomSeedInfo{}; // 0x78

        // Functions.
    };


}
