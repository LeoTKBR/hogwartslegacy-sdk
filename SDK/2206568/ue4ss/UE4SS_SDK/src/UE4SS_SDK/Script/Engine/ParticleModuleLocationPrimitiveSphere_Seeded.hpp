#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleLocationPrimitiveSphere.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleRandomSeedInfo.hpp>

namespace WSDK
{
    // Super Size: 0xE0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleLocationPrimitiveSphere_Seeded : public WSDK::UParticleModuleLocationPrimitiveSphere
    {
    public:
        // Properties.
        FParticleRandomSeedInfo RandomSeedInfo{}; // 0xE0

        // Functions.
    };


}
