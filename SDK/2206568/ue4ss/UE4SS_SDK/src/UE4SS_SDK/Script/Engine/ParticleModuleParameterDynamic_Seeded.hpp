#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleModuleParameterDynamic.hpp>
#include <UE4SS_SDK/Script/Engine/ParticleRandomSeedInfo.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UParticleModuleParameterDynamic_Seeded : public WSDK::UParticleModuleParameterDynamic
    {
    public:
        // Properties.
        FParticleRandomSeedInfo RandomSeedInfo{}; // 0x48

        // Functions.
    };


}
