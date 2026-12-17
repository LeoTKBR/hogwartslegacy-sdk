#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleLight.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleRandomSeedInfo.hpp>

namespace WSDK
{
    // Super Size: 0x120
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleLight_Seeded : public WSDK::UParticleModuleLight
    {
    public:
        // Properties.
        FParticleRandomSeedInfo RandomSeedInfo{}; // 0x120

        // Functions.
    };


}
